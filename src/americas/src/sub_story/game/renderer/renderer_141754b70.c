#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141754b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

uint64_t sub_141754b70(struct s_141754b70_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v10, *v18;
    uint32_t v2, v4, v5, v7;
    struct s_141754b70_32 *v3;
    struct s_141754b70_33 *v6;
    struct s_141754b70_34 *v8;
    uint64_t v9;
    uint8_t v11, v12, v13, v14, v15, v16, v17;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = a1->f0x0_32;
        if (v2 == 0x1ffff) {
            v1 = NULL;
        } else {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) != 0) {
                v1 = NULL;
            } else {
                v5 = v2 & 0xfffe0000;
                if ((v4 & 0x7fe0000) != v5) {
                    v1 = NULL;
                } else {
                    v1 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v3->f0x0_64 != 0));
                }
            }
        }
    }
    if (a3 == NULL || (uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    a1->f0x4_32 = a2;
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v8 = *(ptr_u *)&g_14abb6918;
    v1 = (void *)sub_144d9fa40(*(uint32_u *)(v8->f0x0_64 + v7 * v8->f0x8_32 + 156));
    if (v1 == NULL) {
        a1->f0x0_64 = 0x1ffff;
        return (uint64_t)v1;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = v1 + v9;
    v11 = *(uint8_t *)(v10 + 24);
    if (v11 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(v10 + 25);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(v10 + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(v10 + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(v10 + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(v10 + 29);
                        if (v17 == 30) {
                            a1->f0x0_64 = 0x1ffff;
                            return (uint64_t)v1;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)(v1 + ((uint64_t)v12 << 3) + 160);
    if (v18 != NULL) {
        return sub_144f82240(v18 + 168, (uint64_t)a2 | 0x833288fb00000000, 0.0, 2);
    }
    a1->f0x0_64 = 0x1ffff;
    return (uint64_t)v1;
}
