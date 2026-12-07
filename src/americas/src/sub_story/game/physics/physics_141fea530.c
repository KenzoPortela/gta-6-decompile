#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fea530.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_141fea530(struct class_146399310 *a1)
{
    uint64_t v1;

    v1 = 0;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) + 0xaf00) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v1 = v1 + 1;
    } while (v1 != 126);
    return;
}
