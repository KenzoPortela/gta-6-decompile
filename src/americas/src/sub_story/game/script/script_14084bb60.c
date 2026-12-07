#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14084bb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f4f0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_14084bb60(uint32_t a1, uint8_t a2)
{
    struct s_14084bb60_32 *v1;
    struct s_140c6f4f0_0 *v2;

    v1 = (struct s_14084bb60_32 *)sub_140383930(a1);
    if ((((a2 & 1) == 0) | (v1 == NULL)) == 0) {
        sub_14084bbb0(v1->f0x9c_32);
        v2 = (struct s_140c6f4f0_0 *)sub_14066f0d0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140c6f4f0(v2); return;
        }
    }
    return;
}

void sub_14084bbb0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1451b7e20(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14084bbd0(v1); return;
}

void sub_14084bbd0(void *a1)
{
    sub_140a63270(a1 + 112);
    sub_140a63270(a1 + 120); return;
}
