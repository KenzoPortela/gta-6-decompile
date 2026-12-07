#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_140494ca0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_14049b720.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f50.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/script/script_140de85b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/audio/audio_14259ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/physics/physics_145149ca0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1443422d0(void)
{
    uint64_t v1, v2, v3, v6, v7, v26, v27, v44, v45;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43;
    uint32_t v5, v25;

    if (*(uint16_u *)&g_14ab4e6da != 0) {
        v1 = *(uint64_u *)&g_14ab4e6d0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14ab4e6ca != 0) {
        v2 = *(uint64_u *)&g_14ab4e6c0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1404952e0(&g_14ab4bd80);
    if (*(uint16_u *)&g_14ab4bd7a != 0) {
        v3 = *(uint64_u *)&g_14ab4bd70;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = *(ptr_u *)&g_14ab48d30;
    v5 = *(uint32_u *)&g_14ab48d28;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 912;
        v7 = 0;
        do {
            v8 = v4 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 912;
        } while (v6 != v7);
        v4 = *(ptr_u *)&g_14ab48d30;
    }
    *(uint32_u *)&g_14ab48d2c = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14ab48d28 = 0;
    *(uint64_u *)&g_14ab48d30 = 0;
    v24 = *(ptr_u *)&g_14ab48d20;
    v25 = *(uint32_u *)&g_14ab48d18;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 528;
        v27 = 0;
        do {
            v28 = v24 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 528;
        } while (v26 != v27);
        v24 = *(ptr_u *)&g_14ab48d20;
    }
    *(uint32_u *)&g_14ab48d1c = 0;
    if (v24 != NULL) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_14ab48d18 = 0;
    *(uint64_u *)&g_14ab48d20 = 0;
    if (*(uint16_u *)&g_14ab47f7a != 0) {
        v44 = *(uint64_u *)&g_14ab47f70;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (*(uint16_u *)&g_14ab47f6a != 0) {
        v45 = *(uint64_u *)&g_14ab47f60;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    sub_142598080(); return;
}

void sub_1443425e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149aa53d0 != 0) {
        v1 = *(uint64_u *)&g_149aa53c0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int8_t sub_144342600(uint64_t a1, struct s_144342600_1 *a2)
{
    if (a2->f0x90_32 == 25) {
        sub_144342680(a2);
    }
    return 1;
}

void sub_144342620(uint64_t a1, struct s_144342620_1 *a2)
{
    if (a2->f0x90_32 != 25) {
        return;
    }
    sub_144342640(a2); return;
}

void sub_144342640(void *a1)
{
    struct s_14056eb30_0 *v1;

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, &g_14678d1bb) != 0) {
        sub_142598a80(a1);
    }
    sub_14259ba30(); return;
}

void sub_144342680(void *a1)
{
    struct s_14056eb30_0 *v1;

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, &g_14678d1bb) != 0) {
        sub_142598de0(a1);
    }
    sub_14259ba30(); return;
}

void sub_1443426c0(void)
{
    struct s_1443426c0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_1443426c0_33 *v5, *v11;
    void *v6;
    struct s_1443426c0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000019;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 25) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_142598de0(v5);
        v8 = *(ptr_u *)&g_14abcd238;
        v10 = v5->f0x94_32 + 1;
        v9 = v8->f0x4_32;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_1443426c0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = (void *)v8 + 96;
    }
    sub_14259ba30(); return;
}

void sub_1443427e0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 4), 1)) {
        sub_142598330(); return;
    }
    if (a1 == 1) {
        sub_142597f70(); return;
    }
    return;
}

void sub_144342800(void)
{
    sub_1404952e0(&g_149aa5780);
    sub_1404952e0(&g_149aa5720);
    sub_1404952e0(&g_149aa56c0);
    sub_1404952e0(&g_149aa5660);
    sub_1404952e0(&g_149aa5600);
    sub_1404952e0(&g_149aa55a0);
    sub_1404952e0(&g_149aa5540);
    sub_1404952e0(&g_149aa54e0); return;
}

void sub_144342870(void)
{
    sub_1404952e0(&g_149aa5a88);
    sub_1404952e0(&g_149aa5a28);
    sub_1404952e0(&g_149aa59c8);
    sub_1404952e0(&g_149aa5968);
    sub_1404952e0(&g_149aa5908);
    sub_1404952e0(&g_149aa58a8);
    sub_1404952e0(&g_149aa5848);
    sub_1404952e0(&g_149aa57e8); return;
}

void sub_1443428e0(struct s_1452aa980_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v8, v15, v21;
    struct s_1443428e0_32 *v2;
    struct s_1443428e0_33 *v3;
    uint8_t v7, v10;
    uint16_t v9, v16, v22, v28, v32;
    void *v11, *v12, *v18, *v19, *v23, *v24, *v26, *v30, *v31, *v34, *v35;
    uint64_t v13, v20, v25, v27, v29, v33;
    int8_t v14;
    float v17;

    v1 = a5;
    v2 = (struct s_1443428e0_32 *)sub_140494d20(&g_14ab468c0, a2);
    v3 = (struct s_1443428e0_33 *)sub_140494d20(&g_14ab468c0, a3);
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        return;
    }
    sub_1452aa980(a1);
    if (v2 == NULL) {
        if (v3 == NULL) {
            v4 = as_u32(a4);
            v5 = 0xffffffff;
            v6 = 0xffffffff;
            v7 = 0;
            goto L_b30;
        }
        v8 = v3->f0x48_32;
        v9 = *(uint16_u *)&g_14ab46938;
        v10 = (uint8_t)v8 >> 7;
        v7 = v3->f0x20_32 != 0;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v4 = as_u32(a4);
            v5 = 0xffffffff;
            goto L_b26;
        }
        v11 = *(ptr_u *)&g_14ab46930;
        v12 = v11;
        v13 = (uint32_t)v9 << 3;
        while (*(uint64_u *)v12 != (uint64_t)v3) {
            if (v13 == 8) {
                v4 = as_u32(a4);
                v5 = 0xffffffff;
                goto L_b26;
            }
            v12 = v12 + 8;
            v13 = v13 - 8;
        }
        v14 = v8;
        v4 = as_u32(a4);
        v5 = (uint32_t)(((uint64_t)v12 - (uint64_t)v11) >> 3);
        v6 = 0xffffffff;
    } else {
        v15 = v2->f0x48_32;
        if (v3 == NULL) {
            v16 = *(uint16_u *)&g_14ab46938;
            v10 = (uint8_t)v15 >> 7;
            v7 = v2->f0x20_32 != 0;
            v17 = 1.0f - a4;
            v4 = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
            if (v16 == 0) {
                v5 = 0xffffffff;
                goto L_b26;
            }
            v18 = *(ptr_u *)&g_14ab46930;
            v19 = v18;
            v20 = (uint32_t)v16 << 3;
            while (*(uint64_u *)v19 != (uint64_t)v2) {
                if (v20 == 8) {
                    v5 = 0xffffffff;
                    goto L_b26;
                }
                v19 = v19 + 8;
                v20 = v20 - 8;
            }
            v14 = v15;
            v5 = (uint32_t)(((uint64_t)v19 - (uint64_t)v18) >> 3);
            v6 = 0xffffffff;
        } else {
            v21 = v15 | v3->f0x48_32;
            v10 = (uint8_t)v21 >> 7;
            v22 = *(uint16_u *)&g_14ab46938;
            v7 = (v3->f0x20_32 | v2->f0x20_32) != 0;
            if (v22 == 0) {
                v4 = as_u32(a4);
                v5 = 0xffffffff;
                goto L_b26;
            }
            v23 = *(ptr_u *)&g_14ab46930;
            v24 = v23;
            v25 = (uint64_t)v22 << 3;
            for (;;) {
                if (__builtin_expect(!!(*(uint64_u *)v24 == (uint64_t)v2), 1)) {
                    v5 = ((uint64_t)v24 - (uint64_t)v23) >> 3;
                    break;
                }
                if (__builtin_expect(!!(v25 == 8), 1)) {
                    v5 = 0xffffffff;
                    break;
                }
                v24 = v24 + 8;
                v25 = v25 - 8;
            }
            v26 = v23;
            v27 = (uint32_t)v22 << 3;
            for (;;) {
                if (*(uint64_u *)v26 == (uint64_t)v3) {
                    v14 = v21;
                    v4 = as_u32(a4);
                    v6 = ((uint64_t)v26 - (uint64_t)v23) >> 3;
                    break;
                }
                if (v27 == 8) {
                    v4 = as_u32(a4);
                    goto L_b26;
                }
                v26 = v26 + 8;
                v27 = v27 - 8;
            }
        }
    }
    if (v14 < 0) goto L_b33;
    goto L_b30;
