#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459398c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/peds/peds_141a080b0.h"
#include "americas/src/sub_story/game/network/network_141b3e290.h"
#include "americas/src/sub_story/game/network/network_141b3e2c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c569a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56a90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56b70.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56c90.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14472ec70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5f70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/network/network_14593a360.h"
#include "americas/src/sub_story/game/network/network_14593a3a0.h"

void sub_1459398c0(struct class_146670a50 *a1)
{
    struct s_1459398c0_32 *v1;
    struct s_1459398c0_33 *v2;
    uint8_t v3, v7, v9, v10, v11, v14;
    struct s_1459398c0_34 *v4;
    struct s_1459398c0_35 *v5;
    uint64_t v6, v15, v16, v19;
    struct s_1459398c0_36 *v8;
    void *v12;
    struct s_1459398c0_37 *v13;
    float v17, v18;
    uint8_t local_39;

    sub_141c56c10(a1);
    v1 = (struct s_1459398c0_32 *)a1->f0x10_64;
    v2 = (struct s_1459398c0_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_1459398c0_34 *)sub_144fce000(v2->f0x14_32);
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            sub_141772a00(v4);
            v5 = (struct s_1459398c0_35 *)sub_144fcdfb0(v4->f0x88_32);
            v3 = 1;
            if (v5 != NULL && v5->f0x2b58_32 == 1) {
                v6 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v5->f0xb180_32, (uint32_t)v6) > 0x240c83ff) {
                    sub_14195f600(v2->f0x14_32, 63, 0);
                }
            }
        }
    }
    sub_145939ba0(a1);
    v7 = (uint8_t)sub_145939c40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x418_8 != v7) {
        a1->f0x418_8 = v7;
    }
    a1->f0x30c_32 = 0;
    v8 = (struct s_1459398c0_36 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v8 == NULL || v8->f0x1438_8 != 1) {
        v9 = (uint8_t)sub_14593a3a0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (a1->f0x430_8 != v9) {
            a1->f0x430_8 = v9;
        }
    } else {
        sub_141c56b70(v8, &local_39, v1);
        v10 = local_39;
        if (a1->f0x400_8 != v10) {
            a1->f0x400_8 = v10;
        }
        v11 = v8->f0x1470_8;
        if (a1->f0x430_8 != v11) {
            a1->f0x430_8 = v11;
        }
        if ((uint8_t)sub_145939b90(v8, v1) != 0 && (v8->f0x15b0_8 & 4) == 0) {
            sub_142f228c0(v8);
        }
    }
    if (v3 != 0) {
        v12 = (void *)sub_144fcdfb0(v4->f0x88_32);
        if (v12 != NULL) {
            v13 = (struct s_1459398c0_37 *)sub_141c56a90(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = v13->f0x6138_64 != 0;
            }
            v15 = sub_145939b80(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v14 == 0 && (uint8_t)v15 == 0) {
                if ((uint8_t)sub_14575fbf0(v12, v1) == 0) {
                    v16 = *(uint64_u *)&g_146df5b88;
                    v17 = *(float_u *)&g_149e442ac;
                    v18 = *(float_u *)&g_149e442a8;
                    v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                    *(uint64_u *)&g_146df5b88 = v19;
                    a1->f0x30c_f32 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fff), (v17 - v18) * 3.051851e-5f, v18);
                }
            }
        }
    }
    if ((uint8_t)sub_145939b80(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    sub_140b90060((void *)a1 + 328);
    a1->f0x150_16 = 0;
    sub_145939d00(a1); return;
}

int8_t sub_145939b80(uint32_t a1)
{
    return sub_144e72530(a1);
}

int32_t sub_145939b90(struct s_141c56ac0_0 *a1, void *a2)
{
    return sub_141c56ac0(a1, a2, 1);
}

void sub_145939ba0(struct class_146670a50 *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    v1 = a1->f0x10_64;
    v2 = (void *)a1 + 288;
    v3 = (void *)a1 + 256;
    sub_1453b5f70(v2);
    a1->f0x130_16 = 0;
    a1->f0x140_64 = v1;
    a1->f0x138_64 = (uint64_t)v3;
    if (a1->f0x132_16 == 0) {
        v4 = a1->f0x128_64;
        v5 = sub_144d9c140(4, 4);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x132_16 = 1;
        a1->f0x128_64 = v5;
    }
    sub_140763880(v2, 165); return;
}

int32_t sub_145939c40(uint32_t a1)
{
    void *v1, *v5;
    uint64_t v2;
    struct s_145939c40_32 *v3;
    uint32_t v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = (void *)sub_141b3e2c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_140d141e0(v1, local_48);
    local_38 = *(uint64_u *)local_48;
    v2 = sub_145104670(&local_38);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = (struct s_145939c40_32 *)sub_144f0eb80((uint32_t)v2, 0);
    if (v3 != NULL) {
        local_28 = *(uint128_t *)local_48;
        v4 = (uint32_t)sub_144e9b6c0(v3, &local_28, local_18, 5.0f);
        if (v4 != 0xffff) {
            v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x98_64 + 16) + ((v4 / 372) << 4));
            if (v5 != NULL) {
                return (*(uint32_u *)(v5 + (uint64_t)(v4 % 372) * 44 + 24) >> 9) & 1;
            }
        }
    }
    return 0;
}

