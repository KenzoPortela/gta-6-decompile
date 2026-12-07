#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e8d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1453e9150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146622660::sub_1453e8d30(uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1, v19, v20;
    v256_t v2;
    struct s_1453e8d30_33 *v3;
    void *v4, *v6, *v15, *v23, *v26, *v27, *v31, *v35;
    uint128_t v5, v7;
    uint64_t v8, v9, v12, v16, v21, v22, v24, v25, v28, v30, v32, v34, v38, v40, v41, v43;
    uint16_t v10, v17, v36, v42;
    uint32_t v11, v14;
    struct s_1453e8d30_35 *v13, *v33;
    struct s_1453e8d30_36 *v18;
    struct s_1453e8d30_39 *v29;
    struct s_1453e8d30_38 *v37;
    struct s_1453e8d30_34 *v39, *v44;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = a2;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    this->sub_1453e9150(local_88);
    v2 = *(v256_u *)&local_88[32];
    v3 = (struct s_1453e8d30_33 *)this->f0x8_64;
    v4 = ((char *)((void *)v3)) + 96;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)((void *)v3)) + 112;
    v7 = *(uint128_t *)v6;
    *(v256_u *)(((char *)((void *)v3)) + 80) = *(v256_u *)local_88;
    *(v256_u *)v6 = v2;
    *(uint128_t *)v4 = v_shuffle32x4(v5, *(uint128_u *)v4, 4, 5, 6, 3);
    *(uint128_t *)v6 = v_shuffle32x4(v7, *(uint128_u *)v6, 4, 5, 6, 3);
    v3->f0x1a_8 = v3->f0x1a_8 | 4;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v8 == 0) {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v10 = *(uint16_u *)v9;
        if (v10 != 0) {
            v11 = v10;
            v12 = (uint64_t)local_88;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v11 = *(uint16_u *)v9;
            v12 = __clobbered_rdx;
            a4 = __clobbered_r9;
        }
        *(uint16_u *)v9 = v11 + 1;
        v13 = (struct s_1453e8d30_35 *)v3->f0x38_64;
        if (v13 == NULL) {
            v14 = 0xffffffff;
        } else {
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint64_u *)v15 + 4842;
            v17 = *(uint16_u *)v16;
            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v19 = v18->f0x8_8;
            v20 = v19;
            if (v17 == 0) {
                v21 = 0;
            } else {
                v22 = v13->f0xa8_64;
                local_90 = (uint64_t)v13;
                if (v19 != 0) {
                    v23 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v24 = 0;
                    while (*(uint64_u *)v23 != v22) {
                        v24 = v24 + 1;
                        if (v17 == v24) {
                            v13 = (struct s_1453e8d30_35 *)local_90;
                            *(uint16_u *)v16 = v17 + 1;
                            v21 = v17;
                            goto L_b27;
                        }
                        v23 = ((char *)(v23)) + 16;
                    }
                    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 4) + 4856;
                    *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                    v14 = (uint16_t)v24;
                    goto L_b1;
                }
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                local_91 = a2;
                v20 = 0;
                v27 = (void *)(*(uint64_u *)v26 + 4848);
                v28 = 0;
                do {
                    if (v20 == 0) {
                        sub_1455db994();
                        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v20 = v29->f0x8_8;
                        v12 = __clobbered_rdx;
                        a4 = __clobbered_r9;
                    }
                    if (*(uint64_u *)v27 != v22) goto continue_1453e908e;
                    v1 = local_91;
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v28 << 4) + 4856;
                    *(uint16_u *)v30 = *(uint16_u *)v30 + 1;
                    v14 = (uint16_t)v28;
                    goto L_b1;
                continue_1453e908e:
                    v21 = *(uint16_u *)v16;
                    v28 = v28 + 1;
                    v27 = ((char *)(v27)) + 16;
                } while (v28 < v21);
                v13 = (struct s_1453e8d30_35 *)local_90;
                v1 = local_91;
            }
            *(uint16_u *)v16 = v21 + 1;
            if (v20 == 0) {
                sub_1455db994();
            }
        L_b27:
            v31 = (void *)v13->f0xa8_64;
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v21 << 4);
            *(ptr_u *)(v32 + 4848) = v31;
            *(uint16_u *)(v32 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v31)) + 8)));
            v14 = (uint16_t)v21;
            v12 = __clobbered_rdx;
            a4 = __clobbered_r9;
        }
    } else {
        v14 = 0xffffffff;
        v12 = (uint64_t)local_88;
    }
L_b1:
    v33 = (struct s_1453e8d30_35 *)v3->f0x38_64;
    if (v33 != NULL) {
        v33->f0xcf_8 = v33->f0xcf_8 | 2;
    }
    if (*(uint16_u *)v8 != 0) {
        if (v1 != 0) {
            return sub_140234c80(((struct s_14002cd70_0 *)(this->f0x8_64)), (v12 & 0xffffffffffffff00) | 1, 0, (a4 & 0xffffffffffffff00) | 1);
        }
        return v8;
    }
    if ((int32_t)v14 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = __clobbered_rdx;
            a4 = __clobbered_r9;
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v14 << 4);
        v35 = (void *)(v34 + 4856);
        v36 = *(uint16_u *)v35;
        *(uint16_u *)v35 = v36 - 1;
        if (v36 == 1) {
            v37 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v34 + 4848)));
            v38 = v37->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v39 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v39->f0x1440_8 = 1;
                v40 = sub_1400063f0();
                v39->f0x1438_64 = v40;
                v12 = __clobbered_rdx;
                a4 = __clobbered_r9;
            } else {
                v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v40 != v38) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v37)) + 8)));
                v12 = __clobbered_rdx;
                a4 = __clobbered_r9;
            }
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v41 = *(uint16_u *)v41 - 1;
        }
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v42 = *(uint16_u *)(v8 + 4976);
    *(uint16_u *)(v8 + 4976) = v42 - 1;
    if (v42 != 1) {
        if (v1 != 0) {
            return sub_140234c80(((struct s_14002cd70_0 *)(this->f0x8_64)), (v12 & 0xffffffffffffff00) | 1, 0, (a4 & 0xffffffffffffff00) | 1);
        }
        return v8;
    }
    v43 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v44 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v44->f0x1440_8 = 1;
        v8 = sub_1400063f0();
        v44->f0x1438_64 = v8;
        v12 = __clobbered_rdx;
        a4 = __clobbered_r9;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v8 != v43) {
        v8 = sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        v12 = __clobbered_rdx;
        a4 = __clobbered_r9;
    }
    if (v1 != 0) {
        return sub_140234c80(((struct s_14002cd70_0 *)(this->f0x8_64)), (v12 & 0xffffffffffffff00) | 1, 0, (a4 & 0xffffffffffffff00) | 1);
    }
    return v8;
}