L_b26:
    if (v10 != 0) {
        v6 = 0xffffffff;
        goto L_b33;
    }
    v6 = 0xffffffff;
L_b30:
    v28 = *(uint16_u *)&g_14ab47f68;
    if (v28 != *(uint16_u *)&g_14ab47f6a) {
        v29 = v28;
    } else {
        sub_14049b720(&g_14ab47f60, (uint64_t)v28 + 16, v28);
        v29 = *(uint16_u *)&g_14ab47f68;
    }
    v30 = *(ptr_u *)&g_14ab47f60;
    *(uint16_u *)&g_14ab47f68 = v29 + 1;
    v31 = v30 + (uint64_t)(uint16_t)v29 * 24;
    *(ptr_u *)v31 = a1;
    *(uint32_u *)(v31 + 8) = v4;
    *(uint32_u *)(v31 + 12) = v1;
    *(uint32_u *)(v31 + 16) = v5;
    *(uint32_u *)(v31 + 20) = v6;
    if (v7 == 0) {
        return;
    }
L_b33:
    v32 = *(uint16_u *)&g_14ab47f78;
    if (v32 != *(uint16_u *)&g_14ab47f7a) {
        v33 = v32;
    } else {
        sub_14049b720(&g_14ab47f70, (uint64_t)v32 + 16, v32);
        v33 = *(uint16_u *)&g_14ab47f78;
    }
    v34 = *(ptr_u *)&g_14ab47f70;
    *(uint16_u *)&g_14ab47f78 = v33 + 1;
    v35 = v34 + (uint64_t)(uint16_t)v33 * 24;
    *(ptr_u *)v35 = a1;
    *(uint32_u *)(v35 + 8) = v4;
    *(uint32_u *)(v35 + 12) = v1;
    *(uint32_u *)(v35 + 16) = v5;
    *(uint32_u *)(v35 + 20) = v6;
    return;
}

void sub_144342b70(void *a1, void *a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v14, *v31, *v38, *v43, *v49, *v54;
    uint128_t v2, v12, v37, v41, v55;
    uint64_t v3, v5, v9, v10, v23, v34, v39, v44, v45, v46;
    uint32_t v4, v26, v30, v33;
    uint8_t v6, v35;
    float v7, v8, v11, v13, v15, v16, v17, v18, v22, v24, v25, v28, v29, v32, v42, v52, v56, v57;
    struct s_1405dbe70_0 *v19;
    struct s_140240e40_0 *v20;
    struct s_1404aefe0_0 *v21;
    int32_t v27, v36, v47, v48;
    struct s_144342b70_42 *v40;
    int64_t v50;
    struct s_144342b70_43 *v51;
    struct s_144342b70_44 *v53;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;

    v1 = *(ptr_u *)&g_14ab46958;
    *(uint32_u *)(v1 + ((uint64_t)*(uint32_u *)&g_14ab47edc << 2)) = 0;
    *(float_u *)(v1 + ((uint64_t)*(uint32_u *)&g_14ab47ed8 << 2)) = f32_fma((float)*(int32_u *)&g_14ab5cddc, 2.777778e-7f, f32_fma((float)*(int32_u *)&g_14ab5cdd8, 0.00027777778f, f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0))) * 0.041666668f;
    v2 = sub_144d9df50();
    *(uint32_u *)(v1 + ((uint64_t)*(uint32_u *)&g_14ab47ee0 << 2)) = v2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
        v6 = v4;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
            a4 = __clobbered_xmm3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) != 0) {
            v5 = 92;
        } else {
            v5 = 88;
        }
    }
    v7 = *(float_u *)&g_14ab4bea4;
    v8 = (*(float_u *)(g_14a94bca4 + (int64_t)*(int32_u *)(g_14a210cb8 + v5) * 1840) - v7) / (*(float_u *)&g_14ab4bea8 - v7);
    *(uint32_u *)(*(uint64_u *)&g_14ab46958 + ((uint64_t)*(uint32_u *)&g_14ab47f20 << 2)) = ~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint32_u *)v3;
        a4 = __clobbered_xmm3;
    }
    if ((v6 & 6) != 0) {
        v9 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
            a4 = __clobbered_xmm3;
        }
        if ((v6 & 0x20) == 0) {
            v9 = 88;
        } else {
            v9 = 92;
        }
    }
    v10 = (int64_t)*(int32_u *)(g_14a210cb8 + v9) * 1840;
    v11 = *(float_u *)(g_14a94bca8 + v10);
    ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)(g_14a94bca0 + v10), *(uint32_u *)(g_14a94bca4 + v10), __noarg, a4,   &v12);
    v13 = v11 / *(float_u *)&g_14ab4be9c;
    v14 = *(ptr_u *)&g_14ab46958;
    *(uint32_u *)(v14 + ((uint64_t)*(uint32_u *)&g_14ab47ee4 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13));
    v15 = (v11 - as_f32((uint32_t)v12)) / (*(float_u *)&g_14ab4be9c - as_f32((uint32_t)v12));
    *(uint32_u *)(v14 + ((uint64_t)*(uint32_u *)&g_14ab47ee8 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15));
    v16 = *(float_u *)&g_14ab4bea0;
    v17 = (v11 - v16) / (*(float_u *)&g_14ab4be9c - v16);
    *(uint32_u *)(v14 + ((uint64_t)*(uint32_u *)&g_14ab47eec << 2)) = (uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17));
    v18 = v11 / *(float_u *)&g_14ab4bea0;
    *(uint32_u *)(v14 + ((uint64_t)*(uint32_u *)&g_14ab47ef0 << 2)) = ~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    v19 = *(ptr_u *)&g_14ab73228;
    local_e0 = 0;
    local_e4 = 0;
    local_dc = 0;
    if ((uint8_t)sub_140de85b0(v19, &local_e0, &local_e4, &local_dc) == 0) {
        v20 = *(ptr_u *)&g_14ab5cdf8;
        sub_1450e5730(&local_c8);
        v21 = (struct s_1404aefe0_0 *)sub_141775ab0(v20, &local_c8);
        if (v21 != NULL) {
            if ((uint8_t)sub_1408dc300(v21) != 0) {
                if ((uint8_t)sub_1404aefe0(v21, &local_e0, &local_e4, &local_dc) != 0) {
                    v22 = as_f32(local_e0) * as_f32(local_e4);
                    v23 = sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c36));
                    goto L_b12;
                }
            }
        }
        v24 = 0.0f;
        v25 = 0.0f;
        goto L_b22;
    }
    v22 = as_f32(local_e0) * as_f32(local_e4);
    v23 = sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c2a));
L_b12:
    v24 = f32_fma(v22, -0.016666668f, 1.0f);
    if (v23 == 0) {
        v25 = 0.0f;
    } else {
        v26 = *(uint32_u *)(v23 + 2000);
        if (v26 == 0) {
            v25 = 0.0f;
        } else {
            v27 = 0;
            v28 = 0.0f;
            do {
                v29 = v28 + *(float_u *)(v23 + ((int64_t)v27 << 2) + 720);
                v30 = v27 + 1;
                v27 = v30;
                v28 = v29;
            } while (v26 != (uint32_t)v27);
            v25 = v29 / (float)(int64_t)(uint64_t)v26;
        }
    }