void sub_145939d00(struct class_146670a50 *a1)
{
    struct s_141c56c90_0 *v1;
    struct s_145939d00_32 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint8_t v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x148_8 != 0) {
        return;
    }
    v1 = (struct s_141c56c90_0 *)sub_141b3e290(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145939d00_32 *)a1->f0x10_64;
    sub_141c56c90(v1, v2);
    v3 = a1->f0x2b8_32;
    if (v3 != 0) {
        if (v3 != 1) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(sub_141b3e2c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 0x2ad0);
        }
    } else {
        sub_145939e30(v1, &local_38, v2);
        v4 = local_38;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v5 = *(uint32_u *)(g_1461805d0 + ((uint64_t)(a1->f0x3b8_8 == 0) << 2));
        v6 = a1->f0x430_8;
        a1->f0x150_8 = a1->f0x418_8;
        a1->f0x151_8 = v6;
        local_48 = v4;
        sub_145939f10((void *)a1 + 328, v2->f0x9c_32, &local_48, v5);
    }
    return;
}

void sub_145939e30(struct s_145939e30_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2;

    if ((int32_t)a1->f0x1b4_32 >= 1) {
        v1 = (uint32_t)sub_145939e90(a1, a3);
        if (v1 != -1) {
            v2 = a1->f0x34_32;
            if (v2 != 0) {
                *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + ((uint32_t)*(uint8_t *)((void *)a1 + (uint32_t)(v1 % v2) + 328) << 4) + 64);
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int32_t sub_145939e90(struct s_145939e90_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    struct s_145939e90_32 *v3;
    uint64_t v4;

    sub_140004b40(&g_147effe30);
    v1 = a1->f0x1b4_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
        sub_144d9dab0(&g_147effe30);
        return v2;
    }
    v3 = (void *)a1 + 440;
    v4 = 0;
    do {
        if ((v3->f0x58_8 & 4) == 0) goto continue_145939ece;
        if (sub_144f3a220(v3->f0x40_32) == a2) {
            v2 = v3->f0x60_8;
            sub_144d9dab0(&g_147effe30);
            return v2;
        }
    continue_145939ece:
        v4 = v4 + 1;
        v3 = (void *)v3 + 104;
    } while (v4 < (uint64_t)v1);
    v2 = 0xffffffff;
    sub_144d9dab0(&g_147effe30);
    return v2;
}

void sub_145939f10(struct s_145939f10_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_145939f10_32 *v1;
    uint32_t v2, v7;
    float v3;
    uint8_t v4, v5;
    uint128_t v6;
    uint128_t local_48;

    v1 = (struct s_145939f10_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        v2 = 45;
    } else {
        v2 = ((uint32_t)((v1->f0x8e8_64 != 0) & (v1->f0x11_8 >> 3)) << 9) | 0x2d;
    }
    v3 = *(float_u *)&g_147ed5f60;
    v4 = a1->f0x8_8;
    v5 = a1->f0x9_8;
    if (!(v3 > 0.0f)) {
        v6 = 0xbf800000;
    } else {
        v6 = cosf(v3 * 0.017453292f);
    }
    v7 = v4 == 0 ? v2 : v2 | 2;
    local_48 = *(uint128_t *)a3;
    sub_140b8fe90(a1, &local_48, 40.0f, v5 == 0 ? v7 : v7 + 2048, 0x40000000, 0x3f800000, 0, 0, 0, 1, (uint32_t)v6, 0xbf800000, 0, 0xbf800000, a4, 0xbf800000, 0);
    return;
}

void sub_14593a040(struct class_146670a50 *a1)
{
    uint32_t v1, v7, v19, v23;
    void *v2, *v4;
    struct s_14593a040_33 *v3;
    struct s_14593a040_34 *v5;
    struct s_14593a040_32 *v6;
    struct s_14593a040_35 *v8;
    bool v9, v12;
    uint8_t v10, v11, v13, v15, v16, v18, v22;
    float v14;
    uint64_t v17, v20, v21, v24, v25;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_145939b80(v1) == 0) {
        v2 = (void *)sub_141b3e2c0(v1);
        v3 = (struct s_14593a040_33 *)VCALL(v2, 39)(v2);
        v4 = *(ptr_u *)v2;
        v5 = (struct s_14593a040_34 *)VTCALL(v4, 43)(v2);
        v6 = (struct s_14593a040_32 *)a1->f0x10_64;
        v7 = v6->f0x9c_32;
        v8 = (struct s_14593a040_35 *)sub_144dd7540(v7);
        v9 = v8 == NULL;
        if (v9) {
            v10 = 0;
        } else {
            v11 = v8->f0x10_8 >> 5;
            v10 = (v8->f0x898_64 != 0) & v11;
        }
        v12 = v5 == NULL;
        if (v12) {
            v13 = 0;
        } else {
            v13 = v5->f0x6138_64 != 0;
        }
        if ((v10 | v13) == 0) {
            v14 = a1->f0x30c_f32;
            if (v14 > 1e-6f && v14 > a1->f0xd4_f32) {
                return;
            }
        }
        if (v12) {
            v15 = 0;
        } else {
            v15 = v5->f0x6166_8 != 0;
        }
        if (v13 == 0) {
            v16 = 1;
        } else {
            v17 = sub_14593a3a0(v7);
            v16 = (uint8_t)v17 | v15;
        }
        if ((uint8_t)sub_145939b90(v3, v6) != 0) {
            if ((v3->f0x15b0_8 & 0xc) == 0) {
                if (((~v16 | v9) & 1) != 0) {
                    if (v9) goto L_14593a2cf;
                    v18 = v8->f0x10_32;
                } else {
                    v19 = v8->f0x10_32;
                    if ((v19 >> 11) & 1 && v8->f0x8e8_64 != 0) {
                        v20 = 3;
                        goto L_b52;
                    }
                    v18 = v19;
                }
                if ((v18 & 0x20) == 0 || v8->f0x898_64 == 0) {
                L_14593a2cf:
                    if ((uint8_t)sub_144dc0540(a1->f0x10_64, 0) == 0) {
                        if ((uint8_t)sub_142f22560(v3->f0x1408_64, (uint8_t)v3->f0x15b0_16) == 0) {
                            v21 = 5;
                        } else {
                            v21 = 7;
                        }
                        sub_14593a360(a1, v21);
                        goto L_b11;
                    }
                }
                v20 = 4;
            L_b52:
                sub_14546c910(a1, v20);
            }
        }
    L_b11:
        if (!v12) {
            if (((uint32_t)v3->f0x15b0_16 & 6) != 0) {
                if ((uint8_t)sub_141a080b0(v5, v6) != 0) {
                    if (((~v16 | v9) & 1) != 0) {
                        if (v9) goto L_14593a294;
                        v22 = v8->f0x10_32;
                    } else {
                        v23 = v8->f0x10_32;
                        if ((v23 >> 11) & 1 && v8->f0x8e8_64 != 0) {
                            v24 = 3;
                            sub_14546c910(a1, v24); return;
                        }
                        v22 = v23;
                    }
                    if ((v22 & 0x20) != 0 && v8->f0x898_64 != 0) {
                        v24 = 4;
                        sub_14546c910(a1, v24); return;
                    }
                L_14593a294:
                    if ((uint8_t)sub_144dc0540(v6, 0) != 0) {
                        v24 = 4;
                        sub_14546c910(a1, v24); return;
                    }
                    if ((uint8_t)sub_142f22560(v3->f0x1408_64, (uint8_t)v3->f0x15b0_16) == 0) {
                        v25 = 15;
                        sub_14593a360(a1, v25); return;
                    }
                    v25 = 7;
                    sub_14593a360(a1, v25); return;
                }
            }
        }
        if (!v9 && (v8->f0x10_8 & 0x20) != 0 && v8->f0x898_64 != 0) {
            v24 = 4;
            sub_14546c910(a1, v24); return;
        }
        if ((uint8_t)sub_144dc0540(v6, 0) != 0) {
            v24 = 4;
            sub_14546c910(a1, v24); return;
        }
        if (v12 || v5->f0x6138_64 == 0) {
            v25 = 7;
            sub_14593a360(a1, v25); return;
        }
        v25 = 13;
        sub_14593a360(a1, v25); return;
    }
    v24 = 12;
    sub_14546c910(a1, v24); return;
}
