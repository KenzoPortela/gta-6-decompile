#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2900.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_141e0e0a0.h"

void sub_145bb2900(struct s_145bb2910_0 *a1, struct s_145bb2910_1 *a2)
{
    sub_145bb2910(a1, a2, (void *)a2 + 112); return;
}

void sub_145bb2910(struct s_145bb2910_0 *a1, struct s_145bb2910_1 *a2, struct s_145bb2910_2 *a3)
{
    uint64_t v1, v2, v7, v8;
    struct s_145bb2910_2 *v3;
    struct s_145bb2910_1 *v4;
    void *v5, *v6;

    if (__builtin_expect(!!((void *)a2 == a3), 0)) {
        return;
    }
    v1 = a1->f0x8_16;
    v2 = v1 * 112 + a1->f0x0_64;
    if (__builtin_expect(!!(v2 == (uint64_t)a3), 1)) {
        a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 0xffff9249;
        return;
    }
    v3 = a3;
    v4 = a2;
    v5 = (void *)a2 + 23;
    v6 = (void *)a3 + 23;
    do {
        v4->f0x0_32 = v3->f0x0_32;
        if ((void *)v3 == v4) goto continue_b11;
        v7 = v4->f0x68_64;
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)v5 & 0xfffffffffffffff0);
        }
        v8 = v3->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)((uint64_t)v5 & 0xfffffffffffffff0, (uint64_t)v6 & 0xfffffffffffffff0);
        }
        v4->f0x58_64 = v3->f0x58_64;
        v4->f0x60_64 = v8;
        v4->f0x68_64 = v3->f0x68_64;
    continue_b11:
        v3 = (void *)v3 + 112;
        v4 = (void *)v4 + 112;
        v5 = v5 + 112;
        v6 = v6 + 112;
    } while ((uint64_t)v3 != v2);
    v1 = a1->f0x8_16;
    a1->f0x8_16 = (uint32_t)v1 + (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 4) * 0xffff9249;
    return;
}