L_b22:
    v31 = *(ptr_u *)&g_14ab46958;
    *(float_u *)(v31 + ((uint64_t)*(uint32_u *)&g_14ab47ef4 << 2)) = v24;
    *(float_u *)(v31 + ((uint64_t)*(uint32_u *)&g_14ab47ef8 << 2)) = v25;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v32 = f32_fma(*(float_u *)&g_14abbef4c, 0.5833333f, *(float_u *)&g_14ab4bb30);
            *(float_u *)&g_14ab4bb30 = v32;
            if (v32 >= 1.0f) {
                *(float_u *)&g_14ab4bb30 = v32 + -1.0f;
            }
        }
    }
    *(uint32_u *)(v31 + ((uint64_t)*(uint32_u *)&g_14ab47efc << 2)) = *(uint32_u *)&g_14ab4bb30;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v33 = *(uint32_u *)v3;
    if (((uint8_t)v33 & 6) != 0) {
        v34 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v35 = *(uint32_u *)v3;
        } else {
            v35 = v33;
        }
        if ((v35 & 0x20) == 0) {
            v34 = 88;
        } else {
            v34 = 92;
        }
    }
    v36 = *(uint32_u *)&g_14ab464d0;
    if (v36 >= 1) {
        v37 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v34) * 1840);
        v38 = *(ptr_u *)&g_14ab464c8;
        v39 = 0;
        for (;;) {
            v40 = *(ptr_u *)(v38 + (v39 << 3));
            if (v40 != NULL) break;
            v39 = v39 + 1;
            if ((uint64_t)v36 == v39) goto L_b45;
        }
        v41 = v_shuffle64x2(v37, v37, 1, 2);
        do {
            v42 = v40->f0xc4_f32;
            local_c8 = v37;
            sub_145150550((void *)v40 + 16, local_d8, &local_c8, (uint128_t)(uint32_t)-(int32_t)(0.0f != v42) & insert128(v41, as_u32(as_f32((uint32_t)v41) / v42), 0, 32));
            v43 = *(ptr_u *)&g_14ab46958;
            v44 = v40->f0xb4_32;
            v45 = v40->f0xb8_32;
            v46 = v40->f0xbc_32;
            *(uint32_u *)(v43 + ((uint64_t)v40->f0xb0_32 << 2)) = *(uint32_u *)local_d8;
            *(uint32_u *)(v43 + (v44 << 2)) = *(uint32_u *)&local_d8[4];
            *(uint32_u *)(v43 + (v45 << 2)) = *(uint32_u *)&local_d8[8];
            *(uint32_u *)(v43 + (v46 << 2)) = *(uint32_u *)&local_d8[12];
            v40 = (struct s_144342b70_42 *)v40->f0x100_64;
            if (v40 != NULL) continue;
            v47 = *(uint32_u *)&g_14ab464d0;
            v48 = v39 + 1;
            if (v48 >= v47) continue;
            v49 = *(ptr_u *)&g_14ab464c8;
            v50 = (int64_t)v48 + 1;
            for (;;) {
                v40 = *(ptr_u *)(v49 + (v50 << 3) - 8);
                if (v40 != NULL) break;
                if (v50 < v47) {
                    v50 = v50 + 1;
                } else {
                    break;
                }
            }
            v39 = v50 - 1;
        } while (v40 != NULL);
    }
L_b45:
    v51 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_14ab4bb34 = 0;
    if (v51 == NULL) {
        v52 = 0.0f;
    } else {
        v53 = (struct s_144342b70_44 *)sub_1450ea6d0(v51->f0x9c_32);
        if (v53 == NULL) {
            v52 = 0.0f;
        } else {
            v52 = as_f32((uint32_t)sub_14529bc70(v53->f0x80_32, v53->f0x88_32)) * 0.5f;
            *(float_u *)&g_14ab4bb34 = v52;
            if ((v53->f0x34_8 & 1) != 0) {
                v52 = v52 + 0.5f;
                *(float_u *)&g_14ab4bb34 = v52;
            }
        }
    }
    v54 = *(ptr_u *)&g_14ab46958;
    *(float_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f1c << 2)) = v52;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f00 << 2)) = *(uint32_u *)&g_14ab4bb38;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f04 << 2)) = *(uint32_u *)&g_14ab4bb3c;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f08 << 2)) = *(uint32_u *)&g_14ab4bb44;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f0c << 2)) = *(uint32_u *)&g_14ab4bb48;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f10 << 2)) = *(uint32_u *)&g_14ab4bb40;
    ((uint64_t (*)(FD_ANYARGS))sub_1404e1f50)(  &v55);
    v56 = f32_fma(as_f32((uint32_t)v55), 0.025f, 0.5f);
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f14 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56));
    v57 = as_f32((uint32_t)sub_14031cc70()) * 0.004f;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f18 << 2)) = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f24 << 2)) = *(uint32_u *)&g_14ab4bb4c;
    *(uint32_u *)(v54 + ((uint64_t)*(uint32_u *)&g_14ab47f28 << 2)) = *(uint32_u *)&g_14ab4bb50;
    return;
}

