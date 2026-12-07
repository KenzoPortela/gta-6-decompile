#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94b90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"

void sub_144b94b90(struct s_144b94b90_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5, v7, v8;

    v1 = a1->f0x1264_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x1268_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v2 + v4;
            if (*(uint8_t *)(v6 + 9) != 1) {
                if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                    v5 = 0;
                } else {
                    v5 = *(uint8_t *)(v6 + 8);
                }
            } else {
                v7 = 1;
                if (__builtin_expect(!!((v5 & 1) == 0), 1)) {
                    v5 = *(uint8_t *)(v6 + 8);
                } else {
                    v5 = v7;
                }
            }
            v4 = v4 + 16;
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v8 = v5 << 2;
                break;
            }
        }
    } else {
        v8 = 0;
    }
    a1->f0x12e1_8 = (a1->f0x12e1_8 & 0xfb) + v8;
    return;
}
