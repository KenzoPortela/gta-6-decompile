#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142149a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_14670ca10::vf44()
{
    uint64_t v1;
    struct s_142149a50_32 *v2;
    uint64_t local_18;

    v1 = sub_14544ed30(8, 2);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v2 = (struct s_142149a50_32 *)local_18;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            v2->f0x39f_8 = 1;
        }
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}
