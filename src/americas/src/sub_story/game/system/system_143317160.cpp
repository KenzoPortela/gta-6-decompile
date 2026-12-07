#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143317160.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_143317130.h"
#include "americas/src/sub_story/game/audio/audio_1457c2040.h"

void class_1463f0740::vf3()
{
    void *v1;

    if (this->f0x50_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 64;
    if ((uint32_t)sub_1457c2040(((struct s_1401807d0_0 *)(v1))) == 0) {
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), 1);
    }
    sub_140203d60(((struct s_1401807d0_0 *)(v1)), (uint32_t)sub_140203d00()); return;
}
