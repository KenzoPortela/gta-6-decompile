#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffda30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ffda30(struct s_141ffda30_0 *a1, struct class_1463cd830 *a2)
{
    uint32_t v1, v3, v6, v7;
    void *v2, *v8;
    uint64_t v4, v5, v9;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x60_32;
    v2 = (void *)a1->f0x918_64;
    v3 = a1->f0x914_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(v2 + v5) == v1) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 == a1->f0x910_32) {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        if (v6 < 3) {
            v7 = v3;
            v8 = (void *)a1 + 2336;
        } else {
            v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
            v7 = a1->f0x914_32;
            v2 = (void *)a1->f0x918_64;
        }
        if (v7 != 0) {
            memcpy(v8, v2, (uint64_t)v7 << 2);
            v2 = (void *)a1->f0x918_64;
        }
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 2336 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(v2);
        }
        a1->f0x918_64 = (uint64_t)v8;
        a1->f0x910_32 = v6;
        v9 = a1->f0x914_32;
        v2 = v8;
    } else {
        v9 = v3;
    }
    a1->f0x914_32 = (uint32_t)v9 + 1;
    *(uint32_u *)(v2 + (v9 << 2)) = v1;
    a2->f0x458_32 = a1->f0x60_32;
    return;
}
