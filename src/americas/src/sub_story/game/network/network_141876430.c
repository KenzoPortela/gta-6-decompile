#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141876430.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_141876430(struct s_141876430_0 *a1, void *a2)
{
    struct s_141876430_32 *v1, *v2;

    v1 = (struct s_141876430_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1 == a2) {
        sub_141876490(a1); return;
    }
    for (;;) {
        v2 = (struct s_141876430_32 *)v1->f0x40_64;
        if (v2 == NULL) {
            return;
        }
        if (v2 != a2) {
            v1 = v2;
        } else {
            break;
        }
    }
    sub_141876460(a1, v1); return;
}

void sub_141876460(struct s_141876460_0 *a1, struct s_141876460_1 *a2)
{
    struct s_141876460_32 *v1;

    v1 = (struct s_141876460_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        a2->f0x40_64 = v1->f0x40_64;
        v1->f0x40_64 = 0;
        if (__builtin_expect(!!(a2->f0x40_64 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)a2;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return;
}

void sub_141876490(struct s_141876490_0 *a1)
{
    struct s_141876490_32 *v1;

    v1 = (struct s_141876490_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        a1->f0x0_64 = v1->f0x40_64;
        v1->f0x40_64 = 0;
        if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)v1), 0)) {
            a1->f0x8_64 = 0;
        }
        a1->f0x10_32 = a1->f0x10_32 - 1;
    }
    return;
}
