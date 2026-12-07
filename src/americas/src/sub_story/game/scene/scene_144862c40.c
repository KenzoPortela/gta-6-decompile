#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_1413da3e0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998d00.h"
#include "americas/src/sub_story/game/network/network_141a186e0.h"
#include "americas/src/sub_story/game/network/network_141a18710.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d521a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fc0.h"

void sub_144862c40(struct s_144862c40_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    struct s_144862c40_32 *v3;
    void *v6, *v7;
    struct s_145320c60_0 *v8;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
        if (a1->f0x79_8 == 1) {
            v1 = a1->f0x74_32;
            v2 = (uint64_t)v1 & 0x1ffff;
            if (v2 == 0x1ffff) {
                sub_1448630d0(a1);
            } else {
                v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
                if (v3 == NULL) {
                    sub_1448630d0(a1);
                } else {
                    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                        sub_1448630d0(a1);
                    } else {
                        v5 = v3->f0x30_32;
                        if ((v4 & v5) != v5) {
                            sub_1448630d0(a1);
                        } else {
                            v6 = (void *)v3->f0x0_64;
                            if (v6 == NULL) {
                                sub_1448630d0(a1);
                            } else {
                                v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                                if (a1->f0x7a_8 != 1) {
                                    sub_144862fa0(a1, v7);
                                } else {
                                    sub_144862e20(a1, *(uint32_u *)(v7 + 156));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0 && a1->f0x7c_32 != 0) {
        sub_144863200(a1);
    }
    v8 = (struct s_145320c60_0 *)a1->f0x28_64;
    if (v8 == NULL) {
        if (a1->f0x7b_8 != 1) {
            return;
        }
        sub_141a18710(a1); return;
    }
    v9 = a1->f0x30_32;
    if (v9 != 0) {
        sub_145320c60(v8, v9, a1->f0x34_32);
        a1->f0x30_64 = 0;
    }
    v10 = a1->f0x38_32;
    if (v10 != 0) {
        sub_145320c60(a1->f0x28_64, v10, a1->f0x3c_32);
        a1->f0x38_64 = 0;
    }
    v11 = a1->f0x40_32;
    if (v11 != 0) {
        sub_145320c60(a1->f0x28_64, v11, a1->f0x44_32);
        a1->f0x40_64 = 0;
    }
    v12 = a1->f0x48_32;
    if (v12 != 0) {
        sub_145320c60(a1->f0x28_64, v12, a1->f0x4c_32);
        a1->f0x48_64 = 0;
    }
    v13 = a1->f0x50_32;
    if (v13 != 0) {
        sub_145320c60(a1->f0x28_64, v13, a1->f0x54_32);
        a1->f0x50_64 = 0;
    }
    v14 = a1->f0x58_32;
    if (v14 != 0) {
        sub_145320c60(a1->f0x28_64, v14, a1->f0x5c_32);
        a1->f0x58_64 = 0;
    }
    v15 = a1->f0x60_32;
    if (v15 != 0) {
        sub_145320c60(a1->f0x28_64, v15, a1->f0x64_32);
        a1->f0x60_64 = 0;
    }
    v16 = a1->f0x68_32;
    if (v16 != 0) {
        sub_145320c60(a1->f0x28_64, v16, a1->f0x6c_32);
        a1->f0x68_64 = 0;
    }
    if (a1->f0x7b_8 != 1) {
        return;
    }
    sub_141a18710(a1); return;
}

void sub_144862e20(struct s_144862e20_0 *a1, uint32_t a2)
{
    uint64_t v1, v9, v13, v14, v19;
    void *v2, *v3, *v5;
    struct s_144862e20_32 *v4;
    struct s_144862e20_33 *v6, *v8;
    uint32_t v7, v11, v12, v15, v16, v17, v18;
    struct s_144862e20_34 *v10;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = sub_144f3a1d0(a2);
    if (v1 == 0) {
        a1->f0x79_8 = 0;
        return;
    }
    v2 = (void *)(v1 + 5136);
    v3 = (void *)sub_145097680(v2, 0);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_144862e20_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v3, 0);
    }
    v5 = (void *)sub_145097680(v2, 1);
    if (v5 != NULL) {
        v4 = (struct s_144862e20_32 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v5, 1);
    }
    if (v4 == NULL) {
        a1->f0x79_8 = 0;
        return;
    }
    v6 = (struct s_144862e20_33 *)a1->f0x18_64;
    v7 = v4->f0x3f8_32;
    v8 = v6 != NULL ? v6 : (struct s_144862e20_33 *)&g_14aa4d4f0;
    if (a1->f0x70_8 == 1) {
        sub_145bd8fc0(v8->f0x28_64, &local_2c);
        v9 = local_2c;
    } else {
        v10 = (struct s_144862e20_34 *)v8->f0x28_64;
        if (v10 == NULL) {
            a1->f0x79_8 = 0;
            return;
        }
        v11 = v10->f0xd_32;
        if (v11 == 0) {
            a1->f0x79_8 = 0;
            return;
        }
        if ((int32_t)v11 < 1) {
            a1->f0x79_8 = 0;
            return;
        }
        v12 = a1->f0x10_32;
        v13 = v11 - 1;
        if (v12 != 0) {
            v14 = 0;
            for (;;) {
                v15 = (uint32_t)(v14 + v13) >> 1;
                if (v11 > v15) {
                    v16 = *(uint32_u *)((void *)v10 + ((uint64_t)v15 << 3) + 17);
                    if (v16 >= v12) {
                        if (v16 <= v12) {
                            v17 = v15;
                            break;
                        }
                        v13 = v15 - 1;
                        goto continue_b22;
                    }
                }
                v14 = v15 + 1;
            continue_b22:
                if ((int32_t)v14 > (int32_t)v13) {
                    a1->f0x79_8 = 0;
                    return;
                }
            }
        } else {
            for (;;) {
                v18 = (uint32_t)v13 >> 1;
                if (v11 <= v18 || *(uint32_u *)((void *)v10 + ((uint64_t)v18 << 3) + 17) == 0) {
                    v17 = v18;
                    break;
                }
                if ((uint32_t)v13 <= 1) {
                    a1->f0x79_8 = 0;
                    return;
                }
                v13 = v18 - 1;
            }
        }
        if (v11 <= v17) {
            a1->f0x79_8 = 0;
            return;
        }
        v9 = *(uint32_u *)((void *)v10 + ((uint64_t)v17 << 3) + 21);
    }
    if ((uint32_t)(v9 + 2) > 2) {
        *(uint128_t *)local_28 = 0;
        sub_1413da3e0(v9, (void *)a1 + 40, a1, local_28, v7);
        sub_1407b0760(local_28);
        v19 = *(uint64_u *)&local_28[8];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    a1->f0x79_8 = 0;
    return;
}

void sub_144862fa0(struct s_144862fa0_0 *a1, void *a2)
{
    struct s_144862fa0_32 *v1;
    struct s_144862fa0_33 *v2, *v4;
    uint32_t v3, v7, v8, v11, v12, v13, v14;
    uint64_t v5, v9, v10, v15;
    struct s_144862fa0_34 *v6;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = (struct s_144862fa0_32 *)VCALL(a2, 44)(a2);
    if (v1 == NULL) {
        a1->f0x79_8 = 0;
        return;
    }
    v2 = (struct s_144862fa0_33 *)a1->f0x18_64;
    v3 = v1->f0xa8_32;
    v4 = v2 != NULL ? v2 : (struct s_144862fa0_33 *)&g_14aa4d4f0;
    if (a1->f0x70_8 == 1) {
        sub_145bd8fc0(v4->f0x28_64, &local_2c);
        v5 = local_2c;
    } else {
        v6 = (struct s_144862fa0_34 *)v4->f0x28_64;
        if (v6 == NULL) {
            a1->f0x79_8 = 0;
            return;
        }
        v7 = v6->f0xd_32;
        if (v7 == 0) {
            a1->f0x79_8 = 0;
            return;
        }
        if ((int32_t)v7 < 1) {
            a1->f0x79_8 = 0;
            return;
        }
        v8 = a1->f0x10_32;
        v9 = v7 - 1;
        if (v8 != 0) {
            v10 = 0;
            for (;;) {
                v11 = (uint32_t)(v10 + v9) >> 1;
                if (v7 > v11) {
                    v12 = *(uint32_u *)((void *)v6 + ((uint64_t)v11 << 3) + 17);
                    if (v12 >= v8) {
                        if (v12 <= v8) {
                            v13 = v11;
                            break;
                        }
                        v9 = v11 - 1;
                        goto continue_b17;
                    }
                }
                v10 = v11 + 1;
            continue_b17:
                if ((int32_t)v10 > (int32_t)v9) {
                    a1->f0x79_8 = 0;
                    return;
                }
            }
        } else {
            for (;;) {
                v14 = (uint32_t)v9 >> 1;
                if (v7 <= v14 || *(uint32_u *)((void *)v6 + ((uint64_t)v14 << 3) + 17) == 0) {
                    v13 = v14;
                    break;
                }
                if ((uint32_t)v9 <= 1) {
                    a1->f0x79_8 = 0;
                    return;
                }
                v9 = v14 - 1;
            }
        }
        if (v7 <= v13) {
            a1->f0x79_8 = 0;
            return;
        }
        v5 = *(uint32_u *)((void *)v6 + ((uint64_t)v13 << 3) + 21);
    }
    if ((uint32_t)(v5 + 2) > 2) {
        *(uint128_t *)local_28 = 0;
        sub_1413da3e0(v5, (void *)a1 + 40, a1, local_28, v3);
        sub_1407b0760(local_28);
        v15 = *(uint64_u *)&local_28[8];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    a1->f0x79_8 = 0;
    return;
}

void sub_1448630d0(struct s_1448630d0_0 *a1)
{
    struct s_1448630d0_32 *v1, *v2;
    uint64_t v3, v7, v8, v13;
    struct s_1448630d0_33 *v4;
    uint32_t v5, v6, v9, v10, v11, v12;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1->f0x28_64 != 0) {
        return;
    }
    v1 = (struct s_1448630d0_32 *)a1->f0x18_64;
    v2 = v1 != NULL ? v1 : (struct s_1448630d0_32 *)&g_14aa4d4f0;
    if (a1->f0x70_8 == 1) {
        sub_145bd8fc0(v2->f0x28_64, &local_2c);
        v3 = local_2c;
    } else {
        v4 = (struct s_1448630d0_33 *)v2->f0x28_64;
        if (v4 == NULL) {
            a1->f0x79_8 = 0;
            return;
        }
        v5 = v4->f0xd_32;
        if (v5 == 0) {
            a1->f0x79_8 = 0;
            return;
        }
        if ((int32_t)v5 < 1) {
            a1->f0x79_8 = 0;
            return;
        }
        v6 = a1->f0x10_32;
        v7 = v5 - 1;
        if (v6 != 0) {
            v8 = 0;
            for (;;) {
                v9 = (uint32_t)(v8 + v7) >> 1;
                if (v5 > v9) {
                    v10 = *(uint32_u *)((void *)v4 + ((uint64_t)v9 << 3) + 17);
                    if (v10 >= v6) {
                        if (v10 <= v6) {
                            v11 = v9;
                            break;
                        }
                        v7 = v9 - 1;
                        goto continue_b16;
                    }
                }
                v8 = v9 + 1;
            continue_b16:
                if ((int32_t)v8 > (int32_t)v7) {
                    a1->f0x79_8 = 0;
                    return;
                }
            }
        } else {
            for (;;) {
                v12 = (uint32_t)v7 >> 1;
                if (v5 <= v12 || *(uint32_u *)((void *)v4 + ((uint64_t)v12 << 3) + 17) == 0) {
                    v11 = v12;
                    break;
                }
                if ((uint32_t)v7 <= 1) {
                    a1->f0x79_8 = 0;
                    return;
                }
                v7 = v12 - 1;
            }
        }
        if (v5 <= v11) {
            a1->f0x79_8 = 0;
            return;
        }
        v3 = *(uint32_u *)((void *)v4 + ((uint64_t)v11 << 3) + 21);
    }
    if ((uint32_t)(v3 + 2) >= 3) {
        *(uint128_t *)local_28 = 0;
        sub_1413da3e0((uint32_t)v3, (void *)a1 + 40, a1, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v13 = *(uint64_u *)&local_28[8];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    a1->f0x79_8 = 0;
    return;
}

void sub_144863200(struct s_144863200_0 *a1)
{
    struct s_144863200_32 *v1, *v14;
    struct s_144863200_33 *v2;
    uint32_t v3, v4, v5, v8, v9, v10, v11;
    uint64_t v6, v7;
    struct s_141998d00_0 *v12;
    struct s_144863200_34 *v13;

    if (a1->f0x28_64 == 0) {
        a1->f0x10_32 = a1->f0x7c_32;
        a1->f0x7c_32 = 0;
        sub_1448630d0(a1); return;
    }
    v1 = (struct s_144863200_32 *)a1->f0x18_64;
    v2 = *(ptr_u *)((v1 == NULL ? (uint64_t)&g_14aa4d4f0 : (uint64_t)v1) + 40);
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = v2->f0xd_32;
        if (v4 == 0) {
            v3 = 0xffffffff;
        } else if ((int32_t)v4 < 1) {
            v3 = 0xffffffff;
        } else {
            v5 = a1->f0x7c_32;
            v6 = v4 - 1;
            if (v5 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = (uint32_t)(v7 + v6) >> 1;
                    if (v4 > v8) {
                        v9 = *(uint32_u *)((void *)v2 + ((uint64_t)v8 << 3) + 17);
                        if (v9 >= v5) {
                            if (v9 <= v5) {
                                v10 = v8;
                                break;
                            }
                            v6 = v8 - 1;
                            goto continue_b16;
                        }
                    }
                    v7 = v8 + 1;
                continue_b16:
                    if ((int32_t)v7 > (int32_t)v6) {
                        v3 = 0xffffffff;
                        goto L_b20;
                    }
                }
            } else {
                for (;;) {
                    v11 = (uint32_t)v6 >> 1;
                    if (v4 <= v11) {
                        v10 = v11;
                        break;
                    }
                    if (*(uint32_u *)((void *)v2 + ((uint64_t)v11 << 3) + 17) == 0) {
                        v10 = v11;
                        break;
                    }
                    if ((uint32_t)v6 <= 1) {
                        v3 = 0xffffffff;
                        goto L_b20;
                    }
                    v6 = v11 - 1;
                }
            }
            if (v4 <= v10) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)((void *)v2 + ((uint64_t)v10 << 3) + 21);
            }
        }
    }
L_b20:
    v12 = (struct s_141998d00_0 *)sub_144dd3550(sub_144ddb100(6), v3, 3);
    if (v12 == NULL) {
        sub_141a18710(a1);
    } else {
        sub_141bafcc0(a1->f0x28_64, v12, 1);
        v13 = (struct s_144863200_34 *)a1->f0x28_64;
        v13->f0x3a4_32 = a1->f0x7c_32;
        v14 = (struct s_144863200_32 *)a1->f0x18_64;
        v13->f0x3a8_32 = *(uint32_u *)((v14 != NULL ? (uint64_t)v14 : (uint64_t)&g_14aa4d4f0) + 16);
    }
    a1->f0x10_32 = a1->f0x7c_32;
    a1->f0x7c_32 = 0;
    return;
}
