#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b10.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141ba7b80(struct s_141ba7bf0_0 *a1)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_10;

    sub_141ba7bf0(a1);
    v1 = *(uint64_u *)&g_147528cf0;
    local_10 = v1;
    for (;;) {
        if (v1 < 0) {
            if ((uint8_t)sub_1400062d0(&g_147528cf0, 1, &local_10) != 0) break;
            v1 = local_10;
        } else {
            v2 = atomic_cas64((uint64_t)&g_147528cf0, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v3 = v1 == v2;
            v1 = v3 ? v1 : v2;
            if (local_10 == (uint64_t)v1) break;
            local_10 = v1;
        }
    }
    return 1;
}

int32_t sub_141ba7bf0(struct s_141ba7bf0_0 *a1)
{
    uint64_t rsi;
    uint64_t rbp;
    uint32_t v1, v2, v3, v25;
    uint64_t v4, v14, v17, v19, v21, v23, v27, v31;
    void *v5, *v7, *v13, *v18, *v20, *v22, *v24, *v26;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    uint8_t v15, v16, v28, v29;
    struct s_14128ba10_0 *v30;
    uint8_t local_228[48];
    uint8_t local_1f8[20];
    uint8_t local_1e0[32];
    uint64_t local_1c0;
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    v1 = a1->f0x70_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 > 5) {
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        v3 = (uint32_t)a1->f0x92_8 | 2;
        if (v3 != 3) {
            v4 = 0;
        } else {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x93_8 == 0);
        }
        a1->f0x91_8 = v4;
        if (a1->f0x80_32 == 0) {
            *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            v5 = (void *)a1->f0x170_64;
            if (strchr(v5, 46) == 0) {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, a1->f0x170_64, "zmt") != 0) {
                    v7 = (void *)"zmt";
                } else {
                    v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v8, a1->f0x170_64, "meta") != 0) {
                        v7 = (void *)"meta";
                    } else {
                        v9 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v9, a1->f0x170_64, "pso.meta") != 0) {
                            v7 = (void *)"pso.meta";
                        } else {
                            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                            if ((uint8_t)sub_14056eb10(v10, a1->f0x170_64, "xml") != 0) {
                                v7 = (void *)"xml";
                            } else {
                                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                                if ((uint8_t)sub_14056eb10(v11, a1->f0x170_64, "json") != 0) {
                                    v7 = (void *)"json";
                                } else {
                                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                                    if ((uint8_t)sub_14056eb10(v12, a1->f0x170_64, &g_14678d1bb) == 0) goto L_b17;
                                    v7 = (void *)&g_14678d1bb;
                                }
                            }
                        }
                    }
                }
                sub_140643cd0();
                sub_14128bb70(local_138, 256, a1->f0x170_64, v7);
            } else {
                sub_144e4cc20(local_138, "%s", v5);
            }
        L_b17:
            sub_140c1b970((void *)a1 + 368, local_138);
            v13 = (void *)sub_140968480(a1->f0x170_64, 1);
            a1->f0x88_64 = (uint64_t)v13;
            if (v13 == NULL) {
                a1->f0x70_32 = 5;
                return 0;
            }
            v4 = VCALL(v13, 31)(v13, a1->f0x170_64);
            a1->f0x80_32 = v4;
            if ((int32_t)v4 < 1) {
                a1->f0x70_32 = 5;
                return 0;
            }
            if (a1->f0x91_8 == 1) {
                v14 = (uint32_t)v4 & 0x7fffffff;
                ((int32_t (*)(FD_ANYARGS))sub_141420e90)((void *)a1 + 380, v14, a1->f0x92_8, a1->f0x178_16, 0,   &v4);
            }
        }
        a1->f0x70_32 = 1;
        break;
    case 1:
        v4 = *(int32_u *)(g_14674d444 + ((uint64_t)v1 << 2)) + (uint64_t)g_14674d444;
        break;
    case 2:
        goto L_b31;
    case 3:
        goto L_b35;
    case 4:
        return v2;
    case 5:
        ((fn_t)a1->f0x150_64)(((uint64_t)a1 + 271) & 0xfffffffffffffff0, g_14674d444);
        return 0;
    default:
        __unreachable();
    }
    if (a1->f0x78_64 != 0) {
        a1->f0x70_32 = 2;
    } else {
        v15 = a1->f0x91_8;
        if (v15 != 1) {
            v16 = v15;
        } else {
            v17 = sub_1455347e0((void *)a1 + 380);
            if ((uint8_t)v17 == 0) {
                return v2;
            }
            v16 = a1->f0x91_8;
        }
        if ((v16 & 1) == 0) {
            v18 = (void *)sub_144fc99c0(a1->f0x93_8, a1->f0x92_8);
            v19 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(v18, (int64_t)(int32_t)a1->f0x80_32, 16);
        } else {
            v19 = sub_140f83c30((void *)a1 + 380);
        }
        a1->f0x78_64 = v19;
        if (v19 == 0) {
            a1->f0x70_32 = 5;
            return 0;
        }
        a1->f0x70_32 = 2;
    }
