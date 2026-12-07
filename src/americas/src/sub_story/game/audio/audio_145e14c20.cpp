#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14c20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dc1a0.h"

struct class_1465f7340 *class_1465f7340::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465f7340_vtbl *)((void *)&g_1465f7340));
    this->f0x280_64 = 3;
    this->f0x258_64 = 3;
    this->f0x230_64 = 3;
    this->f0x208_64 = 3;
    this->f0x1e0_64 = 3;
    this->f0x1b8_64 = 3;
    this->f0x190_64 = 3;
    this->f0x168_64 = 3;
    this->f0x140_64 = 3;
    this->f0x118_64 = 3;
    this->f0xf0_64 = 3;
    this->f0xc8_64 = 3;
    this->f0xa0_64 = 3;
    this->f0x78_64 = 3;
    this->f0x50_64 = 3;
    this->f0x2c_32 = 0;
    this->f0x28_32 = 3;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
