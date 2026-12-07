#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d080.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140623b60.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03910.h"
#include "americas/src/sub_story/game/audio/audio_141170e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14162c4d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bbc10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_144d4f350(uint64_t a1, uint64_t a2, struct s_144d4f350_2 *a3, uint64_t a4)
{
    struct s_144d4f350_32 *v1;
    struct s_144d4f350_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d4f350_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d513b0(*(uint64_u *)(v1->f0x28_64 + 152), v1->f0x40_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_140f03990(&local_10);
        return;
    }
    v2 = (struct s_144d4f350_35 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_140f03990(local_28);
    sub_140f03990(&local_10);
    return;
}

void sub_144d4f3e0(uint64_t a1, uint64_t a2, struct s_144d4f3e0_2 *a3, uint64_t a4)
{
    struct s_144d4f3e0_32 *v1;
    struct s_144d4f3e0_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d4f3e0_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d51140(*(uint64_u *)(v1->f0x28_64 + 152), v1->f0x40_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d4f3e0_35 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d4f470(uint64_t a1, uint64_t a2, struct s_144d4f470_2 *a3, uint64_t a4)
{
    struct s_144d4f470_32 *v1;
    struct s_144d4f470_35 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d4f470_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d50f30(*(uint64_u *)(v1->f0x28_64 + 152), v1->f0x40_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d4f470_35 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d4f500(uint64_t a1, struct s_144d4f500_1 *a2, struct s_144d4f500_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4f500_32 *v1;

    v1 = (struct s_144d4f500_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d50d70(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d4f520(uint64_t a1, uint64_t a2, struct s_144d4f520_2 *a3, uint64_t a4)
{
    struct s_144d50890_0 *v1;
    struct s_144d4f520_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d50890_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d50890(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d4f520_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d4f5a0(uint64_t a1, struct s_144d4f5a0_1 *a2, struct s_144d4f5a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4f5a0_32 *v1;

    v1 = (struct s_144d4f5a0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d50480(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d4f5c0(uint64_t a1, uint64_t a2, struct s_144d4f5c0_2 *a3, uint64_t a4)
{
    struct s_144d50160_0 *v1;
    struct s_144d4f5c0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d50160_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d50160(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d4f5c0_33 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d4f640(uint64_t a1, struct s_144d4f640_1 *a2, struct s_144d4f640_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4f640_32 *v1;

    v1 = (struct s_144d4f640_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d4ffd0(a3->f0x10_64, v1->f0x10_64); return;
    }
    return;
}

void sub_144d4f660(uint64_t a1, uint64_t a2, struct s_144d4f660_2 *a3, uint64_t a4)
{
    struct s_144d4f660_32 *v1;
    struct s_144d4f660_34 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d4f660_32 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d4fd40(v1->f0x28_64, v1->f0x40_64, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d4f660_34 *)local_10;
    v3 = *(ptr_u *)&local_28[16];
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d4f6e0(uint64_t a1, struct s_144d4f6e0_1 *a2, struct s_144d4f6e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d4f6e0_32 *v1;
    struct s_144d4f780_0 *v2;
    struct s_144d4f780_2 *v3;
    uint8_t v4, v5;
    struct s_144d4f6e0_33 *v6;
    struct s_144d4f6e0_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d4f6e0_32 *)a6;
    v2 = (struct s_144d4f780_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_144d4f780_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d4f780(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}

void sub_144d4f780(struct s_144d4f780_0 *a1, void *a2, struct s_144d4f780_2 *a3)
{
    struct s_144d4f780_33 *v1, *v4;
    struct s_144d4f780_36 *v2;
    uint32_t v3, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_1445b2340_0 *v5;
    struct s_1445b2340_0 *v6;
    uint128_t v7;
    uint64_t v8, v9;
    double v10;
    struct s_144d4f780_34 *v12;
    uint8_t local_358[40];
    uint64_t local_330;
    uint8_t local_328[16];
    uint8_t local_308[16];
    uint8_t local_2e8[16];
    uint8_t local_2c8[16];
    uint8_t local_2a8[16];
    uint8_t local_288[16];
    uint8_t local_268[16];
    uint8_t local_248[16];
    uint8_t local_228[16];
    uint8_t local_208[16];
    uint8_t local_1e8[16];
    uint8_t local_1c8[16];
    uint8_t local_1a8[16];
    uint8_t local_188[16];
    uint8_t local_168[16];
    uint8_t local_148[16];
    uint8_t local_128[64];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];

    if (a3 == NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 152);
        sub_1417f52e0(local_328, 2007, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_328);
        v2 = *(ptr_u *)&local_328[8];
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    } else {
        if (a3->f0x88_64 == 0) {
            VCALL(a3, 27)(a3);
        }
        v4 = *(ptr_u *)(a1->f0x28_64 + 152);
        *(uint32_u *)local_328 = 0;
        *(uint64_u *)&local_328[8] = 0;
        *(uint32_u *)local_308 = 0;
        *(uint64_u *)&local_308[8] = 0;
        *(uint32_u *)local_2e8 = 0;
        *(uint64_u *)&local_2e8[8] = 0;
        local_330 = 0;
        *(uint32_u *)local_2c8 = 0;
        *(uint64_u *)&local_2c8[8] = 0;
        *(uint32_u *)local_2a8 = 0;
        *(uint64_u *)&local_2a8[8] = 0;
        *(uint32_u *)local_288 = 0;
        *(uint64_u *)&local_288[8] = 0;
        *(uint32_u *)local_268 = 0;
        *(uint64_u *)&local_268[8] = 0;
        *(uint32_u *)local_248 = 0;
        *(uint64_u *)&local_248[8] = 0;
        *(uint32_u *)local_228 = 0;
        *(uint64_u *)&local_228[8] = 0;
        *(uint32_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0;
        *(uint32_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[8] = 0;
        *(uint32_u *)local_1c8 = 0;
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint32_u *)local_1a8 = 0;
        *(uint64_u *)&local_1a8[8] = 0;
        *(uint32_u *)local_188 = 0;
        *(uint64_u *)&local_188[8] = 0;
        *(uint32_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        *(uint32_u *)local_148 = 0;
        *(uint64_u *)&local_148[8] = 0;
        v5 = (struct s_1445b2340_0 *)a1->f0x40_64;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        sub_1445b2340(v5, local_88);
        v6 = (struct s_1445b2340_0 *)a3->f0x88_64;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        sub_1445b2340(v6, local_b8);
        sub_1445be050(local_b8, local_128);
        sub_140624470(local_e8, local_128, local_88);
        v7 = *(uint128_t *)&local_e8[32];
        *(v256_u *)local_128 = *(v256_u *)local_e8;
        *(uint128_t *)&local_128[32] = v7;
        *(uint64_u *)&local_128[48] = 0;
        *(uint64_u *)&local_128[56] = 0x3f80000000000000;
        v8 = 0;
        v9 = (uint64_t)local_328;
        do {
            v10 = (double)*(float_u *)(local_358 + (v8 << 2) + 560);
            v11 = *(uint32_u *)v9;
            if ((v11 & 0x1e) <= 9) goto continue_b5;
            if ((v11 >> 9) & 1) {
                sub_141a1bbd0(v9);
            } else {
                sub_145282af0(v9);
            }
        continue_b5:
            *(uint32_u *)v9 = (*(uint32_u *)v9 & 0xffffffe0) | 4;
            *(double_u *)(v9 + 16) = v10;
            v8 = v8 + 1;
            v9 = v9 + 32;
        } while (v8 != 16);
        if ((uint8_t)sub_140d04910(v4, &local_330, v4->f0x320_64, 16, local_328) == 0) {
            v12 = (struct s_144d4f780_34 *)local_330;
            if (v12 != NULL) {
                v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
            }
        } else {
            v12 = (struct s_144d4f780_34 *)local_330;
            v12->f0xc0_64 = a1->f0x40_64;
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v12;
        v13 = *(uint32_u *)local_148;
        if ((v13 & 0x1e) >= 10) {
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(local_148);
            } else {
                sub_145282af0(local_148);
            }
        }
        v14 = *(uint32_u *)local_168;
        if ((v14 & 0x1e) >= 10) {
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(local_168);
            } else {
                sub_145282af0(local_168);
            }
        }
        v15 = *(uint32_u *)local_188;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(local_188);
            } else {
                sub_145282af0(local_188);
            }
        }
        v16 = *(uint32_u *)local_1a8;
        if ((v16 & 0x1e) >= 10) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(local_1a8);
            } else {
                sub_145282af0(local_1a8);
            }
        }
        v17 = *(uint32_u *)local_1c8;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(local_1c8);
            } else {
                sub_145282af0(local_1c8);
            }
        }
        v18 = *(uint32_u *)local_1e8;
        if ((v18 & 0x1e) >= 10) {
            if ((v18 >> 9) & 1) {
                sub_141a1bbd0(local_1e8);
            } else {
                sub_145282af0(local_1e8);
            }
        }
        v19 = *(uint32_u *)local_208;
        if ((v19 & 0x1e) >= 10) {
            if ((v19 >> 9) & 1) {
                sub_141a1bbd0(local_208);
            } else {
                sub_145282af0(local_208);
            }
        }
        v20 = *(uint32_u *)local_228;
        if ((v20 & 0x1e) >= 10) {
            if ((v20 >> 9) & 1) {
                sub_141a1bbd0(local_228);
            } else {
                sub_145282af0(local_228);
            }
        }
        v21 = *(uint32_u *)local_248;
        if ((v21 & 0x1e) >= 10) {
            if ((v21 >> 9) & 1) {
                sub_141a1bbd0(local_248);
            } else {
                sub_145282af0(local_248);
            }
        }
        v22 = *(uint32_u *)local_268;
        if ((v22 & 0x1e) >= 10) {
            if ((v22 >> 9) & 1) {
                sub_141a1bbd0(local_268);
            } else {
                sub_145282af0(local_268);
            }
        }
        v23 = *(uint32_u *)local_288;
        if ((v23 & 0x1e) >= 10) {
            if ((v23 >> 9) & 1) {
                sub_141a1bbd0(local_288);
            } else {
                sub_145282af0(local_288);
            }
        }
        v24 = *(uint32_u *)local_2a8;
        if ((v24 & 0x1e) >= 10) {
            if ((v24 >> 9) & 1) {
                sub_141a1bbd0(local_2a8);
            } else {
                sub_145282af0(local_2a8);
            }
        }
        v25 = *(uint32_u *)local_2c8;
        if ((v25 & 0x1e) >= 10) {
            if ((v25 >> 9) & 1) {
                sub_141a1bbd0(local_2c8);
            } else {
                sub_145282af0(local_2c8);
            }
        }
        v26 = *(uint32_u *)local_2e8;
        if ((v26 & 0x1e) >= 10) {
            if ((v26 >> 9) & 1) {
                sub_141a1bbd0(local_2e8);
            } else {
                sub_145282af0(local_2e8);
            }
        }
        v27 = *(uint32_u *)local_308;
        if ((v27 & 0x1e) >= 10) {
            if ((v27 >> 9) & 1) {
                sub_141a1bbd0(local_308);
            } else {
                sub_145282af0(local_308);
            }
        }
        v28 = *(uint32_u *)local_328;
        if ((v28 & 0x1e) >= 10) {
            if ((v28 >> 9) & 1) {
                sub_141a1bbd0(local_328);
            } else {
                sub_145282af0(local_328);
            }
        }
        sub_1445dbb40(&local_330);
    }
    return;
}

void sub_144d4fd40(struct s_144d4fd40_0 *a1, void *a2, void *a3)
{
    struct s_144d4fd40_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v8, v11, v12, v15, v16;
    double v6, v7, v9, v10, v13, v14, v17, v18;
    void *v19;
    struct s_144d4fd40_33 *v20;
    uint32_t v21, v22, v23, v24;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144d4fd40_32 *)a1->f0x98_64;
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)local_68 = 0;
    local_e0 = 0;
    *(uint64_u *)&local_68[8] = 0;
    v2 = VCALL(a2, 3)(a2);
    VCALL(a2, 63)(a2, local_d8, v2);
    v3 = *(float_u *)local_d8;
    v4 = *(float_u *)&local_d8[4];
    v5 = v3 * 0.05f;
    v6 = (double)v5;
    if (v5 > 0.0f) {
        v7 = 0.5;
    } else {
        v7 = -0.5;
    }
    v8 = v4 * 0.05f;
    *(uint32_u *)local_c8 = 4;
    *(double_u *)&local_c8[16] = f64_round_trunc(v7 + v6);
    v9 = (double)v8;
    if (v8 > 0.0f) {
        v10 = 0.5;
    } else {
        v10 = -0.5;
    }
    v11 = *(float_u *)&local_d8[8];
    *(uint32_u *)local_a8 = 4;
    *(double_u *)&local_a8[16] = f64_round_trunc(v10 + v9);
    v12 = (v11 - v3) * 0.05f;
    v13 = (double)v12;
    if (v12 > 0.0f) {
        v14 = 0.5;
    } else {
        v14 = -0.5;
    }
    v15 = *(float_u *)&local_d8[12];
    *(uint32_u *)local_88 = 4;
    *(double_u *)&local_88[16] = f64_round_trunc(v14 + v13);
    v16 = (v15 - v4) * 0.05f;
    v17 = (double)v16;
    if (v16 > 0.0f) {
        v18 = 0.5;
    } else {
        v18 = -0.5;
    }
    v19 = (void *)v1->f0x3d0_64;
    *(uint32_u *)local_68 = 4;
    *(double_u *)&local_68[16] = f64_round_trunc(v18 + v17);
    sub_140d04910(v1, &local_e0, v19, 4, local_c8);
    v20 = (struct s_144d4fd40_33 *)local_e0;
    if (v20 != NULL) {
        v20->f0x8_32 = (v20->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a3);
    *(ptr_u *)a3 = v20;
    v21 = *(uint32_u *)local_68;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v22 = *(uint32_u *)local_88;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v23 = *(uint32_u *)local_a8;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v24 = *(uint32_u *)local_c8;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    sub_1445dbb40(&local_e0);
    return;
}

uint64_t sub_144d4ffd0(struct s_144d4ffd0_0 *a1, struct s_144d4ffd0_1 *a2)
{
    struct s_144d4ffd0_35 *v1, *v2, *v3, *v4, *v7, *v9, *v10;
    void *v5;
    uint128_t v6, v8, v11;
    struct s_1445b1cf0_0 *v12;
    uint64_t local_70;
    uint8_t local_68[12];
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
        VCALL(v1, 42)(v1, 0.0);
        v2 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
        VCALL(v2, 40)(v2, 0.0);
        v3 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
        VCALL(v3, 9)(v3);
        v4 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
        return VCALL(v4, 12)(v4);
    }
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 768) + 16);
    VCALL(v5, 18)(v5, local_68);
    v6 = sub_144d50120(a2->f0x50_64, *(float_u *)&local_68[8] - *(float_u *)local_68);
    a2->f0x48_64 = v6;
    v7 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
    a2->f0x58_64 = (uint64_t)v7;
    v8 = sub_14534a100(v6);
    VCALL(v7, 42)(v7, insert128(v8, as_u64((double)(float)as_f64((uint64_t)v8)), 0, 64));
    v9 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
    VCALL(v9, 40)(v9, (double)(float)a2->f0x50_f64);
    v10 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
    v11 = a2->f0x40_64;
    v12 = (struct s_1445b1cf0_0 *)v10->f0x38_64;
    if (v12 == NULL) {
        local_48 = v11;
        sub_1445bda60(&local_70, &local_48);
    } else {
        local_38 = v11;
        sub_1445bda60(local_68, &local_38);
        *(uint32_u *)&local_68[8] = 0;
        sub_1445b1cf0(v12, &local_70, local_68);
        v10 = (struct s_144d4ffd0_35 *)a1->f0x40_64;
    }
    local_50 = local_70;
    return VCALL(v10, 44)(v10, &local_50);
}

double sub_144d50120(double a1, float a2)
{
    double v1, v2;

    v1 = (double)(a2 * 0.5f);
    v2 = v1 / as_f64((uint64_t)as_u128(tan(a1 * 0.008726646259971648)));
    return v2;
}

void sub_144d50160(struct s_144d50160_0 *a1, void *a2)
{
    struct s_144d50160_32 *v1, *v5, *v7, *v9;
    struct s_144d50160_34 *v2;
    struct s_144d50160_35 *v3;
    uint64_t v4, v11, v20;
    uint128_t v6, v8, v18;
    struct s_1445b2010_0 *v10;
    float v12, v14, v16;
    double v13, v15;
    struct s_144d50160_36 *v17, *v22;
    void *v19;
    struct s_144d50160_37 *v21;
    uint32_t v23, v24, v25, v26;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint8_t local_b8[24];
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[12];

    v1 = (struct s_144d50160_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x58_64 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_78 = 0;
    local_e0 = 0;
    *(uint64_u *)&local_78[8] = 0;
    v3 = (struct s_144d50160_35 *)v2->f0x300_64;
    v4 = VCALL(v3, 16)(v3, 0);
    v5 = (struct s_144d50160_32 *)a1->f0x40_64;
    v6 = VCALL(v5, 41)(v5);
    v7 = (struct s_144d50160_32 *)a1->f0x40_64;
    *(uint32_u *)local_d8 = 4;
    *(uint64_u *)&local_d8[16] = v6;
    v8 = VCALL(v7, 43)(v7);
    v9 = (struct s_144d50160_32 *)a1->f0x40_64;
    v10 = (struct s_1445b2010_0 *)v9->f0x38_64;
    v11 = *(uint64_u *)(v9->f0x0_64 + 360);
    *(uint32_u *)local_b8 = 4;
    *(double_u *)&local_b8[16] = as_f64((uint64_t)v8) * 0.05;
    if (v10 == NULL) {
        ((fn_t)v11)(v9, local_e8);
    } else {
        ((fn_t)v11)(v9, local_58);
        sub_1445b2010(v10, local_e8, local_58);
    }
    if (v4 != (uint64_t)v5) {
        v12 = *(float_u *)local_e8;
        v13 = (double)v12;
        if ((((~as_u64(v13) & 0x7ff0000000000000) == 0) & (as_u64(v13) << 12 != 0)) == 0) {
            v14 = *(float_u *)&local_e8[4];
            v15 = (double)v14;
            if ((((as_u64(v15) & 0xfffffffffffff) == 0) | ((~as_u64(v15) & 0x7ff0000000000000) != 0)) != 0) {
                v16 = v14;
                goto L_b9;
            }
        }
    }
    v17 = *(ptr_u *)(v2->f0x300_64 + 16);
    v18 = v_fmul32x4(v_fadd32x4((uint128_t)v17->f0x100_64, (uint128_t)v17->f0x108_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)local_e8 = v18;
    v12 = as_f32((uint32_t)v18);
    v16 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
L_b9:
    *(uint32_u *)local_98 = 4;
    *(double_u *)&local_98[16] = (double)(v12 * 0.05f);
    v19 = (void *)v2->f0x328_64;
    *(uint32_u *)local_78 = 4;
    *(double_u *)&local_78[16] = (double)(v16 * 0.05f);
    v20 = sub_140d04910(v2, &local_e0, v19, 4, local_d8);
    v21 = (struct s_144d50160_37 *)local_e0;
    if ((uint8_t)v20 == 0) {
        if (v21 != NULL) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
    } else {
        v21->f0x58_64 = a1->f0x40_64;
        if (v4 != (uint64_t)v5) {
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        } else {
            v22 = *(ptr_u *)(v2->f0x300_64 + 16);
            VCALL(v22, 18)(v22, local_58);
            v21->f0x48_64 = (uint64_t)sub_144d50120(v21->f0x50_64, *(float_u *)&local_58[8] - *(float_u *)local_58);
            v21->f0x8_32 = (v21->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    sub_1445dbb40(a2);
    *(ptr_u *)a2 = v21;
    v23 = *(uint32_u *)local_78;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(local_78);
        } else {
            sub_145282af0(local_78);
        }
    }
    v24 = *(uint32_u *)local_98;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(local_98);
        } else {
            sub_145282af0(local_98);
        }
    }
    v25 = *(uint32_u *)local_b8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(local_b8);
        } else {
            sub_145282af0(local_b8);
        }
    }
    v26 = *(uint32_u *)local_d8;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(local_d8);
        } else {
            sub_145282af0(local_d8);
        }
    }
    sub_1445dbb40(&local_e0);
    return;
}

void sub_144d50480(struct s_144d50480_0 *a1, void *a2)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v22, v23, v25, v27, v29, v30, v32,
        v49;
    struct s_144d50480_32 *v2, *v57;
    v256_t v4, v5, v6;
    uint32_t v14, v21;
    uint128_t v16, v17, v19, v24, v26, v28, v31, v34, v36, v37, v38, v48, v50, v51, v52, v53;
    float v33, v35, v39, v40, v41, v42, v43, v44, v45, v46, v47, v54;
    double v55, v56;
    uint8_t local_238[400];

    v1 = (uint64_t)local_238 & 0xffffffffffffffe0;
    v2 = (struct s_144d50480_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v3 = v2->f0x48_64;
        if (v3 != 0) {
            if ((*(uint8_t *)(sub_145159620(v3) + 11) & 2) != 0) {
                sub_1445c2f30(a1->f0x40_64);
            }
        }
    } else {
        v4 = *(v256_u *)(a2 + 64);
        v5 = *(v256_u *)(a2 + 128);
        v6 = *(v256_u *)(a2 + 160);
        v7 = v1 + 128;
        v8 = v1 + 160;
        v9 = v1 + 96;
        v10 = v1 + 64;
        v11 = v1 + 336;
        *(v256_t *)v7 = *(v256_u *)(a2 + 96);
        *(v256_t *)v8 = v4;
        *(v256_t *)v9 = v5;
        *(v256_t *)v10 = v6;
        *(uint64_u *)(v1 + 32) = v11;
        sub_144d50860(v8, v7, v9, v10, v11);
        v12 = v1 + 288;
        v13 = *(uint64_u *)(v1 + 352);
        v14 = *(uint32_u *)(v1 + 360);
        v15 = *(uint64_u *)(v1 + 368);
        v16 = *(uint32_u *)(v1 + 364);
        v17 = *(uint32_u *)(v1 + 380);
        *(uint64_u *)v12 = *(uint64_u *)v11;
        v18 = v1 + 296;
        *(uint32_u *)v18 = *(uint32_u *)(v1 + 344);
        v19 = *(uint32_u *)(v1 + 348);
        *(uint64_u *)(v1 + 304) = v13;
        v20 = v1 + 312;
        *(uint32_u *)v20 = v14;
        v21 = *(uint32_u *)(v1 + 376);
        v22 = v1 + 320;
        *(uint64_u *)v22 = v15;
        v23 = v1 + 328;
        *(uint32_u *)v23 = v21;
        v24 = sub_145389d90(v19);
        v25 = v1 + 300;
        *(uint32_u *)v25 = v24;
        v26 = sub_145389d90(v16);
        v27 = v1 + 316;
        *(uint32_u *)v27 = v26;
        v28 = sub_145389d90(v17);
        v29 = v1 + 332;
        *(uint32_u *)v29 = v28;
        VCALL(v2, 6)(v2, v12, v9, v10);
        sub_14538eaf0(v1 + 224);
        v30 = v1 + 192;
        sub_14059d210(a1->f0x40_64, v30);
        v31 = *(uint128_u *)v25;
        v32 = *(uint64_u *)v12;
        v33 = *(float_u *)v20;
        v34 = *(uint64_u *)v22;
        v35 = *(float_u *)v23;
        v36 = (uint64_t)(v31 >> 32);
        *(uint64_u *)v30 = v_ftosi_rtz32x4(v_shuffle32x4(v31, (uint128_t)*(uint32_u *)v27, 0, 4, 2, 3));
        v37 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v36, v36, v_fmul32x4((uint128_t)v32, (uint128_t)v32)));
        v38 = v_fsqrt32x4(v37);
        *(uint64_u *)(v1 + 256) = v_sitof32to64x2((uint64_t)v_ftosi_rtz32x4((uint128_t)*(uint32_u *)v29));
        v39 = *(float_u *)v18;
        v40 = 1.0f / as_f32((uint32_t)v38);
        v41 = f32_fma(v35, v35, f32_fma(v33, v33, v39 * v39));
        v42 = as_f32(rsqrtss(as_u32(v41)));
        v43 = v40 * as_f32((uint32_t)(v31 >> 32));
        v44 = v42 * -0.5f * f32_fma(v42, v41 * v42, -3.0f);
        v45 = f32_sqrt(v41);
        v46 = v44 * v39;
        v47 = v44 * v35;
        if (!(v43 > 0.998f)) {
            if (!(-0.998f > v43)) {
                v48 = rsqrtps(v37);
                v49 = *(uint64_u *)atan2f;
                v50 = v_fmul32x4(v_fmul32x4(v36, v_fmul32x4(v48, u128(0xbf000000bf000000, 0xbf000000bf000000))), v_fmuladd32x4(v48, v_fmul32x4(v37, v48), u128(0xc0400000c0400000, 0xc0400000c0400000)));
                v51 = ((fn_t)v49)((uint64_t)(v31 >> 32), insert128(0x3f800000, as_u32(v40 * as_f32((uint32_t)v32)), 0, 32), v34, v32);
                v52 = ((fn_t)v49)(v44 * as_f32(as_u32(v33) ^ 0x80000000), v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                v53 = asinf(v43);
                v54 = as_f32((uint32_t)v51);
                v55 = (double)as_f32((uint32_t)v53) * 57.29577951308232;
                v56 = (double)as_f32((uint32_t)v52) * 57.29577951308232;
            } else {
                v54 = as_f32((uint32_t)as_u128(atan2f(v46, v47)));
                v55 = -90.00000250447816;
                v56 = 0.0;
            }
        } else {
            v54 = as_f32((uint32_t)as_u128(atan2f(v46, v47)));
            v55 = 90.00000250447816;
            v56 = 0.0;
        }
        *(double_u *)(v1 + 216) = v55;
        *(double_u *)(v1 + 272) = v56;
        *(double_u *)(v1 + 280) = (double)v54 * 57.29577951308232;
        *(uint128_u *)(v1 + 200) = v_fconvert32to64x2((uint64_t)v_fmul32x4(v38, u128(0x42c8000042c80000, 0x42c8000042c80000)));
        *(double_u *)(v1 + 264) = (double)(v45 * 100.0f);
        sub_140595370(a1->f0x40_64, v30);
    }
    v57 = (struct s_144d50480_32 *)a1->f0x40_64;
    VCALL(v57, 54)(v57, 0);
    return;
}

void sub_144d50860(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a5;
    v2 = v_fconvert64to32x4(*(v256_u *)a1);
    *(uint128_t *)(v1 + 16) = v_fconvert64to32x4(*(v256_u *)a2);
    *(uint128_t *)v1 = v2;
    v3 = v_fconvert64to32x4(*(v256_u *)a3);
    *(uint128_t *)(v1 + 48) = v_fconvert64to32x4(*(v256_u *)a4);
    *(uint128_t *)(v1 + 32) = v3;
    return;
}

void sub_144d50890(struct s_144d50890_0 *a1, void *a2)
{
    void *v1;
    struct s_144d50890_33 *v2;
    uint64_t v3, v4, v5;
    double v6;
    uint32_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_144d50890_34 *v8;
    uint8_t local_2c8[40];
    uint64_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_278[16];
    uint8_t local_258[16];
    uint8_t local_238[16];
    uint8_t local_218[16];
    uint8_t local_1f8[16];
    uint8_t local_1d8[16];
    uint8_t local_1b8[16];
    uint8_t local_198[16];
    uint8_t local_178[16];
    uint8_t local_158[16];
    uint8_t local_138[16];
    uint8_t local_118[16];
    uint8_t local_f8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[96];

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 152);
    *(uint32_u *)local_298 = 0;
    *(uint64_u *)&local_298[8] = 0;
    *(uint32_u *)local_278 = 0;
    *(uint64_u *)&local_278[8] = 0;
    *(uint32_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    local_2a0 = 0;
    *(uint32_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0;
    *(uint32_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0;
    *(uint32_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint32_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)local_178 = 0;
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint32_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    v3 = VCALL(v1, 5)(v1, local_118, local_138);
    *(v256_u *)&local_b8[32] = *(v256_u *)v3;
    *(uint128_t *)&local_b8[64] = *(uint128_t *)(v3 + 32);
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
    v4 = 0;
    v5 = (uint64_t)local_298;
    do {
        v6 = (double)*(float_u *)(local_2c8 + (v4 << 2) + 560);
        v7 = *(uint32_u *)v5;
        if ((v7 & 0x1e) <= 9) goto continue_b3;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v5);
        } else {
            sub_145282af0(v5);
        }
    continue_b3:
        *(uint32_u *)v5 = (*(uint32_u *)v5 & 0xffffffe0) | 4;
        *(double_u *)(v5 + 16) = v6;
        v4 = v4 + 1;
        v5 = v5 + 32;
    } while (v4 != 16);
    if ((uint8_t)sub_140d04910(v2, &local_2a0, v2->f0x320_64, 16, local_298) == 0) {
        v8 = (struct s_144d50890_34 *)local_2a0;
        if (v8 != NULL) {
            v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
        }
    } else {
        v8 = (struct s_144d50890_34 *)local_2a0;
        v8->f0xc0_64 = a1->f0x40_64;
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a2);
    *(ptr_u *)a2 = v8;
    v9 = *(uint32_u *)local_b8;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(local_b8);
        } else {
            sub_145282af0(local_b8);
        }
    }
    v10 = *(uint32_u *)local_d8;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_d8);
        } else {
            sub_145282af0(local_d8);
        }
    }
    v11 = *(uint32_u *)local_f8;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_f8);
        } else {
            sub_145282af0(local_f8);
        }
    }
    v12 = *(uint32_u *)local_118;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_118);
        } else {
            sub_145282af0(local_118);
        }
    }
    v13 = *(uint32_u *)local_138;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_138);
        } else {
            sub_145282af0(local_138);
        }
    }
    v14 = *(uint32_u *)local_158;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(local_158);
        } else {
            sub_145282af0(local_158);
        }
    }
    v15 = *(uint32_u *)local_178;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_178);
        } else {
            sub_145282af0(local_178);
        }
    }
    v16 = *(uint32_u *)local_198;
    if ((v16 & 0x1e) >= 10) {
        if ((v16 >> 9) & 1) {
            sub_141a1bbd0(local_198);
        } else {
            sub_145282af0(local_198);
        }
    }
    v17 = *(uint32_u *)local_1b8;
    if ((v17 & 0x1e) >= 10) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(local_1b8);
        } else {
            sub_145282af0(local_1b8);
        }
    }
    v18 = *(uint32_u *)local_1d8;
    if ((v18 & 0x1e) >= 10) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(local_1d8);
        } else {
            sub_145282af0(local_1d8);
        }
    }
    v19 = *(uint32_u *)local_1f8;
    if ((v19 & 0x1e) >= 10) {
        if ((v19 >> 9) & 1) {
            sub_141a1bbd0(local_1f8);
        } else {
            sub_145282af0(local_1f8);
        }
    }
    v20 = *(uint32_u *)local_218;
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(local_218);
        } else {
            sub_145282af0(local_218);
        }
    }
    v21 = *(uint32_u *)local_238;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(local_238);
        } else {
            sub_145282af0(local_238);
        }
    }
    v22 = *(uint32_u *)local_258;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(local_258);
        } else {
            sub_145282af0(local_258);
        }
    }
    v23 = *(uint32_u *)local_278;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(local_278);
        } else {
            sub_145282af0(local_278);
        }
    }
    v24 = *(uint32_u *)local_298;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(local_298);
        } else {
            sub_145282af0(local_298);
        }
    }
    sub_1445dbb40(&local_2a0);
    return;
}

