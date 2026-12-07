#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fea4c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141fea4c0(struct class_146399310 *a1)
{
    uint64_t v1;

    a1->f0xb215_8 = 0;
    a1->f0xb273_8 = a1->f0xb273_8 & 0xb;
    a1->f0xb20c_64 = 0;
    a1->f0xb21c_8 = 0;
    a1->f0x49f0_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 0x30d0) = 0;
    a1->f0xb274_8 = a1->f0xb274_8 & 0xa0;
    v1 = 0;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) + 0xad08) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v1 = v1 + 1;
    } while (v1 != 126);
    return;
}
