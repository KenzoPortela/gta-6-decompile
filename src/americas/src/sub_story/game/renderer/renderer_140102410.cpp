#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1464a6520::vf136()
{
    struct s_140102410_32 *v1;

    v1 = (struct s_140102410_32 *)this->f0xa28_64;
    if (v1 == NULL) {
        return sub_144fa6210(((struct class_1464de9c0 *)(this)));
    }
    if ((v1->f0x97_8 & 4) == 0) {
        return sub_144fa6210(((struct class_1464de9c0 *)(this)));
    }
    return 1;
}