void sub_144d50d70(struct s_144d50d70_0 *a1, struct s_144d50d70_1 *a2)
{
    struct s_144d50d70_32 *v1;
    double v2, v6;
    uint128_t v3, v4, v5, v7;
    uint64_t v8;
    uint32_t v9, v10, v11;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[64];

    v1 = (struct s_144d50d70_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        if (a2 != NULL) {
            sub_14538eaf0(local_e8);
            v2 = a2->f0x60_f64;
            v3 = ((uint128_t)a2->f0x50_64 << 64) | a2->f0x40_64;
            v4 = ((uint128_t)a2->f0x58_64 << 64) | a2->f0x48_64;
            v5 = sub_145389d90(insert128((uint128_t)as_u64(v2), as_u32((float)v2), 0, 32));
            v6 = a2->f0x68_f64;
            v7 = sub_145389d90(insert128((uint128_t)as_u64(v6), as_u32((float)v6), 0, 32));
            v8 = v_fconvert64to32x2(v4);
            *(uint64_u *)local_e8 = v_fconvert64to32x2(v3);
            *(uint32_u *)&local_e8[8] = 0;
            *(uint32_u *)&local_e8[12] = v5;
            *(uint64_u *)&local_e8[16] = v8;
            *(uint32_u *)&local_e8[24] = 0;
            *(uint32_u *)&local_e8[28] = v7;
            VCALL(v1, 4)(v1, local_e8, v8);
            sub_14538eaf0(local_a8);
            *(uint64_u *)&local_a8[32] = 0;
            *(uint64_u *)&local_a8[40] = 0x4059000000000000;
            *(uint128_t *)&local_a8[48] = 0;
            sub_14059d210(a1->f0x40_64, local_c8);
            v9 = *(uint32_u *)&local_e8[16];
            v10 = *(uint32_u *)local_e8;
            v11 = *(uint32_u *)&local_e8[20];
            *(uint64_u *)local_c8 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_u *)&local_e8[12], (uint128_t)*(uint32_u *)&local_e8[28], 0, 4, 2, 3));
            *(double_u *)&local_c8[24] = as_f64((uint64_t)sub_140623b20(v10, v9)) * 57.29577951308232;
            *(double_u *)&local_c8[8] = 100.0 * as_f64((uint64_t)sub_140623b40(v10, v9));
            *(double_u *)&local_c8[16] = 100.0 * as_f64((uint64_t)sub_140623b60(*(uint32_u *)&local_e8[4], v11));
            sub_140595370(a1->f0x40_64, local_c8);
            v1 = (struct s_144d50d70_32 *)a1->f0x40_64;
        }
        VCALL(v1, 54)(v1, 0);
    }
    return;
}