void sub_1443432f0(struct s_1443432f0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v14, v39, v58, v59, v72, v86, v87;
    void *v2, *v3, *v4, *v9, *v15, *v54, *v76, *v78;
    uint64_t v5, v16, v17, v20, v23, v26, v35, v38, v43, v44, v45, v49, v51, v53, v55, v60, v62, v63,
        v68, v69, v74, v75, v82;
    float v6, v7, v8, v10, v79;
    struct s_1443432f0_32 *v11;
    uint32_t v12, v13, v18, v19, v36, v37, v42, v48, v50, v52, v56, v57, v65, v67, v70, v73, v81, v83,
        v84, v85;
    v256_t v21, v22, v24, v25, v27, v28, v29, v31, v34;
    uint128_t v30, v32, v33, v40, v41, v46, v47, v61, v64, v77, v80;
    uint16_t v66;
    struct s_1452aa990_0 *v71;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = a1->f0x4_32;
    *(ptr_u *)&local_d8[8] = a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&local_d8[8] == 0), 0)) {
        if (v1 >= 1) {
            v3 = *(ptr_u *)&g_14ab46958;
            v4 = v2 + 20;
            v5 = 0;
            do {
                v6 = *(float_u *)(v4 - 16);
                v7 = *(float_u *)(v4 - 12);
                v8 = *(float_u *)(v4 - 4);
                v5 = v5 + 2;
                v9 = v3 + ((uint64_t)*(uint32_u *)(v4 - 20) << 2);
                v10 = *(float_u *)v9;
                *(float_u *)v9 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v7, v10)))) - v6) * (*(float_u *)v4 - v8) / f32_max_x86(0.001f, v7 - v6) + v8;
                v4 = v4 + 24;
            } while (v5 < (uint32_t)v1);
        }
    } else {
        v11 = *(ptr_u *)&local_d8[8];
        v12 = v1 >> 1;
        v13 = v12 + 31;
        v14 = v11->f0x4_32;
        v15 = (void *)v11->f0x8_64;
        v16 = (uint64_t)(((int64_t)((int32_t)((int32_t)v13 > -1 ? v13 : v12 + 62) >> 5) << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v17 = (uint64_t)local_d8 - v16;
        *(uint64_u *)&local_d8[16] = v12;
        v18 = v13 >> 5;
        if ((uint16_t)((uint32_t)v1 >> 1) == 0) {
            v19 = v12;
        } else {
            memset(v17, 0, (uint32_t)(uint16_t)(v13 >> 5) << 2);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
            v19 = *(uint64_u *)&local_d8[16];
        }
        *(uint32_u *)&local_d8[40] = v18;
        if ((v13 & 0x1fffe0) == 0) {
            *(uint64_u *)&local_d8[24] = 0;
        } else {
            v20 = (uint16_t)(v13 >> 5);
            if ((uint16_t)(v13 >> 5) >= 2) {
                v21 = concat256_128(ymm5h, xmm5);
                v22 = v_eq32x8(v21, v21);
                v23 = (uint32_t)(v20 + 6) & 0xfffffff8;
                v24 = zext256_64((uint64_t)(uint32_t)(v20 - 1) - 1);
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = 0;
                do {
                    v27 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                    v29 = xor256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), v22);
                    v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
                    v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v26,   v17,   trunc128_256(v31),   extract128_256(v31, 128),   &v32,   &v33);
                    v34 = xor256(concat256_128(v32, v33), v22);
                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   v17,   trunc128_256(v31),   trunc128_256(v34),   extract128_256(v31, 128),   extract128_256(v34, 128));
                    v26 = v26 + 8;
                } while (v23 != v26);
            }
            *(uint64_u *)&local_d8[24] = v20;
            v35 = v17 + (v20 << 2) - 4;
            *(uint32_u *)v35 = ~*(uint32_u *)v35 & (-(int32_t)((uint16_t)(v19 & 0x1f) == 0) | ~((uint32_t)0xffffffff << ((uint8_t)v19 & 0x1f)));
        }
        if (v14 < 1) {
            v36 = v13;
        } else {
            v37 = *(uint32_u *)&local_d8[40];
            v38 = *(uint64_u *)&local_d8[24];
            v39 = (uint32_t)*(uint64_u *)&local_d8[16] & 0xffff;
            v40 = (uint32_t)a3;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            *(uint32_u *)&local_d8[44] = v13;
            *(uint64_u *)&local_d8[32] = (uint32_t)v14;
            v42 = v38 - 1;
            v43 = v37 & 0xffff;
            v44 = 0;
            v36 = v13;
            v45 = (uint32_t)v14;
            do {
                if ((v36 & 0x1fffe0) == 0) {
                    v46 = 0x3f80000000000000;
                    v47 = 0x3f80000000000000;
                    goto continue_b31;
                }
                v48 = *(uint32_u *)(v2 + v44 * 12);
                v49 = 0;
                for (;;) {
                    v50 = *(uint32_u *)(v17 + (v49 << 2));
                    if (v50 != 0) break;
                    v49 = v49 + 1;
                    if (v43 == v49) {
                        v46 = 0x3f80000000000000;
                        v47 = 0x3f80000000000000;
                        goto continue_b31;
                    }
                }
                v51 = ((uint32_t)(uint16_t)v49 << 5) | ctz32(v50);
                for (;;) {
                    v52 = v51 << 1;
                    v53 = (uint32_t)v51 >> 5;
                    v54 = v2 + (uint64_t)v52 * 12;
                    if (*(uint32_u *)v54 == v48) {
                        v55 = v17 + (v53 << 2);
                        *(uint32_u *)v55 = *(uint32_u *)v55 & rol32(0xfffffffe, (uint8_t)v51 & 0x1f);
                        v46 = *(uint64_u *)(v54 + 4);
                        v47 = *(uint64_u *)(v2 + (uint64_t)(v52 | 1) * 12 + 4);
                    } else {
                        v56 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v51 & 0x1f) + 1)) & *(uint32_u *)(v17 + (v53 << 2));
                        for (;;) {
                            if (v56 != 0) {
                                v57 = v56;
                                break;
                            }
                            if (v42 == (uint32_t)v53) {
                                v46 = 0x3f80000000000000;
                                v47 = 0x3f80000000000000;
                                goto L_b30;
                            }
                            v53 = (uint32_t)v53 + 1;
                            v56 = *(uint32_u *)(v17 + (v53 << 2));
                        }
                        v58 = (uint32_t)v53 << 5;
                        v59 = ctz32(v57) | v58;
                        if (v59 < v39) goto continue_144343609;
                        v46 = 0x3f80000000000000;
                        v47 = 0x3f80000000000000;
                    }
                L_b30:
                    v45 = *(uint64_u *)&local_d8[32];
                    v36 = *(uint32_u *)&local_d8[44];
                    break;
                continue_144343609:
                    if (v58 <= -1) {
                        v46 = 0x3f80000000000000;
                        v47 = 0x3f80000000000000;
                        goto L_b30;
                    }
                    v51 = (uint32_t)v59;
                }
            continue_b31:
                v60 = (uint64_t)v15 + v44 * 12 + 4;
                v61 = *(uint64_u *)v60;
                v62 = v44 + 2;
                v63 = (uint64_t)v15 + (v44 | 1) * 12 + 4;
                v64 = *(uint64_u *)v63;
                *(uint64_u *)v60 = v_fmuladd32x4(v41, v_fsub32x4(v46, v61), v61);
                *(uint64_u *)v63 = v_fmuladd32x4(v41, v_fsub32x4(v47, v64), v64);
                v44 = v62;
            } while (v44 < v45);
        }
        v65 = *(uint64_u *)&local_d8[16];
        v66 = *(uint32_u *)&local_d8[40];
        v67 = *(uint64_u *)&local_d8[24];
        if (v67 == 0) {
            return;
        }
        v68 = 0;
        while (*(uint32_u *)(v17 + (v68 << 2)) == 0) {
            v68 = v68 + 1;
            if (v67 == v68) {
                return;
            }
        }
        if ((v36 & 0x1fffe0) == 0) {
            return;
        }
        v69 = 0;
        for (;;) {
            v70 = *(uint32_u *)(v17 + (v69 << 2));
            if (v70 != 0) break;
            v69 = v69 + 1;
            if (v66 == v69) {
                return;
            }
        }
        v71 = *(ptr_u *)&local_d8[8];
        v72 = v65 & 0xffff;
        v73 = v67 - 1;
        v74 = (((uint32_t)v69 & 0xffff) << 5) | ctz32(v70);
        do {
            v75 = v74 << 1;
            v76 = v2 + (uint64_t)(uint32_t)v75 * 12;
            v77 = insert128(a3, as_u32(as_f32((uint32_t)a3) * *(float_u *)(v76 + 4)), 0, 32);
            v78 = v2 + (uint64_t)(uint32_t)(v75 + 1) * 12;
            v79 = -1.0f + *(float_u *)(v78 + 8);
            v80 = insert128(a3, as_u32(as_f32((uint32_t)a3) * *(float_u *)(v78 + 4)), 0, 32);
            v81 = *(uint32_u *)v76;
            sub_1452aa990(v71, v81, v77, insert128(0xbf800000, as_u32(f32_fma(as_f32((uint32_t)a3), -1.0f + *(float_u *)(v76 + 8), 1.0f)), 0, 32));
            sub_1452aa990(v71, v81, v80, insert128(0xbf800000, as_u32(f32_fma(as_f32((uint32_t)a3), v79, 1.0f)), 0, 32));
            v82 = (uint32_t)v74 >> 5;
            v83 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v74 & 0x1f) + 1)) & *(uint32_u *)(v17 + (v82 << 2));
            if (v83 == 0) {
                do {
                    if (v73 == (uint32_t)v82) {
                        return;
                    }
                    v82 = (uint32_t)v82 + 1;
                    v84 = *(uint32_u *)(v17 + (v82 << 2));
                } while (v84 == 0);
                v85 = v84;
            } else {
                v85 = v83;
            }
            v86 = (uint32_t)v82 << 5;
            v87 = ctz32(v85) | v86;
            if (__builtin_expect(!!(v87 >= v72), 1)) {
                return;
            }
            v74 = (uint32_t)v87;
        } while (v86 > -1);
    }
    return;
}

int8_t sub_144343810(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 >= 1) {
        if (*(uint32_u *)a2 - 20 < 6) {
            return 1;
        }
        v1 = (uint32_t)a1;
        v2 = v1 - 1;
        v3 = 0;
        v4 = a2 + 12;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 - 20 <= 5) break;
            v4 = v4 + 12;
        }
        return v3 < v1;
    }
    return 0;
}

void sub_144343860(void)
{
    sub_1404952e0(&g_149aa5af0); return;
}

