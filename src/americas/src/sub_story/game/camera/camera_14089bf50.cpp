#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/animation/animation_1420b9030.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/network/network_1455c1890.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b8e0.h"

uint64_t class_1465b7a00::vf5()
{
    uint64_t r12;
    uint64_t rax;
    uint8_t v1, v7, v9, v10, v11, v12, v18, v20, v21, v24, v26, v28, v29, v30, v32, v35, v36, v37, v40,
        v41;
    void *v2, *v5, *v38;
    struct s_14089bf50_32 *v3, *v27, *v34;
    uint64_t v4, v8, v13, v16, v23, v31, v33, v39, v42;
    bool v6;
    struct s_14089bf50_33 *v14;
    uint32_t v15, v22, v25;
    struct s_14089bf50_34 *v17;
    struct s_14089bf50_36 *v19;
    struct s_14089bf50_37 *v43;
    struct s_14089bf50_38 *v44;
    uint32_t local_5c;
    uint8_t local_58[32];

    v1 = this->f0x8c_8;
    v2 = ((char *)((void *)this)) + 32;
    this->f0x8c_8 = (v1 & 0xfb) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 4);
    v3 = (struct s_14089bf50_32 *)this->f0x28_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v4);
    v5 = ((char *)((void *)this)) + 16;
    v6 = v3 == NULL;
    if (v6) {
        if (this->f0x18_64 != 0 && (uint32_t)v4 > *(uint32_u *)(this->f0x8_64 + 32) + this->f0x84_32 && (~this->f0x8c_8 & 0xa0) != 0) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v5)), 0);
        }
    } else {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v5)), v3);
        v7 = this->f0x8c_8;
        this->f0x8c_8 = (v7 & 0xdf) | ((v7 >> 1) & 0x20);
        this->f0x84_32 = v4;
    }
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(v2, this->f0x38_64,   &v8);
    this->f0x40_64 = 0;
    v9 = this->f0x8c_8;
    v10 = this->f0x8d_8;
    v11 = v9 & 0xbf;
    v12 = v10 & 0xfc;
    this->f0x8c_8 = v11;
    this->f0x8d_8 = v12;
    if ((v9 & 4) == 0) {
        v13 = ((uint64_t)(uint32_t)((v8 & 0xffffffffffffff00) | v9) & 0xffffffffffffff00) | v11;
        v14 = (struct s_14089bf50_33 *)(((uint64_t)(uint32_t)((r12 & 0xffffffffffffff00) | v10) & 0xffffffffffffff00) | v12);
    } else {
        v15 = this->f0x48_32;
        v16 = ((uint64_t)(sub_140982620(v15)));
        if (v16 == 0) {
            v13 = v15;
            v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
        } else {
            v14 = ((struct s_1404e8560_0 *)(*(ptr_u *)&g_149eddd20));
            this->f0x40_64 = ((uint64_t)(sub_14152fd10(*(uint32_u *)&g_149eddd18, v14, v16)));
            v13 = __clobbered_rcx;
        }
    }
    v17 = (struct s_14089bf50_34 *)sub_144f96b80();
    if (v17 == NULL) {
        v13 = *(uint64_u *)(((char *)(sub_145073c10())) + 568);
        if (v13 == 0) {
            v18 = 0;
            v17 = NULL;
            goto L_b30;
        }
        v17 = (struct s_14089bf50_34 *)VCALL(v13, 4)(v13);
        v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
        v13 = __clobbered_rcx;
    }
    v18 = v17 != NULL;
    if (v17 != NULL && this->f0x28_64 == 0) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(sub_140acb850(v17))));
        v19 = (struct s_14089bf50_36 *)this->f0x40_64;
        if (v17->f0x30_8 != 3) {
            v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
        } else {
            if (v19 != NULL) {
                v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
            } else {
                v19 = (struct s_14089bf50_36 *)sub_1420b9030(v17);
                this->f0x40_64 = (uint64_t)v19;
                v20 = this->f0x8c_8;
                v21 = v20 & 4;
                this->f0x8c_8 = (v20 & 0xfb) | (uint8_t)(v19 == NULL ? (uint32_t)v21 : 4);
                v14 = (struct s_14089bf50_33 *)(uint64_t)v21;
            }
            if (!v6 && this->f0x28_64 == 0) {
                if ((v10 & 2) != 0) {
                    v22 = this->f0x88_32;
                } else {
                    this->f0x88_32 = v4;
                    v22 = v4;
                }
                v14 = (struct s_14089bf50_33 *)this->f0x8_64;
                if ((uint32_t)v4 - v22 < v14->f0x1c_32) {
                    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(v2, v3,   &v23);
                    v24 = this->f0x8c_8;
                    this->f0x8c_8 = (v24 & 0xbf) | ((uint8_t)(((v23 & 0xffffffffffffff00) | v24) << 1) & 0x40);
                    v19 = (struct s_14089bf50_36 *)this->f0x40_64;
                    v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
                }
                this->f0x8d_8 = this->f0x8d_8 | 2;
            }
        }
        v18 = 1;
        v13 = this->f0x28_64 | (uint64_t)v19;
        if (v13 != 0) goto L_b31;
        *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
        sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), ((struct s_1400016d0_33 *)(sub_14421d1f0(local_58, &local_5c))));
        if (this->f0x28_64 == 0) {
            v13 = __clobbered_rcx;
        } else {
            this->f0x8c_8 = this->f0x8c_8 | 0x40;
            v25 = local_5c;
            this->f0x50_32 = v25;
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)local_58;
            *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)&local_58[16];
            v13 = v25;
        }
        v14 = (struct s_14089bf50_33 *)__clobbered_rdx;
    }
