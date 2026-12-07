#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140955c10.h"
#include "americas/src/sub_story/game/scene/scene_14542c080.h"

void sub_140955d50(struct s_140955d50_0 *a1, struct s_140955d50_1 *a2, struct s_14542c080_1 *a3)
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8, *v11, *v13;
    uint64_t v3, v6, v9, v12;
    struct s_140955d50_32 *v10;
    uint8_t v14;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)v1 << 7;
        while (*(uint64_u *)(v2 + 8) != (uint64_t)a3) {
            if (v3 == 128) {
                v2 = NULL;
                break;
            }
            v2 = v2 + 128;
            v3 = v3 - 128;
        }
    }
    v4 = a1->f0x1014_32;
    if (v4 != 0) {
        v5 = (void *)a1 + 4128;
        v6 = (uint64_t)v4 << 7;
        do {
            if (*(uint64_u *)(v5 + 8) == (uint64_t)a3) {
                v2 = v5;
                break;
            }
            v5 = v5 + 128;
            v6 = v6 - 128;
        } while (v6 != 0);
    }
    v7 = a1->f0x2024_32;
    if (v7 != 0) {
        v8 = (void *)a1 + 8240;
        v9 = (uint64_t)v7 << 7;
        do {
            if (*(uint64_u *)(v8 + 8) == (uint64_t)a3) {
                v2 = v8;
                goto L_b18;
            }
            v8 = v8 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
    }
    if (v2 == NULL) {
        v2 = (void *)sub_14542c080(a1, a3);
        if (v2 == NULL) {
            return;
        }
    }
L_b18:
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = (void *)a2 - v10->f0x0_64;
    v12 = *(uint64_u *)(v2 + 64) + ((uint64_t)(uint32_t)((uint64_t)v11 / v10->f0x8_32) << 3);
    v13 = (void *)(v12 + 8);
    if (a2->f0x9c_32 == *(uint32_u *)v13) {
        v14 = *(uint8_t *)(v12 + 12) | 0x10;
    } else {
        v14 = 16;
    }
    *(uint8_t *)(v12 + 12) = v14;
    *(uint32_u *)v13 = a2->f0x9c_32;
    return;
}