void sub_144343870(uint32_t a1, int32_t a2, float a3)
{
    struct s_144343870_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29,
        v30, v34, v35, v36, v37, v40, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55, v56,
        v58, v74, v75, v76, v77, v78, v83, v84, v86, v87, v88, v89, v91, v92, v95, v97, v98, v99, v100,
        v102, v103, v108, v109, v110, v111, v114, v115, v116, v117, v122, v123, v125;
    void *v4, *v12, *v15, *v38, *v41, *v53, *v69, *v70, *v72, *v73, *v79, *v81, *v85, *v93, *v96, *v101,
        *v106, *v112, *v120;
    uint128_t v9, v13, v39, v82, v90, v94, v107, v121;
    uint64_t v23, v25, v26, v32, v47, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71, v80,
        v104, v105, v113, v118, v119, v124;
    bool v24, v33;
    uint8_t v31;
    uint8_t local_c8[96];

    v1 = (struct s_144343870_32 *)sub_140494d20(&g_14ab468c0, a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x54_32;
    if (v2 == -1) {
        return;
    }
    if (*(int32_u *)(*(uint64_u *)&g_14ab46968 + (uint64_t)v2 * 112 + 4) <= a2) {
        return;
    }
    v3 = *(uint32_u *)&g_14ab48d18;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = v3 - 1;
        v4 = *(ptr_u *)&g_14ab48d20;
        v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v15 + (v17 << 5)) != v2) goto continue_144343dda;
                    v18 = v17 | (v11 << 4);
                    if (v18 == -1) {
                        v19 = v3 << 4;
                        goto L_b6;
                    }
                    v20 = v3 << 4;
                    if (v18 == v20) {
                        v19 = v18;
                        goto L_b6;
                    }
                    v19 = v18;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 528 + (v19 & 0xf)))) goto L_b6;
                        v21 = v19 + 1;
                        if (v20 == v21) {
                            v19 = v20;
                            goto L_b6;
                        }
                        v19 = v21;
                    }
                continue_144343dda:
                    v22 = (v16 - 1) & v16;
                    v16 = v22;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v19 = v3 << 4;
    } else {
        v4 = *(ptr_u *)&g_14ab48d20;
        v19 = v3 << 4;
    }
L_b6:
    v23 = (uint64_t)(v3 & 0xfffffff) * 528 + 16;
    v24 = f32_unordered(a3, -1.0f);
    v25 = (uint64_t)(v19 >> 4) * 528 + ((v19 & 0xf) << 5);
    v26 = v25 + 16;
    if (!f32_lessgreater(a3, -1.0f) && !v24 && v26 == v23) {
        return;
    }
    if (__builtin_expect(!!(v26 == v23), 1)) {
        *(uint64_u *)&local_c8[48] = 0xbf800000bf800000;
        *(uint64_u *)&local_c8[56] = 0xbf800000bf800000;
        *(float_u *)(local_c8 + ((uint64_t)(uint32_t)a2 << 2) + 48) = a3;
        *(uint128_u *)&local_c8[80] = *(uint128_t *)&local_c8[48];
        v27 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
        v29 = (v28 >> 16) ^ v28;
        v30 = v29 >> 7;
        v31 = (uint8_t)v29 & 0x7f;
        *(uint32_u *)&local_c8[44] = ((uint64_t)v29 & 0xffffffffffffff00) | v31;
        v32 = v3;
        for (;;) {
            v33 = (uint32_t)v32 == 0;
            if (__builtin_expect(!!(v33), 0)) {
                v34 = 0;
            } else {
                v35 = v32 - 1;
                v36 = v30;
                for (;;) {
                    v37 = v36 & v35;
                    v38 = v4 + (uint64_t)v37 * 528;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v40 != 0) {
                        v41 = v38 + 16;
                        v42 = (uint16_t)v40;
                        do {
                            v43 = ctz32(v42);
                            if (*(uint32_u *)(v41 + (v43 << 5)) != v2) goto continue_144343ac7;
                            v44 = (uint32_t)v32 << 4;
                            v45 = v43 | (v37 << 4);
                            if (v45 == v44) {
                                return;
                            }
                            v46 = v44 - 1;
                            v47 = v45;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v47 >> 4) * 528 + ((uint32_t)v47 & 0xf)))) {
                                    return;
                                }
                                if (v46 != (uint32_t)v47) {
                                    v47 = (uint32_t)(v47 + 1);
                                } else {
                                    break;
                                }
                            }
                            return;
                        continue_144343ac7:
                            v48 = (v42 - 1) & v42;
                            v42 = v48;
                        } while (v42 != 0);
                    }
                    v49 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                    if (v49 != 0) break;
                    v36 = v37 + 1;
                }
                v50 = *(uint32_u *)&g_14ab48d1c;
                if (v50 != (uint32_t)v32 * 1392 / 100) {
                    v51 = ctz32(v49);
                    v52 = (v37 << 4) | v51;
                    *(uint8_t *)(v38 + v51) = *(uint32_u *)&local_c8[44];
                    *(uint32_u *)&g_14ab48d1c = *(uint32_u *)&g_14ab48d1c + 1;
                    v53 = *(ptr_u *)&g_14ab48d20;
                    v54 = *(uint32_u *)&g_14ab48d18 << 4;
                    if (v52 == v54) {
                        v55 = v52;
                    } else {
                        v55 = v52;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v53 + (uint64_t)(v55 >> 4) * 528 + (v55 & 0xf)))) break;
                            v56 = v55 + 1;
                            if (v54 == v56) {
                                v55 = v54;
                                break;
                            }
                            v55 = v56;
                        }
                    }
                    v57 = ((v55 & 0xf) << 5) + ((uint64_t)v53 + (uint64_t)(v55 >> 4) * 528);
                    *(uint32_u *)(v57 + 16) = v2;
                    *(uint128_u *)(v57 + 32) = *(uint128_u *)&local_c8[80];
                    break;
                }
                v34 = v50;
            }
            v58 = v34 << 1;
            v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
            v60 = (v59 >> 1) | v59;
            v61 = (v60 >> 2) | v60;
            v62 = (v61 >> 4) | v61;
            v63 = (v62 >> 8) | v62;
            v64 = ((v63 >> 16) | v63) + 1;
            v65 = (v64 >> 4) * 528;
            v66 = sub_144d9c140(16, v65);
            *(uint64_u *)&g_14ab48d20 = v66;
            *(uint32_u *)&g_14ab48d18 = (uint32_t)(v64 >> 4);
            v67 = 0;
            do {
                *(uint64_u *)(v66 + v67) = 0x8080808080808080;
                *(uint64_u *)((void *)(v66 + v67) + 8) = 0x8080808080808080;
                v67 = v67 + 528;
            } while (v65 != v67);
            if (!v33) {
                v68 = (uint64_t)(uint32_t)v32 * 528 + (uint64_t)v4;
                v69 = v4;
                do {
                    v70 = v69 + 16;
                    v71 = 0;
                    do {
                        v72 = v69 + v71;
                        if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b40;
                        v73 = v70 + (v71 << 5);
                        v74 = *(uint32_u *)v73;
                        v75 = *(uint32_u *)&g_14ab48d18 - 1;
                        v79 = *(ptr_u *)&g_14ab48d20;
                        v76 = ((v74 >> 16) ^ v74) * 0x85ebca6b;
                        v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                        v78 = (v77 >> 16) ^ v77;
                        v80 = (v78 >> 7) & v75;
                        for (;;) {
                            v81 = v79 + v80 * 528;
                            v82 = *(uint128_t *)v81;
                            v83 = movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0));
                            if (v83 != 0) break;
                            v80 = ((uint32_t)v80 + 1) & v75;
                        }
                        v84 = ctz32(v83);
                        *(uint8_t *)(v81 + v84) = (uint8_t)v78 & 0x7f;
                        *(v256_u *)(v81 + (v84 << 5) + 16) = *(v256_u *)v73;
                        *(uint8_t *)v72 = 128;
                    continue_b40:
                        v71 = v71 + 1;
                    } while (v71 != 16);
                    v69 = v69 + 528;
                } while ((uint64_t)v69 != v68);
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v32 = *(uint32_u *)&g_14ab48d18;
            v4 = *(ptr_u *)&g_14ab48d20;
        }
    } else {
        v85 = v4 + v25;
        *(float_u *)(v85 + 16 + ((uint64_t)(uint32_t)a2 << 2) + 16) = a3;
        if (v3 == 0) {
            return;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)(v85 + 32))) & 7) != 7) {
            return;
        }
        v86 = v3 - 1;
        v87 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
        v89 = (v88 >> 16) ^ v88;
        v90 = (uint8_t)v89 & 0x7f;
        v91 = v89 >> 7;
        for (;;) {
            v92 = v91 & v86;
            v93 = v4 + (uint64_t)v92 * 528;
            v94 = *(uint128_t *)v93;
            v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v95 != 0) {
                v96 = v93 + 16;
                v97 = (uint16_t)v95;
                do {
                    v98 = ctz32(v97);
                    if (*(uint32_u *)(v96 + (v98 << 5)) != v2) goto continue_1443439eb;
                    v99 = (v92 << 4) | v98;
                    if (v99 == -1) {
                        return;
                    }
                    v100 = v99 >> 4;
                    v101 = *(ptr_u *)&g_14ab48d20;
                    v102 = v100;
                    v103 = v98 & 0xf;
                    for (;;) {
                        v104 = v100;
                        v105 = v104 * 528;
                        v106 = v101 + v105;
                        v107 = *(uint128_t *)v106;
                        v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                        v109 = v108 == 0 ? 16 : ctz32(v108);
                        if (__builtin_expect(!!(v100 != v102), 1)) {
                            if (v109 == 0) break;
                            v110 = *(uint32_u *)&g_14ab48d18;
                            v111 = v110 - 1;
                            v112 = v106 + 16;
                            v113 = 0;
                            while ((v114 = *(uint32_u *)v112, v115 = ((v114 >> 16) ^ v114) * 0x85ebca6b, v116 = ((v115 >> 13) ^ v115) * 0xc2b2ae35, v117 = ((v116 >> 7) ^ (v116 >> 23)) & v111, (v102 < v117 ? v110 : 0) + (v102 - v117) > (v100 < v117 ? v110 : 0) + (v100 - v117))) {
                                v113 = v113 + 1;
                                if (v109 == v113) {
                                    v118 = v109;
                                    goto L_b82;
                                }
                                v112 = v112 + 32;
                            }
                            v119 = v103;
                            v120 = v101 + (uint64_t)v102 * 528;
                            *(uint8_t *)(v120 + v119) = *(uint8_t *)(v106 + v113);
                            *(v256_u *)(v120 + (v119 << 5) + 16) = *(v256_u *)v112;
                            v101 = *(ptr_u *)&g_14ab48d20;
                            v106 = v101 + v105;
                            v121 = *(uint128_t *)v106;
                            v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                            v118 = v122 == 0 ? 16 : ctz32(v122);
                        } else {
                            v118 = v109;
                            v113 = v103;
                        }
                        v123 = v118 - 1;
                        if (v123 != (uint32_t)v113) {
                            v124 = (uint32_t)v113;
                            *(uint8_t *)(v106 + v124) = *(uint8_t *)(v106 + v123);
                            *(v256_u *)(v106 + (v124 << 5) + 16) = *(v256_u *)(v106 + ((uint64_t)v123 << 5) + 16);
                            v101 = *(ptr_u *)&g_14ab48d20;
                            v102 = v104;
                            v103 = v123;
                        } else {
                            v102 = v104;
                            v103 = v113;
                        }
                    L_b82:
                        if ((uint32_t)v118 != 16) break;
                        v100 = (v100 + 1) & (*(uint32_u *)&g_14ab48d18 - 1);
                    }
                    *(uint8_t *)(v101 + (uint64_t)v102 * 528 + v103) = 128;
                    *(uint32_u *)&g_14ab48d1c = *(uint32_u *)&g_14ab48d1c - 1;
                    return;
                continue_1443439eb:
                    v125 = (v97 - 1) & v97;
                    v97 = v125;
                } while (v97 != 0);
            }
            if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
            v91 = v92 + 1;
        }
    }
    return;
}

