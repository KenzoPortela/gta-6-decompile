#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/script/script_14084b9a0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3d0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9ca0.h"

struct class_1463cd830 *class_1463cd830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1463cd830::dtor()
{
    struct class_1463cd830 *self = this;
    struct s_14135c720_32 *v1, *v2;
    bool v3;
    void *v4, *v17, *v21, *v22, *v34, *v37, *v40, *v41, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v67, *v68, *v70, *v71, *v72;
    struct s_14135c720_33 *v5;
    struct s_14135c720_34 *v6;
    struct s_14135c720_35 *v7, *v8;
    struct s_14135c720_36 *v9, *v10;
    struct s_14135c720_37 *v11;
    uint64_t v12, v13, v14, v15, v16, v19, v20, v24, v28, v32, v33, v36, v38, v39, v42, v43, v44, v46,
        v50, v52, v56, v66, v69, v74, v75;
    uint32_t v18, v27, v29, v35, v45, v47, v51, v53, v65, v73, v78, v79;
    struct s_1452e2b10_0 *v23;
    struct class_1463cde98 *v25, *v26;
    struct s_14135c720_39 *v30, *v31;
    struct s_14135c720_40 *v48, *v49;
    struct s_14135c720_41 *v54, *v55;
    struct s_14135c720_42 *v76;
    struct s_14135c720_43 *v77;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    self->vt = ((struct class_1463cd830_vtbl *)((void *)&g_1463cd830));
    v1 = (struct s_14135c720_32 *)self->f0xea0_64;
    if (v1 != NULL) {
        v2 = (struct s_14135c720_32 *)atomic_cas64((uint64_t)&self->f0xea0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 3712;
            v5 = (struct s_14135c720_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14135c720_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14135c720_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14135c720_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0xe90_64 = 0;
                v8 = (struct s_14135c720_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14135c720_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0xe98_64 = 0;
                    v10 = (struct s_14135c720_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14135c720_37 *)self->f0xe90_64;
                    *(ptr_u *)(self->f0xe98_64 + 16) = v11;
                    v11->f0x18_64 = self->f0xe98_64;
                    *(uint128_t *)&self->f0xe90_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    self->f0xe54_32 = 0;
    v12 = self->f0xe58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    self->f0xe50_32 = 0;
    self->f0xe58_64 = 0;
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)self)) + 3600)));
    v13 = self->f0xe18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    self->f0xe18_64 = 0;
    ((struct class_1463cdb10 *)((struct class_1463cdb10 *)((uint64_t)self + 3200)))->dtor();
    self->f0xc00_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)self)) + 3072)));
    self->f0xba4_32 = 0;
    v14 = self->f0xba8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    self->f0xba0_32 = 0;
    self->f0xba8_64 = 0;
    self->f0xb94_32 = 0;
    v15 = self->f0xb98_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    self->f0xb90_32 = 0;
    self->f0xb98_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 2944)));
    v16 = self->f0xb88_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    self->f0xb80_32 = 0;
    self->f0xb88_64 = 0;
    local_58 = (uint64_t)self;
    v17 = (void *)self->f0xb78_64;
    v18 = self->f0xb74_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 4;
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            v22 = ((char *)(v21)) + 8;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
            if (v23 != NULL) {
                sub_1452e2b10(v23, *(uint16_u *)v21);
            }
            *(uint64_u *)v22 = 0;
            v20 = v20 + 16;
        } while (v19 != v20);
        v17 = (void *)self->f0xb78_64;
    }
    self->f0xb74_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0xb70_32 = 0;
    self->f0xb78_64 = 0;
    if (self->f0xb4a_16 != 0) {
        v24 = self->f0xb40_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    v25 = (struct class_1463cde98 *)self->f0xb20_64;
    while (v25 != NULL) {
        v26 = (struct class_1463cde98 *)v25->f0x8_64;
        v25->vt->vf0(v25, 1);
        v25 = v26;
    }
    self->f0xb20_64 = 0;
    self->f0xb28_32 = 0;
    v27 = self->f0xb08_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_14135c720_39 *)(*(ptr_u *)(self->f0xb00_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b39;
            do {
                v31 = (struct s_14135c720_39 *)v30->f0x20_64;
                sub_144fefc30(((char *)((void *)v30)) + 24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 40);
                v30 = v31;
            } while (v30 != NULL);
            v29 = self->f0xb08_32;
        continue_b39:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = self->f0xb00_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    self->f0xb00_64 = 0;
    self->f0xb10_32 = 0;
    self->f0xb08_32 = 0;
    self->f0xaec_32 = 0;
    v33 = self->f0xaf0_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    self->f0xae8_32 = 0;
    self->f0xaf0_64 = 0;
    self->f0x9c0_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)self)) + 2496)));
    v34 = (void *)self->f0x9a0_64;
    v35 = self->f0x998_32;
    if (v35 != 0) {
        v36 = (uint64_t)v35 * 5520 + (uint64_t)v34;
        v37 = v34;
        do {
            v38 = 0;
            v39 = 0;
            do {
                v40 = ((char *)(v34)) + v38;
                if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b54;
                *(uint8_t *)v40 = 128;
                v41 = ((char *)(v34)) + v39;
                v42 = *(uint64_u *)(((char *)(v41)) + 344);
                if (v42 != 0) {
                    ((fn_t)v42)(((uint64_t)v37 + v39 + 263) & 0xfffffffffffffff0);
                }
                v43 = *(uint64_u *)(((char *)(v41)) + 240);
                if (v43 != 0) {
                    ((fn_t)v43)(((uint64_t)v37 + v39 + 159) & 0xfffffffffffffff0);
                }
                v44 = *(uint64_u *)(((char *)(v41)) + 136);
                if (v44 != 0) {
                    ((fn_t)v44)(((uint64_t)v37 + v39 + 55) & 0xfffffffffffffff0);
                }
            continue_b54:
                v38 = v38 + 1;
                v39 = v39 + 344;
            } while (v39 != 5504);
            v34 = ((char *)(v34)) + 5520;
            v37 = ((char *)(v37)) + 5520;
        } while ((uint64_t)v34 != v36);
        v34 = (void *)self->f0x9a0_64;
    }
    self->f0x99c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0x998_32 = 0;
    self->f0x9a0_64 = 0;
    v45 = self->f0x988_32;
    if (v45 != 0) {
        v46 = 0;
        v47 = v45;
        do {
            v48 = ((struct s_14135c720_40 *)(*(ptr_u *)(self->f0x980_64 + (v46 << 3))));
            if (v48 == NULL) goto continue_b64;
            do {
                v49 = (struct s_14135c720_40 *)v48->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 16);
                v48 = v49;
            } while (v48 != NULL);
            v47 = self->f0x988_32;
        continue_b64:
            v46 = v46 + 1;
        } while (v46 < v47);
    }
    v50 = self->f0x980_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    self->f0x980_64 = 0;
    self->f0x990_32 = 0;
    self->f0x988_32 = 0;
    v51 = self->f0x970_32;
    if (v51 != 0) {
        v52 = 0;
        v53 = v51;
        do {
            v54 = ((struct s_14135c720_41 *)(*(ptr_u *)(self->f0x968_64 + (v52 << 3))));
            if (v54 == NULL) goto continue_b72;
            do {
                v55 = (struct s_14135c720_41 *)v54->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 16);
                v54 = v55;
            } while (v54 != NULL);
            v53 = self->f0x970_32;
        continue_b72:
            v52 = v52 + 1;
        } while (v52 < v53);
    }
    v56 = self->f0x968_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    self->f0x968_64 = 0;
    self->f0x978_32 = 0;
    self->f0x970_32 = 0;
    self->f0x93c_32 = 0;
    v57 = (void *)self->f0x940_64;
    if (((v57 == NULL) | ((uint64_t)self + 2376 == (uint64_t)v57)) == 0) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    self->f0x938_32 = 4;
    self->f0x940_64 = 0;
    self->f0x914_32 = 0;
    v58 = (void *)self->f0x918_64;
    if ((uint64_t)self + 2336 != (uint64_t)v58 && v58 != NULL) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    self->f0x910_32 = 2;
    self->f0x918_64 = 0;
    self->f0x8f4_32 = 0;
    v59 = (void *)self->f0x8f8_64;
    if ((uint64_t)self + 2304 != (uint64_t)v59 && v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    self->f0x8f0_32 = 2;
    self->f0x8f8_64 = 0;
    self->f0x8d4_32 = 0;
    v60 = (void *)self->f0x8d8_64;
    if ((uint64_t)self + 2272 != (uint64_t)v60 && v60 != NULL) {
        sub_144d9c130(((uint64_t)(v60)));
    }
    self->f0x8d0_32 = 2;
    self->f0x8d8_64 = 0;
    self->f0x8b4_32 = 0;
    v61 = (void *)self->f0x8b8_64;
    if ((uint64_t)self + 2240 != (uint64_t)v61 && v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    self->f0x8b0_32 = 2;
    self->f0x8b8_64 = 0;
    self->f0x894_32 = 0;
    v62 = (void *)self->f0x898_64;
    if ((uint64_t)self + 2208 != (uint64_t)v62 && v62 != NULL) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    self->f0x890_32 = 2;
    self->f0x898_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)self + 1832)))->dtor();
    sub_14084b9a0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 1232)));
    v63 = (void *)self->f0x4e0_64;
    if (((v63 == NULL) | ((uint64_t)self + 1264 == (uint64_t)v63)) == 0) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    self->f0x4e0_64 = 0;
    v64 = (void *)self->f0x4a8_64;
    v65 = self->f0x4a0_32;
    if (v65 != 0) {
        v66 = (uint64_t)v65 * 1040 + (uint64_t)v64;
        local_50 = v66;
        v67 = ((char *)(v64)) + 40;
        do {
            v68 = ((char *)(v64)) + 16;
            local_48 = (uint64_t)v67;
            v69 = 0;
            v70 = v67;
            do {
                v71 = ((char *)(v64)) + v69;
                if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b97;
                *(uint8_t *)v71 = 128;
                v72 = ((char *)(v68)) + (v69 << 6);
                v73 = *(uint32_u *)(((char *)(v72)) + 12);
                if (v73 != 0) {
                    v74 = (uint64_t)v73 << 4;
                    v75 = 0;
                    do {
                        v76 = ((struct s_14135c720_42 *)(*(ptr_u *)(((char *)(v70)) + v75)));
                        if (v76 == NULL) goto continue_b95;
                        v77 = (struct s_14135c720_43 *)v76->f0x18_64;
                        v78 = atomic_add32((uint64_t)&v76->f0x10_32, 0xffffffff);
                        if (v78 == 1) {
                            VCALL(v76, 0)(v76, 1);
                        }
                        if (v77 == NULL) goto continue_b95;
                        v79 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
                        if (v79 == 1) {
                            VCALL(v77, 0)(v77, 1);
                        }
                    continue_b95:
                        v75 = v75 + 16;
                    } while (v74 != v75);
                }
                *(uint64_u *)(((char *)(v72)) + 8) = 3;
            continue_b97:
                v69 = v69 + 1;
                v70 = ((char *)(v70)) + 64;
            } while (v69 != 16);
            v64 = ((char *)(v64)) + 1040;
            v67 = ((char *)(v67)) + 1040;
        } while ((uint64_t)v64 != v66);
        v64 = (void *)self->f0x4a8_64;
    }
    self->f0x4a4_32 = 0;
    if (v64 != NULL) {
        sub_144d9c130(((uint64_t)(v64)));
    }
    self->f0x4a0_32 = 0;
    self->f0x4a8_64 = 0;
    sub_1454fd3d0(((struct s_14023da70_0 *)(((char *)((void *)self)) + 144)));
    sub_144fefc30(((char *)((void *)self)) + 100);
    ((struct class_14671af50 *)((struct class_14671af50 *)self))->dtor(); return;
}
