#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143e001b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_143e001b0(void *a1)
{
    struct s_143e001b0_32 *v1;
    uint32_t local_14;

    sub_144f61f00(&local_14);
    v1 = (struct s_143e001b0_32 *)sub_144f61f30(local_14);
    return sub_14088a550(v1->f0x2a8_64, *(uint64_u *)a1, 0);
}

uint64_t sub_143e001f0(struct s_143e001f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143e001b0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
