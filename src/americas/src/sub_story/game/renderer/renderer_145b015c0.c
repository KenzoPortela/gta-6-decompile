#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b015c0.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/renderer/renderer_145ec09e0.h"

struct s_145b015c0_0 *sub_145b015c0(struct s_145b015c0_0 *a1, struct s_145b01640_1 *a2)
{
    struct s_14011a080_0 *v1;
    uint32_t v2;
    void *v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 40;
        do {
            sub_14011a080(v1);
            sub_144fefc30((void *)v1 + 4);
            v1 = (void *)v1 + 40;
        } while (v1 != v3);
        v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145b01640(a1, a2);
    return a1;
}

void sub_145b01640(struct s_145b01640_0 *a1, struct s_145b01640_1 *a2)
{
    uint32_t v1, v4;
    struct s_145b01640_32 *v2, *v7;
    uint64_t v3;
    void *v5;
    struct s_145b01640_33 *v6;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_145b01640_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 5;
        } else {
            sub_145507240(a1->f0x8_64);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            sub_145ec09e0((void *)a1 + 8, v1);
            a1->f0x0_32 = v1;
            v4 = a2->f0x4_32;
            if (v4 == 0) goto L_b2;
            v2 = (struct s_145b01640_32 *)a2->f0x8_64;
            v3 = (uint64_t)v4 * 5;
        }
        v5 = (void *)v2 + (v3 << 3);
        v6 = (struct s_145b01640_33 *)a1->f0x8_64;
        v7 = v2;
        do {
            if (v6 != NULL) {
                v6->f0x0_32 = v7->f0x0_32;
                sub_1454b5ec0((void *)v6 + 4, (void *)v7 + 4);
                v6->f0x8_64 = v7->f0x8_64;
                v6->f0x10_64 = v7->f0x10_64;
                v6->f0x20_8 = v7->f0x20_8;
                v6->f0x18_64 = v7->f0x18_64;
            }
            v7 = (void *)v7 + 40;
            v6 = (void *)v6 + 40;
        } while (v7 != v5);
        do {
            sub_14011a080(v2);
            sub_144fefc30((void *)v2 + 4);
            v2 = (void *)v2 + 40;
        } while (v2 != v5);
    }
L_b2:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    sub_145507240(a1->f0x8_64);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