L_b31:
    v20 = (void *)a1->f0x88_64;
    if (v20 == NULL) {
        a1->f0x70_32 = 3;
    } else {
        v21 = VCALL(v20, 4)(v20, a1->f0x170_64, 1);
        if (v21 == -1) {
            a1->f0x70_32 = 5;
            return 0;
        }
        v22 = (void *)a1->f0x88_64;
        v23 = VCALL(v22, 10)(v22, v21, a1->f0x78_64, a1->f0x80_32);
        v24 = (void *)a1->f0x88_64;
        VCALL(v24, 17)(v24, v21);
        if ((uint32_t)v23 != a1->f0x80_32) {
            a1->f0x70_32 = 5;
            return 0;
        }
        rbp = (uint32_t)v23;
        a1->f0x70_32 = 3;
    }
L_b35:
    sub_141285b10(local_1f8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = a1->f0x94_32;
    *(uint32_u *)&local_1f8[8] = v25;
    *(uint64_u *)local_1f8 = a1->f0x168_64;
    if (((uint8_t)v25 & 4) != 0) {
        *(uint64_u *)&local_1f8[12] = 0x100000000;
    }
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    *(uint8_t *)&local_1b8[125] = a1->f0x93_8;
    *(uint8_t *)&local_1b8[126] = a1->f0x92_8;
    *(uint8_t *)&local_1b8[122] = 1;
    *(uint128_u *)&local_1e0[8] = *(uint128_u *)((void *)a1 + 400);
    *(ptr_u *)local_1e0 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = (void *)*(uint64_t __seg_gs *)0x58;
        v27 = *(uint64_u *)v26 + 4696;
        v28 = *(uint8_t *)(*(uint64_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_1e0[24] = *(uint64_u *)v27;
        if (v28 == 0) {
            sub_1455db994();
        }
    } else {
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
        *(uint64_u *)&local_1e0[24] = *(uint64_u *)v27;
    }
    *(ptr_u *)v27 = local_1e0;
    if (a1->f0x88_64 == 0) {
        v29 = 0;
    } else if ((uint8_t)sub_14128b960() == 0) {
        v29 = 0;
    } else {
        local_1c0 = a1->f0x170_64;
        sub_144dac8f0(local_138, &local_1c0, 256);
        sub_140643cd0();
        if ((uint8_t)sub_140643c90(a1->f0x170_64) == 0) {
            v30 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v30, local_138, 256, a1->f0x170_64, &g_14678d1bb, 0);
        }
        sub_140643cd0();
        sub_14128b9b0(local_138, 256, local_138);
        *(uint16_u *)(local_228 + strlen(local_138) + 240) = 47;
        sub_14128b980(local_138);
        v29 = 1;
    }
    sub_1409df920(local_1f8, local_138, a1->f0x78_64, a1->f0x80_32, a1->f0x170_64, local_1b8);
    if ((*(uint8_t *)&local_1b8[120] & 0xfe) == 2) {
        a1->f0x90_8 = 0;
        *(uint8_t *)&local_1b8[120] = 2;
    }
    if (v29 != 0) {
        sub_14128b850();
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0xe8_64))(((uint64_t)a1 + 167) & 0xfffffffffffffff0, (void *)a1 + 368, local_1b8, a1->f0x78_64, a1->f0x80_32)   == 0) {
        sub_140107cf0(local_1f8, local_1b8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    a1->f0x70_32 = 4;
    *(ptr_u *)local_1e0 = (void *)&g_14667d140;
    v31 = *(uint64_u *)&local_1e0[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v27 = v31;
    return v2;
}