int32_t sub_144343ff0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14ab48d28;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab48d30;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 912;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 56) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

void *sub_144344080(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v22, v23;
    void *v2, *v7, *v13, *v18, *v25, *v27, *v28;
    uint64_t v5, v6, v14, v16, v17, v20, v24;
    uint128_t v8, v21;
    v256_t v19, v26;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab48d30;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 912;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab48d28;
            v12 = v11 + 0x1ffffff;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = v13 + 56;
            }
            v17 = v4;
            v18 = v2 + (uint64_t)v3 * 912;
            *(uint8_t *)(v18 + v17) = *(uint8_t *)(v7 + v14);
            v19 = *(v256_u *)v13;
            v20 = v17 * 56 + (uint64_t)v18;
            *(v256_u *)(v20 + 40) = *(v256_u *)(v13 + 24);
            *(v256_u *)(v20 + 16) = v19;
            v2 = *(ptr_u *)&g_14ab48d30;
            v7 = v2 + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 56;
            v26 = *(v256_u *)(v25 + 16);
            v27 = v7 + v24 * 56;
            *(v256_u *)(v27 + 40) = *(v256_u *)(v25 + 40);
            *(v256_u *)(v27 + 16) = v26;
            v2 = *(ptr_u *)&g_14ab48d30;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab48d28 - 1);
    }
    v28 = v2 + (uint64_t)v3 * 912;
    *(uint8_t *)(v28 + v4) = 128;
    *(uint32_u *)&g_14ab48d2c = *(uint32_u *)&g_14ab48d2c - 1;
    return v28;
}

void sub_144344230(uint32_t a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm2;
    void *v1, *v2;
    uint128_t v3, v4, v5;
    uint8_t local_68[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(v256_u *)local_68 = *(v256_u *)&g_14ab5cdc0;
    sub_1451ad0e0(local_68, 0, 0, f32_to_i32_trunc(a4 * 3600.0f));
    v3 = v_fmul32x4(v_sitof32x4((uint128_t)*(uint64_u *)&local_68[24]), 0x3495217d3991a2b4);
    v4 = insert128(xmm2, as_u32((f32_fma((float)*(int32_u *)&local_68[20], 0.016666668f, (float)*(int32_u *)&local_68[16]) + as_f32((uint32_t)v3) + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))) * 0.041666668f), 0, 32);
    v5 = sub_144344310(a2, v4, a1);
    *(uint32_u *)v2 = v5;
    if (a3 != a2) {
        v5 = sub_144344310(a3, v4, a1);
    }
    *(uint32_u *)v1 = v5;
    return;
}

