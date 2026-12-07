#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e8aa10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"

uint64_t sub_144e8aa10(struct s_144e8aa10_0 *a1)
{
    void *v1, *v7, *v8, *v9, *v11, *v12;
    uint64_t v2, v3, v4, v5, v10;
    bool v6;

    v1 = (void *)a1 + 64;
    v2 = (uint64_t)a1 + 0x39c0;
    v3 = (uint64_t)a1 + 0x5540;
    v4 = (uint64_t)a1 + 0x6200;
    v5 = (uint64_t)a1 + 0x70c0;
    v6 = (uint64_t)v1 > 0xffffffffffffc67f;
    if (v6 || v2 > 0xffffffffffffe47f || v3 > 0xfffffffffffff33f || v4 > 0xfffffffffffff13f || v5 > 0xfffffffffffffc7f) {
        if (!v6) {
            do {
                __unknown("unlifted clzero",   v1);
                v1 = v1 + 64;
            } while ((uint64_t)v1 < v2);
        }
        if (v2 <= 0xffffffffffffe47f) {
            do {
                v7 = (void *)(v2 + 64);
                __unknown("unlifted clzero",   v2);
                v2 = (uint64_t)v7;
            } while (v2 < v3);
        }
        if (v3 <= 0xfffffffffffff33f) {
            do {
                v8 = (void *)(v3 + 64);
                __unknown("unlifted clzero",   v3);
                v3 = (uint64_t)v8;
            } while (v3 < v4);
        }
        if (v4 <= 0xfffffffffffff13f) {
            do {
                v9 = (void *)(v4 + 64);
                __unknown("unlifted clzero",   v4);
                v4 = (uint64_t)v9;
            } while (v4 < v5);
        }
        if (v5 <= 0xfffffffffffffc7f) {
            v10 = (uint64_t)a1 + 0x7440;
            do {
                v11 = (void *)(v5 + 64);
                __unknown("unlifted clzero",   v5);
                v5 = (uint64_t)v11;
            } while (v5 < v10);
        }
    } else {
        do {
            __unknown("unlifted clzero",   v1);
            v1 = v1 + 64;
        } while ((uint64_t)v1 < v2);
        do {
            __unknown("unlifted clzero",   v2);
            v2 = v2 + 64;
        } while (v2 < v3);
        do {
            __unknown("unlifted clzero",   v3);
            v3 = v3 + 64;
        } while (v3 < v4);
        do {
            __unknown("unlifted clzero",   v4);
            v4 = v4 + 64;
        } while (v4 < v5);
        v12 = (void *)a1 + 0x7440;
        do {
            __unknown("unlifted clzero",   v5);
            v5 = v5 + 64;
        } while (v5 < (uint64_t)v12);
    }
    *(v256_t *)((void *)a1 + 0xda40) = v256(0, 0, 0, 0);
    *(v256_t *)((void *)a1 + 0xdac0) = v256(0, 0, 0, 0);
    sfence();
    a1->f0x20_64 = 0xffffffffff;
    return 0xffffffffff;
}
