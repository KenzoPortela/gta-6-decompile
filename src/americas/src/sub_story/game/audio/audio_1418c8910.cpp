#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c8910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530ce0 *sub_1418c8910(void)
{
    struct class_146530ce0 *v1;

    v1 = (struct class_146530ce0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        ((struct class_146530ce0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146530ce0 *class_146530ce0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_146530ce0;
    *(uint128_u *)((void *)this + 28) = 0;
    this->f0x2c_32 = 0;
    return this;
}
