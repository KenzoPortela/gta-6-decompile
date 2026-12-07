#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1416a9950.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/task/ai_1416a99c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652cdf0 *class_14652cdf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_14652cdf0;
    sub_1416a99c0(this->f0x78_64, this->f0x82_16);
    sub_140c68af0((void *)this + 104);
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(this, 136);
    }
    return this;
}
