#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f9810.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f9860.h"

struct class_1463bf710 *class_1463bf710::deleting_dtor(uint32_t a2)
{
    struct s_1458f9810_32 *v1;

    sub_1458f9860(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
