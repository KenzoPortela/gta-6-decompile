#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ab0.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_14004bc80.h"
#include "americas/src/sub_story/game/audio/audio_144eed230.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"

struct s_144ff0ab0_0 *sub_144ff0ab0(struct s_144ff0ab0_0 *a1, struct s_144ff0ab0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (void *)a2->f0x0_64;
    v2 = *(uint64_u *)(v1 + 32);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14004bc80), 0)) {
        if (__builtin_expect(!!(v2 != (uint64_t)sub_144eed230), 0)) {
            v3 = ((fn_t)v2)(a2);
            a2 = (struct s_144ff0ab0_1 *)a1->f0x0_64;
            v1 = (void *)a2->f0x0_64;
        } else {
            v3 = sub_144eed230((struct class_14659e730 *)a2);
        }
    } else {
        v3 = sub_14004bc80(a2);
    }
    v4 = *(uint64_u *)(v1 + 40);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_14004bc60), 0)) {
        if (v4 != (uint64_t)sub_144eed230) {
            v5 = ((fn_t)v4)(a2);
        } else {
            v5 = sub_144eed230((struct class_14659e730 *)a2);
        }
    } else {
        v5 = sub_14004bc60(a2);
    }
    a1->f0x8_64 = -v5 & (v3 + v5 - 1);
    return a1;
}
