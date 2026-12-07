#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458493e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f9db30.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"

void class_14669bcd0::vf4()
{
    struct s_1458493e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458493e0_32 *)this->f0x208_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x208_64 = 0;
    }
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x218_64)));
    sub_140f9db30(((struct s_140034e90_1 *)(this->f0x210_64))); return;
}
