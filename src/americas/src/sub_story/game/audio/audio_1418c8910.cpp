#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c8910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530ce0 *sub_1418c8910(void)
{
    struct class_146530ce0 *v1;

    v1 = (struct class_146530ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146530ce0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146530ce0 *class_146530ce0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146530ce0_vtbl *)((void *)&g_146530ce0));
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_32 = 0;
    return this;
}