L_b30:
    v19 = (struct s_14089bf50_36 *)this->f0x40_64;
L_b31:
    if (v19 != NULL) {
        v26 = (this->f0x8c_8 & 0xf7) | ((v19->f0x8_32 - 7 < 2) << 3);
        this->f0x8c_8 = v26;
        v13 = (v13 & 0xffffffffffffff00) | v26;
    }
    v27 = (struct s_14089bf50_32 *)this->f0x28_64;
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v28 = (v27->f0x30_8 == 2) << 4;
    }
    v29 = (this->f0x8c_8 & 0xef) | v28;
    this->f0x8c_8 = v29;
    if (v27 != v3) {
        sub_14574b9f0(2);
        v30 = this->f0x8c_8;
    } else {
        v30 = v29;
    }
    if ((v30 & 0x10) != 0) {
        sub_14574b8e0(((struct s_1400016d0_33 *)(this->f0x28_64)), 2);
    }
    this->sub_14421d380((uint64_t)(&v31));
    v32 = this->f0x8c_8;
    v33 = (v31 & 0xffffffffffffff00) | v32;
    v34 = (struct s_14089bf50_32 *)this->f0x28_64;
    v35 = v34 == NULL ? 0 : (uint32_t)((uint8_t)(v33 << 1) & 0x80);
    v36 = (v32 & 0x7f) | v35;
    v37 = v36;
    this->f0x8c_8 = v36;
    if (v35 == 0) {
        v38 = (void *)this->f0x18_64;
        if (v38 != NULL) {
            if (((v18 ^ 1) | ((v32 & 0x20) == 0)) == 0 && v17->f0x30_8 == 3) {
                v39 = sub_14421d470(((struct class_1462e6510 *)(v17)), v38, ((char *)((void *)this)) + 96, this->f0x50_32);
                v37 = (this->f0x8c_8 & 0x7f) | ((uint8_t)v39 << 7);
                v34 = (struct s_14089bf50_32 *)this->f0x28_64;
            }
        }
    }
    v40 = (v37 & 0xfe) | ((v3 != v34) & (v34 != NULL));
    this->f0x8c_8 = v40;
    if (v3 == v34) {
        v41 = v40;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v42);
        this->f0x80_32 = v42;
        v41 = this->f0x8c_8;
        v34 = (struct s_14089bf50_32 *)this->f0x28_64;
    }
    this->f0x8c_8 = v41 & 0xfd;
    v43 = (struct s_14089bf50_37 *)((void * (*)(FD_ANYARGS))sub_14520d610)(__noarg);
    if (v43 != NULL && v34 != NULL) {
        v44 = (struct s_14089bf50_38 *)sub_1450da530(v34->f0x9c_32);
        if (v44 == NULL) {
            v43 = (struct s_14089bf50_37 *)v44;
        } else {
            v43 = (struct s_14089bf50_37 *)sub_1455c1890(v44->f0x74_32, ((void *)(v44->f0x78_64)), *(uint32_u *)(v43->f0x38_64 + 16));
            this->f0x8d_8 = (this->f0x8d_8 & 0xfe) | (uint8_t)(uint64_t)v43;
        }
    }
    return (uint64_t)v43;
}
