#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1419035d0.h"
#include "americas/src/sub_story/game/peds/peds_142da16d0.h"
#include "americas/src/sub_story/game/peds/peds_142da1920.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd00.h"

uint64_t class_146377920::vf2()
{
    return sub_142da1860(((struct s_140004ce0_1 *)(*(uint64_u *)&g_14a9e9050)), ((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)));
}

uint64_t sub_142da1860(struct s_142da1860_0 *a1, struct s_142da18f0_1 *a2)
{
    int32_t v1, v6, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_142da1860_32 *v4;
    struct s_142da18f0_16 *v5;
    int64_t v9;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142da1860_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v5 = (struct s_142da18f0_16 *)sub_142da18f0(a1, a2, v4->f0x18_32);
        v4 = (struct s_142da1860_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v6 = a1->f0x8_32;
        v7 = v3 + 1;
        if (v7 >= v6) {
            v5 = (struct s_142da18f0_16 *)(uint64_t)(uint32_t)v6;
            continue;
        }
        v8 = (void *)a1->f0x0_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = ((struct s_142da1860_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
            if (v4 != NULL) break;
            if (v9 < v6) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
        v5 = (struct s_142da18f0_16 *)(uint64_t)v6;
    } while (v4 != NULL);
    return (uint64_t)v5;
}

struct s_142da18f0_16 *sub_142da18f0(struct s_1458bdd00_0 *a1, struct s_142da18f0_1 *a2, uint32_t a3)
{
    struct s_142da18f0_16 *v1;

    v1 = (struct s_142da18f0_16 *)sub_1458bdd00(a1, a3);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140003340_34 *)(sub_142da1920(v1->f0x10_32, a2->f0x9c_32)));
}
