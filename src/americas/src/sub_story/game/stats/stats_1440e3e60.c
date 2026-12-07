#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1408e65f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/audio/audio_1417a7e10.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/stats/stats_1420aecd0.h"
#include "americas/src/sub_story/game/peds/peds_1420c67a0.h"
#include "americas/src/sub_story/game/network/network_14366d600.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/text/text_1442cbfd0.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_1440e3e60(uint128_t a1)
{
    return as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 15.0f;
}

void *sub_1440e3e80(struct s_1440e3e80_0 *a1, struct s_1440e3e80_1 *a2, void *a3, void *a4)
{
    struct s_1440e3e80_32 *v1;
    uint16_t v2;
    struct s_1440e3e80_33 *v3, *v5;
    uint64_t v4, v6, v17, v19;
    void *v7, *v9, *v10, *v12, *v25;
    uint32_t v8, v20, v22, v23, v24;
    struct s_1440e3e80_34 *v11;
    struct s_1440e3e80_35 *v13;
    struct s_1440e3e80_36 *v14;
    struct s_1440e3e80_37 *v15;
    bool v16, v18;
    struct s_144340500_3 *v21;
    struct s_1440e3e80_38 *v26;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_9c[52];
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_1440e3e80_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0xe355d037 ? v6 : ~v6 + v4;
        v5 = (struct s_1440e3e80_33 *)(v8 < 0xe355d038 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v5->f0x0_32 != 0xe355d038), 0)) {
        return NULL;
    }
    v9 = (void *)v5->f0x8_64;
    local_a8 = (uint64_t)a3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x81f92ed5)   == 0) {
        return NULL;
    }
    v10 = v9 + 80;
    *(uint64_u *)local_9c = 0xb0000000b;
    *(v256_u *)&local_9c[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9c[20] = v256(0, 0, 0, 0);
    if (a1 != NULL) {
        v11 = (struct s_1440e3e80_34 *)a2->f0x90_64;
        if (v11 != NULL) {
            v12 = (void *)a1 + 32;
            v13 = (struct s_1440e3e80_35 *)sub_1420c67a0(a2, a1->f0x74_32, a1->f0x78_64);
            local_b0 = (uint64_t)v12;
            v14 = (struct s_1440e3e80_36 *)sub_1415c62f0(a2, v12);
            v15 = (struct s_1440e3e80_37 *)sub_1417a7e10(a2);
            v16 = v13 == NULL;
            if (v16) {
                v17 = 0;
            } else {
                v17 = v13->f0x10_64;
            }
            v11->f0x8_64 = v17;
            v18 = v14 == NULL;
            if (v18) {
                v19 = 0;
            } else {
                v19 = v14->f0x10_64;
            }
            v11->f0x10_64 = v19;
            if (v15 == NULL) {
                v11->f0x20_64 = 0;
                v20 = 0;
            } else {
                v11->f0x20_64 = v15->f0x18_64;
                v20 = v15->f0x8_32;
            }
            v21 = (struct s_144340500_3 *)local_b0;
            *(uint32_u *)&local_9c[8] = v20;
            *(uint32_u *)&local_9c[20] = a1->f0x8_32;
            sub_144340860(&local_9c[44], a2, v21);
            if (v18) {
                v22 = 0;
            } else {
                v22 = v14->f0x8_32;
            }
            *(uint32_u *)&local_9c[24] = v22;
            if (v16) {
                v23 = 0;
            } else {
                v23 = v13->f0x8_32;
            }
            *(uint32_u *)&local_9c[36] = v23;
            sub_1442cc030(local_68, a2);
            *(uint32_u *)&local_9c[16] = *(uint32_u *)local_68;
            sub_144340850(local_68, a2, v21);
            v24 = *(uint32_u *)local_68;
            *(uint32_u *)&local_9c[32] = v24;
            if (v24 == 0x3a423fe8 || v24 == 0xeab67771) {
                *(uint8_t *)a4 = 1;
            }
        }
    }
    sub_14366ee80(v10, a2, local_9c, 1);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v25 = (void *)sub_14366efa0(v9, local_9c, local_68);
    if (v25 != NULL) {
        *(ptr_u *)local_68 = &local_48;
        *(ptr_u *)&local_68[8] = (void *)sub_143a503a0;
        local_48 = (uint64_t)a2;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        VCALL(v25, 15)(v25, local_68, sub_1401167b0);
        v26 = (struct s_1440e3e80_38 *)sub_1408e65f0(v25);
        if (v26 != NULL) {
            *(uint32_u *)local_a8 = v26->f0xc_32;
            return (void *)v26;
        }
    }
    return NULL;
}

int8_t sub_1440e4110(uint32_t a1, struct s_1440e4110_1 *a2, uint32_t a3)
{
    uint8_t v1, v4;
    struct s_1440e4110_33 *v2;
    struct s_1440e4110_34 *v3;
    void *v5, *v8;
    uint64_t v6, v7;

    if (a1 != 3) {
        v1 = 0;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1440e4110_33 *)sub_1404f8b30(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_1440e4110_34 *)sub_140424830(v2->f0x50_64, a3);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = v3->f0xfd_8;
                if (v4 == 0) {
                    v1 = 0;
                } else {
                    v5 = (void *)v3->f0xc0_64;
                    v6 = (uint32_t)v4 << 4;
                    v7 = 0;
                    do {
                        v8 = v5 + v7;
                        if (*(uint32_u *)v8 == 0x115894f9 && *(uint8_t *)(v8 + 4) != 0) {
                            return 1;
                        }
                        v7 = v7 + 16;
                    } while (v6 != v7);
                    v1 = 0;
                }
            }
        }
    }
    return v1;
}

void sub_1440e4190(struct s_1440e4190_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3;

    v1 = a6;
    v2 = a5;
    sub_1420aecd0(a1, a4);
    v3 = sub_1440e3e60(v2);
    a1->f0x24_8 = (a1->f0x24_8 & 0xf7) | ((uint8_t)v3 << 3);
    a1->f0x3c_32 = a3;
    a1->f0x8_32 = v1;
    sub_141be01a0(a1, a2, 3); return;
}
