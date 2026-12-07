#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_140633e40.h"
#include "americas/src/sub_story/game/network/network_1412c5560.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3310.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3370.h"

void sub_140633ab0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_38[32];

    v1 = ((uint32_t)a1 + (uint32_t)a2) | (((a1 & 0xffffffff00000000) + a2) & 0xffffffff00000000);
    sub_140633e40(*(uint32_u *)&g_147665d60, local_38, v1, a4);
    v2 = v_fadd32x4(*(uint128_t *)&local_38[16], *(uint128_u *)local_38);
    if ((uint8_t)sub_145350030(((uint64_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * 0.5f) << 32) | as_u32(as_f32((uint32_t)v2) * 0.5f)) == 0) {
        return;
    }
    sub_140633ce0(v1); return;
}

int32_t sub_140633b40(struct s_140633b40_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v5, v7, v9;
    void *v6;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1476666d8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint32_t)sub_1455b3310(a1->f0x0_64);
            if (v4 == -1) {
                *(uint64_u *)a2 = 0;
            } else {
                v5 = *(uint64_u *)&g_147665d80 + (uint64_t)v4 * 656;
                v6 = (void *)(v5 + (uint64_t)*(uint32_u *)(v5 + 56) * 24);
                *(uint32_u *)(v6 + 16) = *(uint32_u *)&g_14a9437ac;
                v7 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4((uint32_t)*(uint16_u *)(*(uint64_u *)(v6 + 8) + ((uint64_t)(*(uint32_u *)&g_147665d64 * a1->f0xc_32 + a1->f0x8_32) << 1)))), u128(0x3c0080813c008081, 0x3c0080813c008081), u128(0xbf800000bf800000, 0xbf800000bf800000));
                *(uint64_u *)a2 = v7;
            }
            v8 = ((uint64_t)&g_1476666e0 & 0xffffffffffffff00) | (uint8_t)(v4 != -1);
            sub_140323580(&g_1476666d8);
            return v8;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)*(uint64_u *)&g_1476666e0 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = *(uint64_u *)&g_1476666e0;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = *(uint64_u *)&g_1476666e0;
                } else {
                    v15 = atomic_cas64((uint64_t)&g_1476666e0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = *(uint64_u *)&g_1476666e0;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180(&g_1476666e0, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&g_1476666e0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_140633ce0(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v5, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1476666d8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if ((uint32_t)sub_1455b3310(a1) == -1) {
                if ((uint32_t)sub_1455b3370(a1) == -1) {
                    v4 = (uint32_t)sub_1412c5560();
                    if (v4 != -1) {
                        v5 = *(uint64_u *)&g_147665d80 + (uint64_t)v4 * 656;
                        *(uint32_u *)(v5 + 60) = 1;
                        *(uint64_u *)(v5 + 64) = a1;
                    }
                }
            }
            sub_140465670(&g_1476666d8); return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_1476666d8, v1, v1 + 0x10000);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_1476666e8 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_1476666e8;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_1476666e8;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_1476666e8;
        do {
            local_38 = v15;
            for (; v15 <= 4294967295; v15 = local_38) {
                if ((uint8_t)sub_140006180(&g_1476666e8, 1, &local_38) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_1476666e8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (local_38 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}
