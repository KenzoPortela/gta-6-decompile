#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d25bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f670.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f730.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_14648d780::dtor()
{
    int32_t v1, v7, v17, v23;
    uint32_t v2, v10, v12, v18, v26, v28, v33, v37, v38, v39, v40, v42, v44, v52, v54, v59, v61;
    void *v3, *v6, *v8, *v13, *v19, *v22, *v24, *v29, *v34, *v41;
    uint64_t v4, v11, v14, v20, v27, v30, v36, v45, v46, v47, v48, v49, v50, v51, v53, v57, v58, v60,
        v64;
    struct s_140d25bb0_32 *v5;
    int64_t v9, v25;
    struct s_140d25bb0_33 *v15, *v16;
    struct s_140d25bb0_34 *v21;
    struct s_140d25bb0_35 *v31, *v32;
    struct s_140d25bb0_36 *v35;
    uint8_t v43;
    struct s_140d25bb0_37 *v55, *v56;
    struct s_140d25bb0_38 *v62, *v63;
    uint32_t local_4c;
    uint8_t local_48[32];

    this->vt = ((struct class_14648d780_vtbl *)((void *)&g_14648d780));
    v1 = this->f0x68_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x60_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140d25bb0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 3)(v6, 1);
                v2 = this->f0x68_32;
            }
            v5 = (struct s_140d25bb0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)this->f0x60_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_140d25bb0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = this->f0x70_32;
    if (((v10 != 0) & (v2 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0x60_64;
            v14 = v11 << 3;
            v15 = ((struct s_140d25bb0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b19;
            do {
                v16 = (struct s_140d25bb0_33 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0x60_64;
        continue_b19:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v2 && v12 != 0);
    }
    this->f0x70_32 = 0;
    v17 = this->f0x90_32;
    if (v17 < 1) {
        v18 = v17;
    } else {
        v19 = (void *)this->f0x88_64;
        v20 = 0;
        for (;;) {
            v21 = ((struct s_140d25bb0_34 *)(*(ptr_u *)(((char *)(v19)) + (v20 << 3))));
            if (v21 != NULL) {
                v18 = v17;
                break;
            }
            v20 = v20 + 1;
            if ((uint64_t)v17 == v20) {
                v18 = v17;
                goto L_b35;
            }
        }
        do {
            v22 = (void *)v21->f0x8_64;
            if (v22 != NULL) {
                VCALL(v22, 3)(v22, 1);
                v18 = this->f0x90_32;
            }
            v21 = (struct s_140d25bb0_34 *)v21->f0x10_64;
            if (v21 != NULL) continue;
            v23 = v20 + 1;
            if (v23 >= (int32_t)v18) continue;
            v24 = (void *)this->f0x88_64;
            v25 = (int64_t)v23 + 1;
            for (;;) {
                v21 = ((struct s_140d25bb0_34 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3) - 8)));
                if (v21 != NULL) break;
                if (v25 < (int32_t)v18) {
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            v20 = v25 - 1;
        } while (v21 != NULL);
    }
L_b35:
    v26 = this->f0x98_32;
    if (((v26 != 0) & (v18 != 0)) == 1) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = (void *)this->f0x88_64;
            v30 = v27 << 3;
            v31 = ((struct s_140d25bb0_35 *)(*(ptr_u *)(((char *)(v29)) + v30)));
            if (v31 == NULL) goto continue_b40;
            do {
                v32 = (struct s_140d25bb0_35 *)v31->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 24);
                v28 = v28 - 1;
                v31 = v32;
            } while (v31 != NULL);
            v29 = (void *)this->f0x88_64;
        continue_b40:
            *(uint64_u *)(((char *)(v29)) + v30) = 0;
            v27 = v27 + 1;
        } while (v27 < v18 && v28 != 0);
    }
    this->f0x98_32 = 0;
    if ((this->f0xa8_8 & 1) == 0) {
        sub_14203f670(this);
    }
    v33 = this->f0xfc_32;
    if (v33 != 0) {
        v34 = (void *)this->f0x100_64;
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v36 = 0;
        do {
            v37 = *(uint32_u *)(((char *)(v34)) + (v36 << 2));
            if (v37 == 0x1ffff) goto continue_140d25dfd;
            v38 = v37 & 0x1ffff;
            v39 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v38 << 2));
            if ((v37 ^ v39) > 0x1ffff || (v40 = v35->f0x30_32, (v39 & v40) != v40)) goto continue_140d25dfd;
            v41 = (void *)v35->f0x0_64;
            if (v41 != NULL) {
                *(uint64_u *)(((char *)(v41)) + v38 * v35->f0x8_32 + 592) = 0;
            }
        continue_140d25dfd:
            v36 = v36 + 1;
        } while (v33 != v36);
    }
    v42 = this->f0x148_32;
    if ((v42 >> 8) & 1) {
        sub_14203f730(this);
        v43 = this->f0x148_32;
    } else {
        v43 = v42;
    }
    if ((v43 & 1) != 0) {
        v44 = this->f0x150_32;
        if (v44 != 0 && this->f0x14d_8 == 1) {
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_48[8] = (void *)sub_14369aca0;
            local_4c = v44;
            *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    this->f0x13c_32 = 0;
    v45 = this->f0x140_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x12c_32 = 0;
    v46 = this->f0x130_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v47 = this->f0x120_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    this->f0x10c_32 = 0;
    v48 = this->f0x110_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0xfc_32 = 0;
    v49 = this->f0x100_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xe4_32 = 0;
    v50 = this->f0xe8_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 200)));
    if (this->f0xba_16 != 0) {
        v51 = this->f0xb0_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    v52 = this->f0x90_32;
    if (v52 != 0) {
        v53 = 0;
        v54 = v52;
        do {
            v55 = ((struct s_140d25bb0_37 *)(*(ptr_u *)(this->f0x88_64 + (v53 << 3))));
            if (v55 == NULL) goto continue_b78;
            do {
                v56 = (struct s_140d25bb0_37 *)v55->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 24);
                v55 = v56;
            } while (v55 != NULL);
            v54 = this->f0x90_32;
        continue_b78:
            v53 = v53 + 1;
        } while (v53 < v54);
    }
    v57 = this->f0x88_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    this->f0x88_64 = 0;
    this->f0x98_32 = 0;
    this->f0x90_32 = 0;
    this->f0x7c_32 = 0;
    v58 = this->f0x80_64;
    if (v58 != 0) {
        sub_144d9c130(v58);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v59 = this->f0x68_32;
    if (v59 != 0) {
        v60 = 0;
        v61 = v59;
        do {
            v62 = ((struct s_140d25bb0_38 *)(*(ptr_u *)(this->f0x60_64 + (v60 << 3))));
            if (v62 == NULL) goto continue_b88;
            do {
                v63 = (struct s_140d25bb0_38 *)v62->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 24);
                v62 = v63;
            } while (v62 != NULL);
            v61 = this->f0x68_32;
        continue_b88:
            v60 = v60 + 1;
        } while (v60 < v61);
    }
    v64 = this->f0x60_64;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    this->f0x60_64 = 0;
    this->f0x70_32 = 0;
    this->f0x68_32 = 0;
    this->vt = ((struct class_14648d780_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    return;
}
