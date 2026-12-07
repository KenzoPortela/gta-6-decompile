#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/animation/animation_1419beda0.h"
#include "americas/src/sub_story/game/camera/camera_142039fc0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1464ee740::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1419bea40_33 *v1, *v21;
    struct s_1419bea40_34 *v2, *v3, *v4;
    uint32_t v5, v7, v12, v15, v16, v28, v35;
    struct s_1419bea40_36 *v6;
    int32_t v8, v11;
    void *v9, *v17, *v19, *v20, *v30, *v31, *v32, *v33, *v34;
    uint64_t v10, v13, v18, v23, v24, v25, v26, v29;
    struct s_1419bea40_39 *v14;
    struct s_1419bea40_37 *v22;
    bool v27;
    uint64_t local_180;
    uint8_t local_174[92];
    uint8_t local_118[109];
    uint8_t local_a4[100];

    v1 = (struct s_1419bea40_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_1419bea40_34 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1419bea40_34 *)sub_145234a80(v2, 1, 0);
    }
    v4 = v3 != NULL ? v3 : v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = this->f0x30_32;
    v6 = (struct s_1419bea40_36 *)sub_144da10f0(v1->f0x9c_32);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v8 = v6->f0x1a4_32;
        if (v8 < 1) {
            v7 = v5;
        } else {
            v9 = ((char *)((void *)v6)) + 424;
            v10 = (uint32_t)v8;
            for (;;) {
                v11 = *(uint32_u *)(((char *)(v9)) + 4);
                if (((uint32_t)v11 & 0x7fffffff) != 0x6f175677) goto continue_1419beb00;
                if (v11 < 0) {
                    v7 = v5;
                    break;
                }
                v12 = *(uint32_u *)(((char *)(v9)) + 8);
                v13 = (uint64_t)v12 & 0x1ffff;
                if (v13 == 0x1ffff) {
                    v7 = v5;
                    break;
                }
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v7 = v5;
                    break;
                }
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
                    v7 = v5;
                    break;
                }
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    v7 = v5;
                    break;
                }
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) {
                    v7 = v5;
                    break;
                }
                v18 = (uint32_t)v13 * v14->f0x8_32;
                v19 = ((char *)((void *)v6)) + 288;
                local_180 = (uint64_t)v19;
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v19)), 361) != -1) {
                    v7 = v5;
                    break;
                }
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(local_180)), 137) != -1) {
                    v20 = ((char *)(v17)) + v18;
                    if (*(uint8_t *)(((char *)(v20)) + 48) == 3) {
                        v21 = (struct s_1419bea40_33 *)((int8_t (*)(FD_ANYARGS))sub_144e52850)(*(uint32_u *)(((char *)(v20)) + 156), 137);
                        if (v3 != NULL && (uint8_t)(uint64_t)v21 == 0) {
                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_143858260)(v3->f0x9c_32, 137)   != 0) {
                                v7 = v5;
                                break;
                            }
                        }
                    }
                }
                if (v4 == NULL) {
                    if (((uint8_t)v5 & 0x20) == 0) {
                        return v1 != NULL;
                    }
                } else {
                    sub_140e7df20(((struct s_140e7e080_0 *)(local_174)));
                    sub_140e698f0(v4, ((struct s_140e7e080_0 *)(local_174)));
                    *(v256_u *)&local_118[77] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_118 = v256(0, 0, 0, 0);
                    sub_140e7df20(((struct s_140e7e080_0 *)(local_a4)));
                    sub_140e7f9a0(v4, ((struct s_140e7f9a0_1 *)(local_174)), ((struct s_140e7f9a0_2 *)(local_118)));
                    if ((uint8_t)sub_142039fc0(v4, v1, ((struct s_140e7f1a0_2 *)(local_118))) != 3) {
                        return v1 != NULL;
                    }
                }
                v7 = v5 | 8;
                break;
            continue_1419beb00:
                if (v10 == 1) {
                    v7 = v5;
                    break;
                }
                v9 = ((char *)(v9)) + 16;
                v10 = v10 - 1;
            }
        }
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0x1fffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (v23 == v26) {
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                sub_14004c030(v22, v31);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1419beda0(((struct class_1466d3ea0 *)(v31)), v4, v7);
            if (((uint8_t)v7 & 0x20) == 0) {
                *(ptr_u *)a3 = v31;
                return v1 != NULL;
            }
            v32 = ((char *)(v31)) + 352;
            v33 = ((char *)((void *)this)) + 32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v32, *(uint128_u *)v33)) & 7) != 0) {
                *(uint128_t *)v32 = *(uint128_t *)v33;
            }
            v34 = ((char *)(v31)) + 640;
            v35 = *(uint32_u *)v34;
            if (((uint8_t)v35 & 0x20) == 0) {
                *(uint32_u *)v34 = v35 | 0x20;
            }
            *(ptr_u *)a3 = v31;
            return v1 != NULL;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}