void sub_144d50f30(struct s_144d50f30_0 *a1, void *a2, void *a3)
{
    struct s_144d50f30_32 *v1;
    double v2, v5, v6, v7;
    float v3, v4;
    void *v8;
    struct s_144d50f30_33 *v9;
    uint32_t v10, v11, v12, v13, v14, v15;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_68[8] = 0;
    local_f0 = 0;
    *(uint64_u *)&local_48[8] = 0;
    v1 = (struct s_144d50f30_32 *)VCALL(a2, 3)(a2);
    v2 = (double)v1->f0x0_f32;
    v3 = 0.05f * v1->f0xc_f32;
    v4 = 0.05f * v1->f0x1c_f32;
    v5 = (double)v1->f0x10_f32;
    v6 = (double)v1->f0x4_f32;
    v7 = (double)v1->f0x14_f32;
    *(uint32_u *)local_e8 = 4;
    *(double_u *)&local_e8[16] = v2;
    *(uint32_u *)local_c8 = 4;
    *(double_u *)&local_c8[16] = v5;
    *(uint32_u *)local_a8 = 4;
    *(double_u *)&local_a8[16] = v6;
    *(uint32_u *)local_88 = 4;
    *(double_u *)&local_88[16] = v7;
    *(uint32_u *)local_68 = 4;
    *(double_u *)&local_68[16] = (double)v3;
    v8 = (void *)a1->f0x318_64;
    *(uint32_u *)local_48 = 4;
    *(double_u *)&local_48[16] = (double)v4;
    sub_140d04910(a1, &local_f0, v8, 6, local_e8);
    v9 = (struct s_144d50f30_33 *)local_f0;
    if (v9 != NULL) {
        v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a3);
    *(ptr_u *)a3 = v9;
    v10 = *(uint32_u *)local_48;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v11 = *(uint32_u *)local_68;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v12 = *(uint32_u *)local_88;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v13 = *(uint32_u *)local_a8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v14 = *(uint32_u *)local_c8;
    if ((v14 & 0x1e) >= 10) {
        if ((v14 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v15 = *(uint32_u *)local_e8;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_e8);
        } else {
            sub_145282af0(local_e8);
        }
    }
    sub_1445dbb40(&local_f0);
    return;
}

