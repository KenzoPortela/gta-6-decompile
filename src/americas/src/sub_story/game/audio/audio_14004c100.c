#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004c100.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_144e32270.h"
#include "americas/src/sub_story/game/physics/physics_144e6d0a0.h"

void *sub_14004c100(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_144e32420((uint64_t)a1 + 0xfffffffffffedd00, (uint32_t)a4, 16);
    memcpy(v1, a3, a4);
    sub_144e6d0a0(a1, a2, *(uint64_u *)&g_1475df138, (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_1475df1b8, a4);
    return v1;
}
