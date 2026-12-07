#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b373f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/scene/scene_145853670.h"

void sub_141b373f0(struct class_14658db60 *a1)
{
    struct s_141b373f0_32 *v1, *v4;
    uint32_t v2, v3, v5;

    v1 = (struct s_141b373f0_32 *)&g_14658dc80;
    do {
        if (sub_141b37440(a1, v1) == 0) {
            v2 = v1->f0x18_32;
        } else {
            v3 = v1->f0x0_32;
            v4 = (void *)v1 - 24;
            for (;;) {
                v5 = v4->f0x30_32;
                if (v5 == v3) {
                    v4 = (void *)v4 + 24;
                } else {
                    v1 = (void *)v4 + 24;
                    v2 = v5;
                    break;
                }
            }
        }
        v1 = (void *)v1 + 24;
    } while (v2 != 0);
    return;
}

struct class_146597c60 *sub_141b37440(struct s_141b37440_0 *a1, struct s_141b37440_1 *a2)
{
    struct s_141b37440_32 *v1;
    struct class_14663bde0 *v2;
    struct class_146597c60 *v3;
    uint64_t v4, v5, v6, v7, v8;
    uint32_t local_24;

    v1 = (struct s_141b37440_32 *)a1->f0x78_64;
    sub_1404333d0(v1->f0x58_64);
    v2 = *(ptr_u *)&g_14abcc310;
    local_24 = 72;
    v3 = (struct class_146597c60 *)v2->vt->vf14__purecall(v2, a1, 32, &local_24);
    if (v3 != NULL) {
        v3->vt = (void *)&g_146597c60;
        *(uint128_u *)((void *)v3 + 8) = *(uint128_u *)a2;
        v3->f0x18_64 = a2->f0x10_64;
    }
    v4 = a1->f0xa0_64;
    v5 = a1->f0xa8_64;
    v6 = v4 + 1;
    if (v4 == -1) {
        if (v5 >> 1 > v6) {
            v7 = 0;
            sub_145853670((void *)a1 + 152, (void *)a1 + 152, v7);
        }
    } else if (v5 < v6) {
        v8 = (v6 >> 2) + v6;
        sub_145853670((void *)a1 + 152, (void *)a1 + 152, v8);
    }
    a1->f0xa0_64 = v6;
    *(ptr_u *)(a1->f0x98_64 + (v6 << 3) - 8) = v3;
    sub_1404333e0((void *)v1 + 56);
    return v3;
}
