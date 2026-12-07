#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a90c70.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/audio/audio_141d10680.h"
#include "americas/src/sub_story/game/audio/audio_141d10690.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/audio/audio_141d10750.h"

void class_1462041f0::sub_145a90c70()
{
    uint64_t v1;
    uint32_t local_2c;
    uint8_t local_28[21];

    this->sub_145a90ce0();
    this->sub_141d10690(2);
    sub_141d10680(&local_2c);
    sub_141d106a0(local_2c, 1);
    v1 = sub_145a90cf0(this->f0x40_32);
    *(uint8_t *)local_28 = 1;
    *(uint32_u *)&local_28[4] = v1;
    *(uint64_u *)&local_28[8] = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint8_t *)&local_28[20] = 0;
    sub_141d10750(((struct s_140001830_35 *)(local_28)));
    return;
}

void class_1462041f0::sub_145a90ce0()
{
    struct class_1462041f0 *self = this;
    self->f0x10_32 = 0;
    (void)(atomic_xchg32((uint64_t)&self->f0xc_32, 0));
    return;
}

int32_t sub_145a90cf0(int32_t a1)
{
    if (a1 == 496295564) {
        return 1;
    }
    if (a1 > 309180551) {
        if (a1 != 309180552 && a1 != 1466921748 && a1 != 353001570) {
            return 0;
        }
    } else if (a1 != -1798845428 && a1 != 190635550) {
        return 0;
    }
    return 1;
}
