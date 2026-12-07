#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14413bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140610560.h"

struct s_140007210_32 *class_1465abdf0::vf14(uint64_t a2)
{
    struct s_14413bbb0_16 *v1;
    uint64_t v2;

    this->f0x3d0_64 = a2;
    v1 = (struct s_14413bbb0_16 *)this->f0x478_64;
    if (v1 != NULL) {
        v2 = a2;
    } else {
        v1 = (struct s_14413bbb0_16 *)this->vt->vf1(this);
        this->f0x478_64 = (uint64_t)v1;
        v2 = this->f0x3d0_64;
    }
    v1->f0x8_64 = a2 == 0 ? a2 : v2 + 32;
    return v1;
}
