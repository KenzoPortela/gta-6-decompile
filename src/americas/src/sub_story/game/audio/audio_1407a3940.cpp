#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a3940.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"

void class_1465b8df0::vf4()
{
    sub_140976080(this, ((struct s_140976080_1 *)(((char *)((void *)this)) + 80)));
    sub_1407a3970(this->f0xfc_32, ((void *)(this->f0x100_64))); return;
}

void sub_1407a3970(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            sub_144205320(((struct s_1411009e0_32 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}
