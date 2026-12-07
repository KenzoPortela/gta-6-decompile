#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb200.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140e12010(struct s_140e12010_0 *a1, uint16_t a2, uint32_t a3)
{
    struct s_140e12010_32 *v1;

    if (a2 > 255) {
        if (a2 != 256) {
            if (a2 != 512) {
                return;
            }
            v1 = (struct s_140e12010_32 *)sub_144e23bb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
                return;
            }
            sub_140e121c0(a1, sub_144f91750(a3)); return;
        }
    } else {
        if (a2 == 4) {
            sub_140e121c0(a1, sub_144f91750(a3)); return;
        }
        if (a2 != 128) {
            return;
        }
    }
    sub_140e120a0(a1, sub_144f91750(a3)); return;
}

uint64_t sub_140e120a0(struct s_140e120a0_0 *a1, void *a2)
{
    void *v1;
    struct s_140e120a0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140e120a0_32 *)sub_144e23bb0(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        if ((v2->f0x12_8 & 0x40) != 0) {
            *(uint16_u *)&local_38[4] = 257;
            *(uint8_t *)&local_38[6] = 0;
            *(uint8_t *)&local_38[8] = 0;
            *(uint32_u *)local_38 = 0x1000001;
            *(uint8_t *)&local_38[7] = (*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000;
            v2 = (struct s_140e120a0_32 *)sub_1406d7e20(v1, local_38);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = (struct s_140e120a0_32 *)sub_1403f1d70(a1, 1, 5000, 0);
            }
        }
    }
    if (a2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(a2 + 72);
    if (v3 == 0) {
        return v3;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(a2 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x50000) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return v3;
        }
    }
    v2 = *(ptr_u *)&g_14ab7f6e0;
    if ((~*(uint32_u *)(*(uint64_u *)((void *)v2 + 40) + ((uint64_t)(v5 & 0x7fff) << 2)) & *(uint32_u *)((void *)v2 + 48)) == 0 && *(uint64_u *)v2 != 0) {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_143ccb460;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)a2;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v2 = (struct s_140e120a0_32 *)sub_1402e5b80(9, local_38);
    }
    return (uint64_t)v2;
}

void sub_140e121c0(struct s_140e121c0_0 *a1, struct s_140e121c0_1 *a2)
{
    uint64_t v1, v7;
    struct s_140e121c0_32 *v2;
    struct s_140e121c0_33 *v3;
    struct s_140e121c0_34 *v4;
    struct s_140e121c0_35 *v5;
    uint32_t v6, v8, v12, v13, v14;
    struct s_140e121c0_37 *v9;
    struct s_140e121c0_38 *v10;
    struct s_140e121c0_39 *v11;
    uint8_t local_40[8];
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((int8_t)a2->f0x50_8 <= -1) {
        v2 = (struct s_140e121c0_32 *)sub_144e23c00(*(uint32_u *)(v1 + 156));
        if (v2 == NULL) {
            sub_1403f1d70(a1, 1, 5000, 0);
        } else {
            v3 = (struct s_140e121c0_33 *)sub_1452efd90(v2->f0x48_32);
            if (v3 == NULL) {
                sub_1403f1d70(a1, 1, 5000, 0);
            } else {
                v4 = (struct s_140e121c0_34 *)v3->f0x28_64;
                v5 = (struct s_140e121c0_35 *)sub_145309310(v4->f0x10_32, v4->f0x48_64);
                if (v5 == NULL) {
                    sub_1403f1d70(a1, 1, 5000, 0);
                } else if (*(uint8_t *)(v5->f0x8_64 + 76) == 0) {
                    sub_1403f1d70(a1, 1, 5000, 0);
                }
            }
        }
    }
    v6 = a2->f0x48_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)((void *)a2 + (v7 << 2) + 40);
        if ((v8 & 0x3f8000) == 0x50000) break;
        v7 = v7 + 1;
        if (v6 == v7) {
            return;
        }
    }
    v9 = *(ptr_u *)&g_14ab7f6e0;
    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x7fff) << 2)) & v9->f0x30_32) == 0 && v9->f0x0_64 != 0) {
        if ((uint8_t)sub_140f94b80(*(uint32_u *)(v1 + 156), *(uint32_u *)(v1 + 232)) != 0) {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = *(ptr_u *)&g_14ab7f648;
            v12 = (uint32_t)((v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v13 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
            *(uint32_u *)local_40 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            *(ptr_u *)local_38 = local_40;
            *(uint32_u *)&local_40[4] = v14 | v13;
            *(ptr_u *)&local_38[8] = (void *)sub_143ccb470;
            *(ptr_u *)&local_38[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
        }
    }
    return;
}