float sub_144344310(uint32_t a1, uint128_t a2, uint32_t a3)
{
    void *v1, *v15, *v20, *v25, *v26;
    uint64_t v2, v3, v4, v5, v9, v12, v13, v16, v27;
    float v6, v14, v17, v18, v19, v21, v23, v24, v28;
    struct s_144344310_32 *v7;
    int32_t v8;
    uint128_t v10, v29;
    int32_t v11, v22;

    v1 = *(ptr_u *)&g_14ab7ed20;
    v2 = (uint64_t)a1 * 56 + *(uint64_u *)&g_14ab45eb8;
    if (a3 == 1136) {
        v3 = 8;
        v4 = *(uint32_u *)(v2 + v3);
    } else if (a3 != 500) {
        v4 = 0;
    } else {
        v5 = 12;
        v4 = *(uint32_u *)(v2 + v5);
    }
    v6 = *(float_u *)(v1 + (uint64_t)a3 * 24 + 8);
    v7 = (struct s_144344310_32 *)sub_140494d20(&g_14ab468c0, v4);
    if (v7 == NULL || (int8_t)v7->f0x48_8 < 0) {
        return v6;
    }
    v8 = v7->f0x54_32;
    if (v8 != -1) {
        v9 = *(uint64_u *)&g_14ab46968 + (uint64_t)v8 * 112;
        v10 = sub_144ebb9a0(a2, 1);
        v11 = *(uint32_u *)(v9 + 8);
        if (v11 < 2) {
            v12 = 0;
            v13 = 0;
            v14 = 0.0f;
        } else {
            v15 = *(ptr_u *)(v9 + 64);
            v16 = 1;
            for (;;) {
                v17 = *(float_u *)(v15 + (v16 << 2));
                if (v17 >= as_f32((uint32_t)v10)) break;
                v16 = v16 + 1;
                if ((uint64_t)v11 == v16) {
                    v12 = 0;
                    v13 = 0;
                    v14 = 0.0f;
                    goto L_b15;
                }
            }
            v12 = (uint32_t)(v16 - 1);
            v18 = *(float_u *)(v15 + (v12 << 2));
            v19 = (as_f32((uint32_t)v10) - v18) / f32_max_x86(0.001f, v17 - v18);
            v13 = (uint32_t)v16;
            v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19)));
        }
    L_b15:
        v20 = *(ptr_u *)(v9 + 80);
        v21 = *(float_u *)(v20 + (v12 << 2));
        v22 = *(uint32_u *)(v9 + 12);
        v23 = f32_fma(v14, *(float_u *)(v20 + (v13 << 2)) - v21, v21);
        if (v22 < 1) {
            v24 = v6;
            return f32_fma(v23, v24 - v6, v6);
        }
        v25 = *(ptr_u *)*(uint64_u *)(v9 + 96);
        v26 = *(ptr_u *)(v25 + (v12 << 4));
        v27 = 0;
        while (*(uint32_u *)v26 != a3) {
            v27 = v27 + 1;
            if ((uint64_t)v22 == v27) {
                v24 = v6;
                return f32_fma(v23, v24 - v6, v6);
            }
            v26 = v26 + 12;
        }
        v28 = *(float_u *)(v26 + 4);
        v24 = f32_fma(*(float_u *)(*(uint64_u *)(v25 + (v13 << 4)) + v27 * 12 + 4) - v28, v14, v28);
        return f32_fma(v23, v24 - v6, v6);
    }
    ((void (*)(FD_ANYARGS))sub_1452ab1a0)(v7, 255);
    ((void (*)(FD_ANYARGS))sub_140499250)(*(uint64_u *)v7->f0x40_64, a3,   &v29);
    sub_1452ab180(v7->f0x4c_32);
    v24 = as_f32((uint32_t)v29);
    v23 = 1.0f;
    return f32_fma(v23, v24 - v6, v6);
}

float sub_1443444f0(uint128_t a1)
{
    uint32_t v1, v2, v3;
    float v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[12];

    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0;
    sub_142370e40(a1, local_34);
    v1 = *(uint32_u *)local_34;
    v2 = *(uint32_u *)&local_34[4];
    if (__builtin_expect(!!(((v2 != -1) & (v1 != -1)) != 1), 0)) {
        v3 = 0xbf800000;
    } else {
        local_38 = 0;
        local_3c = 0;
        sub_144344230(500, v1, v2, a1, &local_38, &local_3c);
        v4 = as_f32(local_38);
        v3 = as_u32(f32_fma(as_f32(local_3c) - v4, *(float_u *)&local_34[8], v4));
    }
    return as_f32(v3);
}

uint64_t sub_144344590(uint32_t a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_140682040(&g_14ab468c0, a1);
    return sub_1443445d0((uint32_t)v1, a2, a3);
}

uint64_t sub_1443445d0(int32_t a1, float a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    if (a1 < 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14ab4bb58;
    if (v1 == -1) {
        return 0;
    }
    v2 = 0;
    v3 = 0xffffffff;
    for (;;) {
        v4 = (uint64_t)1 << ((uint8_t)v2 & 0x3f);
        if ((v1 >> (v2 & 0x3f)) & 1 && *(uint32_u *)(g_14ab4bb60 + (v2 << 2)) == (uint32_t)a1) {
            if (a3 != 0) break;
            return 0;
        }
        v5 = (v4 & v1) == 0 ? (v3 > -1 ? (uint32_t)v3 : (uint32_t)v2) : (uint32_t)v3;
        if (v2 == 63) {
            if (v5 < 0) {
                return 0;
            }
            *(uint64_u *)&g_14ab4bb58 = v1 | ((uint64_t)1 << ((uint64_t)(uint32_t)v5 & 0x3f));
            *(uint32_u *)(g_14ab4bb60 + ((uint64_t)(uint32_t)v5 << 2)) = a1;
            v2 = (uint32_t)v5;
            v4 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
            break;
        }
        v2 = v2 + 1;
        v3 = v5;
    }
    *(float_u *)(g_14ab4bc60 + (v2 << 2)) = a2;
    return v4;
}

void sub_144344670(uint32_t a1, uint128_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_140682040(&g_14ab468c0, a1);
    sub_1443446b0((uint32_t)v1, a2, a3); return;
}

void sub_1443446b0(int32_t a1, float a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 < 0) {
        return;
    }
    v1 = a3 & *(uint64_u *)&g_14ab4bb58;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (!((v1 >> (v2 & 0x3f)) & 1)) goto continue_1443446d5;
        v3 = v2 << 2;
        if (*(uint32_u *)(g_14ab4bb60 + v3) == (uint32_t)a1) {
            *(float_u *)(g_14ab4bc60 + v3) = a2;
            return;
        }
    continue_1443446d5:
        v2 = v2 + 1;
    } while (v2 != 64);
    return;
}

void sub_1443446f0(uint32_t a1, float a2)
{
    int32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v20;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    v256_t v19, v22;
    uint64_t v21;
    uint8_t local_78[17];
    uint8_t local_60[56];

    v1 = *(uint32_u *)&g_14ab48d28;
    if (v1 == 0) {
        v2 = v1 << 4;
    } else {
        v3 = *(ptr_u *)&g_14ab48d30;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 912;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 56) != a1) goto continue_14434476a;
                    v14 = v13 | (v7 << 4);
                    if (__builtin_expect(!!(v14 == -1), 0)) {
                        v2 = v1 << 4;
                        goto L_b15;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v2 = v14;
                        goto L_b15;
                    }
                    v2 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v2 >> 4) * 912 + (v2 & 0xf)))) goto L_b15;
                        v16 = v2 + 1;
                        if (v15 == v16) {
                            v2 = v15;
                            goto L_b15;
                        }
                        v2 = v16;
                    }
                continue_14434476a:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v2 = v1 << 4;
    }
L_b15:
    if ((v2 & 0xf) * 56 + (uint64_t)(v2 >> 4) * 912 == (uint64_t)(v1 & 0xfffffff) * 912) {
        v18 = (uint32_t)sub_140682040(&g_14ab468c0, a1);
        if (v18 != -1) {
            v19 = *(v256_t *)&g_14617b960;
            *(uint32_u *)local_60 = a1;
            *(uint32_u *)&local_60[4] = v18;
            *(float_u *)&local_60[8] = a2;
            *(v256_u *)&local_60[12] = v19;
            *(uint64_u *)&local_60[44] = 0;
            *(uint32_u *)&local_60[52] = 0;
            sub_1443448a0(local_78, local_60);
            if (*(uint8_t *)&local_78[16] == 1) {
                v20 = *(uint32_u *)&local_78[12];
                v21 = (uint64_t)(v20 & 0xf) * 56 + ((uint64_t)(v20 >> 4) * 912 + *(uint64_u *)local_78);
                *(uint32_u *)(v21 + 16) = a1;
                v22 = *(v256_u *)&local_60[24];
                *(v256_u *)(v21 + 20) = *(v256_u *)&local_60[4];
                *(v256_u *)(v21 + 40) = v22;
            }
        }
    }
    return;
}

