#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8d270.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

__regs_t class_14670b970::vf45()
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_141a8d250_0 *v4;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    sub_141a8d270(((struct class_146707380 *)(this)), 1, 0);
    if (this->f0x68_64 == 0) {
        v1 = NULL;
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
        v1 = (void *)local_28;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
    ((void (*)(FD_ANYARGS))sub_140cb5060)(&local_20, local_30, v1,   &v2,   &v3);
    v4 = (struct s_141a8d250_0 *)local_20;
    if (v4 == NULL) {
        return __regs(  v3,   v2);
    }
    return __tailcall(sub_141a8d250(v4, this));
}

void sub_141a8d250(struct s_141a8d250_0 *a1, struct class_14670b970 *a2)
{
    if (__builtin_expect(!!(a1->f0x108_64 == (uint64_t)a2), 0)) {
        a1->f0x108_64 = 0;
    }
    return;
}
