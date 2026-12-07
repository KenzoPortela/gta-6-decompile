#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"

void sub_145ec2ab0(struct s_145ec2ab0_0 *a1)
{
    uint64_t v1;
    struct s_145ec2ab0_32 *v2;

    v1 = atomic_cas64((uint64_t)&g_14a1efc58, 0, (uint64_t)&a1->f0x98_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_145ec2ab0_32 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)&g_14a1efc38;
        *(uint64_u *)&g_14a1efc50 = a1->f0xa0_64;
        a1->f0xa0_64 = (uint64_t)&g_14a1efc38;
        if (a1->f0x98_64 != 0) {
            a1->f0xa8_64 = a1->f0xa8_64 + 1;
            return;
        }
    } else {
        a1->f0xa0_64 = (uint64_t)&g_14a1efc38;
    }
    a1->f0x98_64 = (uint64_t)&g_14a1efc38;
    a1->f0xa8_64 = a1->f0xa8_64 + 1;
    return;
}
