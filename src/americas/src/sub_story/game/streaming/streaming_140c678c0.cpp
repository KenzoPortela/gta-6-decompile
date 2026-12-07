#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c678c0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"

struct s_140094bc0_1 *class_1461fd2b0::vf14(struct s_140094bc0_1 *a2, uint32_t a3)
{
    struct s_140c678c0_32 *v1;

    a2->f0x0_64 = 0;
    v1 = (struct s_140c678c0_32 *)this->vt->vf13__purecall(this, a3);
    if (v1 != NULL) {
        sub_140108550(((struct s_140108550_0 *)(v1->f0x8_64)), ((struct s_140108550_1 *)(a2)));
    }
    return a2;
}