void sub_1443448a0(struct s_1443448a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v54;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;
    v256_t v53;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab48d28;
        v2 = *(ptr_u *)&g_14ab48d30;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = v9 + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v12 + (uint64_t)v14 * 56) != v5) goto continue_144344944;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144344944:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = *(uint32_u *)&g_14ab48d2c;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(v9 + v23) = v7;
                *(uint32_u *)&g_14ab48d2c = *(uint32_u *)&g_14ab48d2c + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_14ab48d28 << 4;
                v25 = *(ptr_u *)&g_14ab48d30;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 912;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_14ab48d30 = v37;
        *(uint32_u *)&g_14ab48d28 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 912;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 912 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = v40 + 16;
                v42 = 0;
                do {
                    v43 = v40 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = *(ptr_u *)&g_14ab48d30;
                    v45 = v41 + v42 * 56;
                    v46 = *(uint32_u *)v45;
                    v47 = *(uint32_u *)&g_14ab48d28 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = v44 + v48 * 912;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v46 & 0x7f;
                    v53 = *(v256_u *)v45;
                    v54 = v49 + v52 * 56;
                    *(v256_u *)(v54 + 40) = *(v256_u *)(v45 + 24);
                    *(v256_u *)(v54 + 16) = v53;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = v40 + 912;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_144344bc0(uint32_t a1, uint128_t a2, float a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v25;
    void *v3, *v9, *v12, *v20, *v21;
    uint128_t v6, v10;
    uint64_t v19, v26;
    float v22, v23;
    v256_t v24, v27;
    uint8_t local_88[17];
    uint8_t local_70[56];

    v1 = (uint32_t)sub_140682040(&g_14ab468c0, a1);
    if (v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab48d28;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14ab48d30;
        v4 = v2 << 4;
    } else {
        v3 = *(ptr_u *)&g_14ab48d30;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 912;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 56) != a1) goto continue_144344c63;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v4 = v2 << 4;
                        goto L_b11;
                    }
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) goto L_b11;
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v4 = v16;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_144344c63:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b11:
    v19 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v19 != (uint64_t)(v2 & 0xfffffff) * 912) {
        v20 = v3 + (v19 + 16);
        v21 = v20 + 8;
        v22 = *(float_u *)v21;
        if (f32_lessgreater(v22, as_f32((uint32_t)a2)) || f32_unordered(v22, as_f32((uint32_t)a2))) {
            *(float_u *)(v20 + 12) = v22;
            v23 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
            *(float_u *)v21 = v23;
            *(float_u *)(v20 + 16) = (v23 - v22) / f32_max_x86(a3, 0.01f);
        }
    } else {
        v24 = *(v256_t *)&g_14617b980;
        *(uint32_u *)local_70 = a1;
        *(uint32_u *)&local_70[4] = v1;
        *(uint32_u *)&local_70[8] = a2;
        *(uint32_u *)&local_70[12] = 0;
        *(float_u *)&local_70[16] = as_f32((uint32_t)a2) / f32_max_x86(a3, 0.001f);
        *(v256_u *)&local_70[20] = v24;
        *(uint32_u *)&local_70[52] = 0;
        sub_1443448a0(local_88, local_70);
        if (*(uint8_t *)&local_88[16] == 1) {
            v25 = *(uint32_u *)&local_88[12];
            v26 = (uint64_t)(v25 & 0xf) * 56 + ((uint64_t)(v25 >> 4) * 912 + *(uint64_u *)local_88);
            *(uint32_u *)(v26 + 16) = a1;
            v27 = *(v256_u *)&local_70[24];
            *(v256_u *)(v26 + 20) = *(v256_u *)&local_70[4];
            *(v256_u *)(v26 + 40) = v27;
        }
    }
    return;
}

void sub_144344e10(uint32_t a1, uint128_t a2, uint128_t a3, float a4)
{
    uint32_t v1, v2, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22;
    void *v3, *v9, *v12, *v20;
    uint128_t v6, v10, v21;
    uint64_t v19, v23;
    v256_t v24;
    uint8_t local_98[17];
    uint8_t local_80[56];

    v1 = (uint32_t)sub_140682040(&g_14ab468c0, a1);
    if (v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab48d28;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14ab48d30;
        v4 = v2 << 4;
    } else {
        v3 = *(ptr_u *)&g_14ab48d30;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 912;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 56) != a1) goto continue_144344ec0;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v4 = v2 << 4;
                        goto L_b11;
                    }
                    v16 = v2 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) goto L_b11;
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v4 = v16;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_144344ec0:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v4 = v2 << 4;
    }
L_b11:
    v19 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v19 != (uint64_t)(v2 & 0xfffffff) * 912) {
        v20 = v3 + (v19 + 16);
        *(uint32_u *)(v20 + 20) = a3;
        *(uint32_u *)(v20 + 32) = a2;
        *(float_u *)(v20 + 44) = (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / f32_max_x86(a4, 0.001f);
    } else {
        *(uint32_u *)local_80 = a1;
        *(uint32_u *)&local_80[4] = v1;
        *(uint64_u *)&local_80[8] = 0x3f8000003f800000;
        *(uint32_u *)&local_80[16] = 0;
        v21 = (uint128_t)as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / f32_max_x86(a4, 0.001f));
        *(v256_u *)&local_80[20] = v_shuffle32x8(concat256_128(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(a3, a2, 0, 1, 2, 4)), *(v256_u *)&g_14617b9a0, 0, 9, 10, 3, 12, 13, 6, 15);
        *(uint32_u *)&local_80[52] = 0;
        sub_1443448a0(local_98, local_80);
        if (*(uint8_t *)&local_98[16] == 1) {
            v22 = *(uint32_u *)&local_98[12];
            v23 = (uint64_t)(v22 & 0xf) * 56 + ((uint64_t)(v22 >> 4) * 912 + *(uint64_u *)local_98);
            *(uint32_u *)(v23 + 16) = a1;
            v24 = *(v256_u *)&local_80[24];
            *(v256_u *)(v23 + 20) = *(v256_u *)&local_80[4];
            *(v256_u *)(v23 + 40) = v24;
        }
    }
    return;
}

void sub_144345060(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v21, v22, v29, v31, v32, v35, v37,
        v38, v39, v40;
    void *v2, *v8, *v11, *v19, *v20, *v28, *v33, *v36;
    uint128_t v5, v9, v30, v34;
    uint64_t v18, v23;
    int32_t v24, v26;
    int64_t v25;
    float v27;

    v1 = *(uint32_u *)&g_14ab48d28;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab48d30;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_14ab48d30;
        v4 = v1 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 912;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 56) != a1) goto continue_1443450d6;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 912 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_1443450d6:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (v3 & 0xf) * 56 + (uint64_t)(v3 >> 4) * 912;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 912) {
        return;
    }
    v19 = v2 + v18;
    v20 = v19 + 16;
    v21 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)*(uint32_u *)(v19 + 20) << 3)) + 84);
    if (v21 == -1) {
        v22 = v1;
    } else {
        v23 = *(uint64_u *)&g_14ab46968 + (uint64_t)v21 * 112 + 4;
        v24 = *(uint32_u *)v23;
        if (v24 < 1) {
            v22 = v1;
        } else {
            v25 = 0;
            v26 = v24;
            do {
                v27 = *(float_u *)(v20 + (v25 << 2) + 20);
                if (v27 != -1.0f) {
                    sub_144343870(a1, (uint32_t)v25, -1.0f);
                    v26 = *(uint32_u *)v23;
                }
                v25 = v25 + 1;
            } while (v25 < v26);
            v22 = *(uint32_u *)&g_14ab48d28;
        }
    }
    if (v22 == 0) {
        return;
    }
    v28 = *(ptr_u *)&g_14ab48d30;
    v29 = v22 - 1;
    v30 = (uint8_t)a1 & 0x7f;
    v31 = a1 >> 7;
    for (;;) {
        v32 = v31 & v29;
        v33 = v28 + (uint64_t)v32 * 912;
        v34 = *(uint128_t *)v33;
        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v35 != 0), 0)) {
            v36 = v33 + 16;
            v37 = (uint16_t)v35;
            do {
                v38 = ctz32(v37);
                if (*(uint32_u *)(v36 + (uint64_t)v38 * 56) != a1) goto continue_1443451f7;
                v39 = v38 | (v32 << 4);
                if (v39 == -1) {
                    return;
                }
                sub_144344080(v39); return;
            continue_1443451f7:
                v40 = (v37 - 1) & v37;
                v37 = v40;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
        v31 = v32 + 1;
    }
    return;
}
