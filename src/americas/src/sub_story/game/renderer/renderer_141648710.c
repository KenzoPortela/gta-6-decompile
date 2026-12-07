#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141648710.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416487f0.h"

void sub_141648710(struct class_1461ac310 *a1, struct s_141648710_1 *a2)
{
    uint16_t v1, v4;
    int64_t v2, v3, v7, v8;
    struct s_141648710_32 *v5;
    uint32_t v6, v9;

    v1 = a2->f0x28_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (v2 < a2->f0x28_16) {
                v3 = *(uint64_u *)(a2->f0x20_64 + (v2 << 3));
                if (v3 != 0) {
                    sub_141648710(a1, v3);
                }
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    sub_1416487f0(a1, a2->f0x14_32);
    for (;;) {
        v4 = a2->f0x28_16;
        if (v4 == 0) break;
        v5 = *(ptr_u *)a2->f0x20_64;
        if (v5 == NULL) continue;
        v6 = (uint32_t)v4 - 1;
        if (v4 != 1) {
            v7 = 0;
            do {
                v8 = a2->f0x20_64 + (v7 << 3);
                *(uint64_u *)v8 = *(uint64_u *)(v8 + 8);
                v7 = v7 + 1;
            } while (v6 != v7);
        }
        a2->f0x28_16 = v6;
        VCALL(a2, 3)(a2, v5);
        v5->f0x18_64 = 0;
        v9 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    sub_1416487e0(a2); return;
}

void sub_1416487e0(struct s_140530260_0 *a1)
{
    sub_140530260(a1); return;
}
