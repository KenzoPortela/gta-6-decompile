#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/network/network_1423063d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b060.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b130.h"
#include "americas/src/sub_story/game/peds/peds_145ea9c50.h"
#include "americas/src/sub_story/game/network/network_145ea9ce0.h"

void class_146597d30::ctor_3()
{
    struct class_146597d30 *self = this;
    void *v1, *v3, *v5, *v9, *v12, *v14, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48,
        *v51, *v54, *v57, *v60, *v63;
    struct s_145ea9ce0_1 *v2;
    uint64_t v4, v16, v17, v66, v68, v69;
    struct s_14230bc80_32 *v6, *v7, *v8;
    struct s_14574b130_1 *v10, *v11;
    struct s_145ea9c50_1 *v13;
    uint32_t v15, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65, v67;
    struct s_14230bc80_33 *v19;
    struct s_14230bc80_34 *v22;
    struct s_14230bc80_35 *v25;
    struct s_14230bc80_36 *v28;
    struct s_14230bc80_37 *v31;
    struct s_14230bc80_38 *v34;
    struct s_14230bc80_39 *v37;
    struct s_14230bc80_40 *v40;
    struct s_14230bc80_41 *v43;
    struct s_14230bc80_42 *v46;
    struct s_14230bc80_43 *v49;
    struct s_14230bc80_44 *v52;
    struct s_14230bc80_45 *v55;
    struct s_14230bc80_46 *v58;
    struct s_14230bc80_47 *v61;
    struct s_14230bc80_48 *v64;
    uint64_t local_30;

    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_1461aaca0));
    sub_142306430(((struct s_142306430_0 *)(self)));
    v1 = (void *)self->f0x82448_64;
    self->f0x82444_32 = 0;
    if ((uint64_t)self + 0x82450 != (uint64_t)v1) {
        sub_144fc9930(&local_30, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_30);
    }
    self->f0x82440_32 = 8;
    self->f0x82448_64 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    self->f0x82448_64 = 0;
    if (self->f0x82438_8 == 1) {
        self->f0x6408_64 = 0;
        self->f0x82438_8 = 0;
    }
    if (self->f0x63e8_64 != 0) {
        for (;;) {
            v2 = (struct s_145ea9ce0_1 *)self->f0x63d8_64;
            if (v2 != NULL) {
                sub_145ea9ce0(((struct s_145ea9ce0_0 *)(((char *)((void *)self)) + 0x63d8)), v2);
                if (self->f0x63e8_64 == 0) break;
            }
        }
    }
    v3 = ((char *)((void *)self)) + 6728;
    sub_140c75480(((struct s_140c75480_0 *)(v3)));
    if (self->f0x63d0_8 == 1) {
        v4 = self->f0x1a78_64;
        v5 = ((char *)((void *)self)) + 6768;
        while (v4 != 0) {
            v6 = (struct s_14230bc80_32 *)self->f0x1a68_64;
            if (v6 != NULL) {
                self->f0x1a68_64 = v6->f0x8_64;
                v6->f0x8_64 = 0;
                v7 = (struct s_14230bc80_32 *)self->f0x1a68_64;
                *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 16) = 0;
                self->f0x1a78_64 = v4 - 1;
            }
            sub_1412908b0(((struct s_140c75480_0 *)(v3)), v6);
            v4 = self->f0x1a78_64;
        }
        self->f0x1a60_64 = 0;
        self->f0x63d0_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v3)));
    if (self->f0x1a78_64 != 0) {
        for (;;) {
            v8 = (struct s_14230bc80_32 *)self->f0x1a68_64;
            if (v8 != NULL) {
                sub_145ea9c50(((struct class_1461a57a0 *)(((char *)((void *)self)) + 6760)), v8);
                if (self->f0x1a78_64 == 0) break;
            }
        }
    }
    v9 = ((char *)((void *)self)) + 3000;
    sub_140c75480(((struct s_140c75480_0 *)(v9)));
    if (self->f0x1a40_8 == 1) {
        while (self->f0xbe8_64 != 0) {
            v10 = (struct s_14574b130_1 *)self->f0xbd8_64;
            if (v10 != NULL) {
                sub_14574b130(((struct s_14574b130_0 *)(((char *)((void *)self)) + 3032)), v10);
            }
            sub_14574b060(((struct s_140c75480_0 *)(v9)), v10);
        }
        self->f0xbd0_64 = 0;
        self->f0x1a40_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v9)));
    if (self->f0xbe8_64 != 0) {
        for (;;) {
            v11 = (struct s_14574b130_1 *)self->f0xbd8_64;
            if (v11 != NULL) {
                sub_14574b130(((struct s_14574b130_0 *)(((char *)((void *)self)) + 3032)), v11);
                if (self->f0xbe8_64 == 0) break;
            }
        }
    }
    v12 = ((char *)((void *)self)) + 40;
    sub_140c75480(((struct s_140c75480_0 *)(v12)));
    if (self->f0xbb0_8 == 1) {
        sub_142306650(((struct s_140c75480_0 *)(v12)));
        self->f0x40_64 = 0;
        self->f0xbb0_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v12)));
    if (self->f0x58_64 != 0) {
        for (;;) {
            v13 = (struct s_145ea9c50_1 *)self->f0x48_64;
            if (v13 != NULL) {
                sub_145ea9c50(((struct class_1461a57a0 *)(((char *)((void *)self)) + 72)), v13);
                if (self->f0x58_64 == 0) break;
            }
        }
    }
    v14 = (void *)self->f0x20_64;
    v15 = self->f0x18_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 400;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                v19 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 32)));
                if (v19 != NULL) {
                    v20 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v19, 2)(v19);
                    }
                }
            }
            v21 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 56)));
                if (v22 != NULL) {
                    v23 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v22, 2)(v22);
                    }
                }
            }
            v24 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                v25 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 80)));
                if (v25 != NULL) {
                    v26 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
                    if (v26 == 1) {
                        VCALL(v25, 2)(v25);
                    }
                }
            }
            v27 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 104)));
                if (v28 != NULL) {
                    v29 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                    if (v29 == 1) {
                        VCALL(v28, 2)(v28);
                    }
                }
            }
            v30 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                v31 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 128)));
                if (v31 != NULL) {
                    v32 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
                    if (v32 == 1) {
                        VCALL(v31, 2)(v31);
                    }
                }
            }
            v33 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 152)));
                if (v34 != NULL) {
                    v35 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                    if (v35 == 1) {
                        VCALL(v34, 2)(v34);
                    }
                }
            }
            v36 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                v37 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 176)));
                if (v37 != NULL) {
                    v38 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v37, 2)(v37);
                    }
                }
            }
            v39 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                v40 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 200)));
                if (v40 != NULL) {
                    v41 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                    if (v41 == 1) {
                        VCALL(v40, 2)(v40);
                    }
                }
            }
            v42 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                v43 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 224)));
                if (v43 != NULL) {
                    v44 = atomic_add32((uint64_t)&v43->f0xc_32, 0xffffffff);
                    if (v44 == 1) {
                        VCALL(v43, 2)(v43);
                    }
                }
            }
            v45 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                v46 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 248)));
                if (v46 != NULL) {
                    v47 = atomic_add32((uint64_t)&v46->f0xc_32, 0xffffffff);
                    if (v47 == 1) {
                        VCALL(v46, 2)(v46);
                    }
                }
            }
            v48 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                v49 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 272)));
                if (v49 != NULL) {
                    v50 = atomic_add32((uint64_t)&v49->f0xc_32, 0xffffffff);
                    if (v50 == 1) {
                        VCALL(v49, 2)(v49);
                    }
                }
            }
            v51 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                v52 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 296)));
                if (v52 != NULL) {
                    v53 = atomic_add32((uint64_t)&v52->f0xc_32, 0xffffffff);
                    if (v53 == 1) {
                        VCALL(v52, 2)(v52);
                    }
                }
            }
            v54 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                v55 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 320)));
                if (v55 != NULL) {
                    v56 = atomic_add32((uint64_t)&v55->f0xc_32, 0xffffffff);
                    if (v56 == 1) {
                        VCALL(v55, 2)(v55);
                    }
                }
            }
            v57 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                v58 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 344)));
                if (v58 != NULL) {
                    v59 = atomic_add32((uint64_t)&v58->f0xc_32, 0xffffffff);
                    if (v59 == 1) {
                        VCALL(v58, 2)(v58);
                    }
                }
            }
            v60 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                v61 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 368)));
                if (v61 != NULL) {
                    v62 = atomic_add32((uint64_t)&v61->f0xc_32, 0xffffffff);
                    if (v62 == 1) {
                        VCALL(v61, 2)(v61);
                    }
                }
            }
            v63 = ((char *)(v18)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v63)) goto continue_b106;
            *(uint8_t *)v63 = 128;
            v64 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v18)) + 392)));
            if (v64 == NULL) goto continue_b106;
            v65 = atomic_add32((uint64_t)&v64->f0xc_32, 0xffffffff);
            if (v65 == 1) {
                VCALL(v64, 2)(v64);
            }
        continue_b106:
            v17 = v17 + 400;
        } while (v16 != v17);
        v14 = (void *)self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    sub_144fd9d80(local_30);
    self->f0x20_64 = 0;
    self->f0x18_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    self->f0x20_64 = 0;
    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v66 = sub_144de8620();
    if (v66 == self->f0x8_64) {
        v67 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v67 == 1) {
            v68 = sub_144de8620();
            v69 = atomic_cas64((uint64_t)&self->f0x8_64, v68, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    return;
}
