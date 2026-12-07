#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f4c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_14652d640::sub_145a8f4c0()
{
    struct s_143b7c490_1 *v1;
    uint64_t v2;

    if (this->vt->vf14(this)   == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (this->f0x264c_32 != 0) {
        v1 = ((struct s_14117ced0_32 *)(((char *)((void *)this)) + 9808));
        v2 = 0;
        for (;;) {
            sub_143b7c490(this, v1, 0);
            v2 = v2 + 1;
            v1 = ((struct s_14117ced0_32 *)(((char *)((void *)v1)) + 32));
            if (v2 >= this->f0x264c_32) break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}
