#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e8c380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14141d510.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466cfc30 *class_1466cfc30::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_145e8c380_32 *v2;

    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 592)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x1d0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 464);
    }
    this->f0x1d0_64 = 0;
    sub_14141d510(((struct class_1466e16d8 *)(((char *)((void *)this)) + 352)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v2, this);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, this);
        }
    }
    return this;
}
