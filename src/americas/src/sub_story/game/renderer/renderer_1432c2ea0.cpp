#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5820.h"
#include "americas/src/sub_story/game/audio/audio_14119f150.h"

uint64_t class_1463e5950::vf11(uint32_t a2)
{
    struct s_1432c2ea0_32 *v1;

    v1 = (struct s_1432c2ea0_32 *)this->f0x10_64;
    return v1->f0x4c_32 > a2 ? ((uint64_t)a2 << 4) + v1->f0x50_64 : 0;
}
