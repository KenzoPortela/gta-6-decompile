#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178e7d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/network/network_141b82950.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14178e7d0(uint32_t a1)
{
    struct s_14178e7d0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab248));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_14178e840(((struct s_14178e840_0 *)(((char *)(v5)) + v6 * v1->f0x8_32)), a1);
            v4 = v1->f0xc_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    return;
}

void sub_14178e840(struct s_14178e840_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct class_1462b03e0 *v5;
    uint8_t local_d8[200];

    v1 = a1->f0x5f40_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + (v2 << 2) + 0x5f44;
        if (*(uint32_u *)v3 == a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = v1 - 1;
    if (v4 != (uint32_t)v2) {
        *(uint32_u *)v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 2) + 0x5f44);
    }
    a1->f0x5f40_32 = v4;
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14624e5b0 *)((struct class_14624e5b0 *)local_d8))->ctor(a1->f0x8_64 & 0xfffffffffffffff0, 0);
    v5->vt->vf1(v5, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}