void sub_144d51140(struct s_144d51140_0 *a1, struct s_144d51140_1 *a2, void *a3)
{
    double v1, v2, v3, v4;
    float v5;
    void *v6;
    struct s_144d51140_32 *v7;
    uint32_t v8, v9, v10, v11, v12, v13;
    uint64_t local_110;
    uint8_t local_108[32];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint8_t local_88[24];
    uint8_t local_68[24];
    uint8_t local_48[24];

    local_110 = 0;
    sub_14538eaf0(local_108);
    *(uint32_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint32_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    while (a2 != NULL) {
        sub_14503e1d0(local_108, VCALL(a2, 3)(a2));
        a2 = (struct s_144d51140_1 *)a2->f0x38_64;
    }
    v1 = (double)*(float_u *)local_108;
    *(uint32_u *)local_e8 = 4;
    *(double_u *)&local_e8[16] = v1;
    v2 = (double)*(float_u *)&local_108[16];
    *(uint32_u *)local_c8 = 4;
    *(double_u *)&local_c8[16] = v2;
    v3 = (double)*(float_u *)&local_108[4];
    *(uint32_u *)local_a8 = 4;
    *(double_u *)&local_a8[16] = v3;
    v4 = (double)*(float_u *)&local_108[20];
    *(uint32_u *)local_88 = 4;
    *(double_u *)&local_88[16] = v4;
    *(uint32_u *)local_68 = 4;
    v5 = 0.05f * *(float_u *)&local_108[28];
    *(double_u *)&local_68[16] = (double)(0.05f * *(float_u *)&local_108[12]);
    v6 = (void *)a1->f0x318_64;
    *(uint32_u *)local_48 = 4;
    *(double_u *)&local_48[16] = (double)v5;
    sub_140d04910(a1, &local_110, v6, 6, local_e8);
    v7 = (struct s_144d51140_32 *)local_110;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1445dbb40(a3);
    *(ptr_u *)a3 = v7;
    v8 = *(uint32_u *)local_48;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v9 = *(uint32_u *)local_68;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v10 = *(uint32_u *)local_88;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v11 = *(uint32_u *)local_a8;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v12 = *(uint32_u *)local_c8;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v13 = *(uint32_u *)local_e8;
    if ((v13 & 0x1e) >= 10) {
        if ((v13 >> 9) & 1) {
            sub_141a1bbd0(local_e8);
        } else {
            sub_145282af0(local_e8);
        }
    }
    sub_1445dbb40(&local_110);
    return;
}

void sub_144d513b0(struct s_140d04910_0 *a1, struct s_144d513b0_1 *a2, void *a3)
{
    float v1, v11, v14, v17, v20;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4, v6, v8, v10, v12, v15, v18, v21, v24, v25, v26, v27, v28, v29, v30, v31;
    double v5, v7, v9, v13, v16, v19, v22;
    struct s_144d513b0_32 *v23;
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint8_t local_188[24];
    uint8_t local_168[24];
    uint8_t local_148[24];
    uint8_t local_128[24];
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[24];
    uint8_t local_a8[24];
    uint128_t local_88;
    uint128_t local_78;

    local_1b0 = 0;
    sub_14518ae00(local_1a8);
    *(uint32_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = 0;
    *(uint32_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    *(uint32_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 0;
    *(uint32_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint32_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    if (a2 == NULL) {
        v1 = *(float_u *)local_1a8;
    } else {
        do {
            v2 = sub_14059d080(a2->f0x48_64);
            v3 = *(uint128_t *)v2;
            local_88 = *(uint128_t *)(v2 + 16);
            local_78 = v3;
            sub_1402b8fd0(local_1a8, &local_78, &local_88);
            a2 = (struct s_144d513b0_1 *)a2->f0x38_64;
        } while (a2 != NULL);
        v1 = *(float_u *)local_1a8;
        v4 = *(uint32_u *)local_188;
        if ((v4 & 0x1e) >= 10) {
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(local_188);
            } else {
                sub_145282af0(local_188);
            }
        }
    }
    v5 = (double)*(float_u *)&local_1a8[4];
    v6 = *(uint32_u *)local_168;
    *(uint32_u *)local_188 = (*(uint32_u *)local_188 & 0xffffffe0) | 4;
    *(double_u *)&local_188[16] = (double)v1;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(local_168);
        } else {
            sub_145282af0(local_168);
        }
    }
    v7 = (double)*(float_u *)&local_1a8[8];
    v8 = *(uint32_u *)local_148;
    *(uint32_u *)local_168 = (*(uint32_u *)local_168 & 0xffffffe0) | 4;
    *(double_u *)&local_168[16] = v5;
    if ((v8 & 0x1e) > 9) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(local_148);
        } else {
            sub_145282af0(local_148);
        }
    }
    v9 = (double)*(float_u *)&local_1a8[12];
    v10 = *(uint32_u *)local_128;
    *(uint32_u *)local_148 = (*(uint32_u *)local_148 & 0xffffffe0) | 4;
    *(double_u *)&local_148[16] = v7;
    if ((v10 & 0x1e) > 9) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(local_128);
        } else {
            sub_145282af0(local_128);
        }
    }
    v11 = *(float_u *)&local_1a8[16] * 255.0f;
    v12 = *(uint32_u *)local_108;
    *(uint32_u *)local_128 = (*(uint32_u *)local_128 & 0xffffffe0) | 4;
    *(double_u *)&local_128[16] = v9;
    v13 = (double)v11;
    if ((v12 & 0x1e) > 9) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(local_108);
        } else {
            sub_145282af0(local_108);
        }
    }
    v14 = *(float_u *)&local_1a8[20] * 255.0f;
    v15 = *(uint32_u *)local_e8;
    *(uint32_u *)local_108 = (*(uint32_u *)local_108 & 0xffffffe0) | 4;
    *(double_u *)&local_108[16] = v13;
    v16 = (double)v14;
    if ((v15 & 0x1e) > 9) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(local_e8);
        } else {
            sub_145282af0(local_e8);
        }
    }
    v17 = *(float_u *)&local_1a8[24] * 255.0f;
    v18 = *(uint32_u *)local_c8;
    *(uint32_u *)local_e8 = (*(uint32_u *)local_e8 & 0xffffffe0) | 4;
    *(double_u *)&local_e8[16] = v16;
    v19 = (double)v17;
    if ((v18 & 0x1e) > 9) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v20 = *(float_u *)&local_1a8[28] * 255.0f;
    v21 = *(uint32_u *)local_a8;
    *(uint32_u *)local_c8 = (*(uint32_u *)local_c8 & 0xffffffe0) | 4;
    *(double_u *)&local_c8[16] = v19;
    v22 = (double)v20;
    if ((v21 & 0x1e) > 9) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    *(uint32_u *)local_a8 = (*(uint32_u *)local_a8 & 0xffffffe0) | 4;
    *(double_u *)&local_a8[16] = v22;
    sub_140d04910(a1, &local_1b0, *(uint64_u *)sub_14162c870(a1), 8, local_188);
    v23 = (struct s_144d513b0_32 *)local_1b0;
    if (v23 != NULL) {
        v23->f0x8_32 = (v23->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140f03990(a3);
    *(ptr_u *)a3 = v23;
    v24 = *(uint32_u *)local_a8;
    if ((v24 & 0x1e) >= 10) {
        if ((v24 >> 9) & 1) {
            sub_141a1bbd0(local_a8);
        } else {
            sub_145282af0(local_a8);
        }
    }
    v25 = *(uint32_u *)local_c8;
    if ((v25 & 0x1e) >= 10) {
        if ((v25 >> 9) & 1) {
            sub_141a1bbd0(local_c8);
        } else {
            sub_145282af0(local_c8);
        }
    }
    v26 = *(uint32_u *)local_e8;
    if ((v26 & 0x1e) >= 10) {
        if ((v26 >> 9) & 1) {
            sub_141a1bbd0(local_e8);
        } else {
            sub_145282af0(local_e8);
        }
    }
    v27 = *(uint32_u *)local_108;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(local_108);
        } else {
            sub_145282af0(local_108);
        }
    }
    v28 = *(uint32_u *)local_128;
    if ((v28 & 0x1e) >= 10) {
        if ((v28 >> 9) & 1) {
            sub_141a1bbd0(local_128);
        } else {
            sub_145282af0(local_128);
        }
    }
    v29 = *(uint32_u *)local_148;
    if ((v29 & 0x1e) >= 10) {
        if ((v29 >> 9) & 1) {
            sub_141a1bbd0(local_148);
        } else {
            sub_145282af0(local_148);
        }
    }
    v30 = *(uint32_u *)local_168;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(local_168);
        } else {
            sub_145282af0(local_168);
        }
    }
    v31 = *(uint32_u *)local_188;
    if ((v31 & 0x1e) >= 10) {
        if ((v31 >> 9) & 1) {
            sub_141a1bbd0(local_188);
        } else {
            sub_145282af0(local_188);
        }
    }
    sub_140f03990(&local_1b0);
    return;
}
