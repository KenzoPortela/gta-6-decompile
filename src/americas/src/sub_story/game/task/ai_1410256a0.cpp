#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410256a0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141025670.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void class_1467065b0::sub_1410256a0()
{
    struct s_140d87a10_0 *v1;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x98_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 152)));
    this->f0x88_8 = this->f0x88_8 & 0xfd;
    this->f0xa8_32 = 0;
    return;
}
