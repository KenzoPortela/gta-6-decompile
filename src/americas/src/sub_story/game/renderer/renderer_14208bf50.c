#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14208bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_14121b120.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002240.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd37f0.h"

int32_t sub_14208bf50(struct s_14208bf50_0 *a1, struct s_14208bf50_1 *a2, void *a3, uint32_t a4)
{
    uint64_t r13;
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14208bf50_32 *v3;
    uint8_t v5, v6;
    struct s_14208bf50_33 *v7;

    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        if (v1 > 4 || a1 == a3) {
            return 0;
        }
        if (a2->f0x30_8 != 2) {
            return 0;
        }
        if ((uint8_t)a4 != 0) {
            if ((uint8_t)(a2->f0xfa_8 - 12) > 2) break;
            if ((void *)a1 == a2) {
                return 1;
            }
            if (a1->f0x30_8 != 2 || (uint8_t)(a1->f0xfa_8 - 12) > 2) {
                v2 = 1;
            } else {
                if ((uint8_t)sub_14138ba40(a1, a2) != 0) {
                    return 1;
                }
                v2 = 1;
            }
        } else {
            if ((void *)a1 == a2) {
                return 1;
            }
            v2 = 0;
        }
        v3 = (struct s_14208bf50_32 *)sub_144f515e0(a1);
        v4 = (v2 & 0xffffffffffffff00) | 1;
        if ((void *)v3 == a2) {
            return v4;
        }
        v5 = v3->f0x30_8;
        v6 = v5;
        if ((uint8_t)a4 == 0 || v5 != 2) {
            r13 = v6;
        } else {
            r13 = (r13 & 0xffffffffffffff00) | 2;
            if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
                if ((uint8_t)sub_14138ba40(v3, a2) != 0) {
                    return v4;
                }
            }
        }
        if (!(((uint32_t)28 >> ((uint32_t)(uint8_t)r13 & 0x1f)) & 1)) break;
        v7 = (struct s_14208bf50_33 *)sub_1450bb780(v3->f0x9c_32);
        if (v7 == NULL) break;
        v1 = v1 + 1;
        a1 = (struct s_14208bf50_0 *)sub_144ecd460(v7->f0x8_64);
        if (a1 == NULL) {
            return 0;
        }
    }
    return 0;
}

int8_t sub_14208c0a0(struct s_14208c0a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14208c0a0_33 *v3, *v17;
    struct s_14208c0a0_34 *v4;
    uint32_t v5, v11, v12, v18;
    void *v6;
    struct s_14121b120_0 *v7;
    struct s_14208bf50_0 *v8;
    bool v9, v15;
    uint8_t v10, v16;
    struct s_14121b120_0 *v13;
    struct s_14208bf50_0 *v14;

    v1 = a1->f0x688_64;
    v2 = a1->f0x8_64;
    v3 = (struct s_14208c0a0_33 *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4));
    if (*(uint16_u *)((void *)v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = NULL;
    } else {
        v4 = (struct s_14208c0a0_34 *)v3->f0x0_64;
    }
    v5 = a1->f0x238_32;
    v6 = (void *)(v2 & 0xfffffffffffffff0);
    if ((v5 >> 16) & 1) {
        v7 = (struct s_14121b120_0 *)sub_145002240(v5, a1->f0xb38_32);
        v8 = (struct s_14208bf50_0 *)sub_1450021b0(v1);
        v9 = v7 == NULL;
        if ((v9 | (v8 == NULL)) == 0) {
            if ((uint8_t)sub_14208bf50(v8, v7, v6, 0) == 0) {
                sub_140e389b0(a1, 0, 0);
            }
        } else {
            if (v4 != NULL) {
                v10 = v4->f0x155_8;
                if (v10 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v10 & 0x1f)) & 1) goto L_b27;
            }
            if ((uint8_t)sub_144fc6390(a1) == 0) goto L_b6;
            if (!v9) {
                if ((uint8_t)sub_14121b120(v7, v6) != 0) goto L_b6;
            }
        L_b27:
            if ((uint8_t)sub_143cafe50(*(uint32_u *)(v6 + 156)) != 0) {
                sub_140e389b0(a1, 0, 0);
            }
        }
    }
L_b6:
    v11 = a1->f0x234_32;
    v12 = a1->f0xb30_32;
    if ((v11 >> 20) & 1) {
        v13 = (struct s_14121b120_0 *)sub_1450021f0(v11, v12);
        v14 = (struct s_14208bf50_0 *)sub_1450021b0(a1->f0x688_64);
        v15 = v13 == NULL;
        if ((v15 | (v14 == NULL)) == 0) {
            if ((uint8_t)sub_14208bf50(v14, v13, v6, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
            }
        } else {
            if (v4 != NULL) {
                v16 = v4->f0x155_8;
                if (v16 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v16 & 0x1f)) & 1) goto L_b33;
            }
            if ((uint8_t)sub_144fc6390(a1) == 0) {
                return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
            }
            if (!v15) {
                if ((uint8_t)sub_14121b120(v13, v6) != 0) {
                    return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
                }
            }
        L_b33:
            if ((uint8_t)sub_143cafe50(*(uint32_u *)(v6 + 156)) == 0) {
                return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
            }
        }
    } else {
        if (v12 == 0x1ffff) {
            return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        }
        v17 = *(ptr_u *)&g_14abbe8c8;
        v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((~v18 & v17->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v12 & 0xfffe0000) || v17->f0x0_64 == 0) {
            return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
        }
    }
    sub_145bd37f0(a1, 0, 0);
    return (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}
