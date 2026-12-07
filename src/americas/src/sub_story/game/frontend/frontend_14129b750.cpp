#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b750.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"

void class_1466c7160::class_1465061c0__vf1_off1()
{
    uint16_t v1;
    uint64_t v2;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14129b790(((struct s_14000c2f0_34 *)(*(uint64_u *)(this->f0x20_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_14129b790(struct s_14129b790_0 *a1)
{
    if (a1->f0x38_64 == 0) {
        a1->f0x38_64 = ((uint64_t)(sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 192))), 0x6de060c7)));
    }
    return;
}
