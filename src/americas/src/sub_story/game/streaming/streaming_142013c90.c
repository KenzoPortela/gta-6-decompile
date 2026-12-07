#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013c90.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

int8_t sub_142013c90(struct s_142013c90_0 *a1)
{
    bool v1;

    v1 = (*(uint32_u *)(sub_1450c9710(a1->f0x8_8) + 176) & 0xfffffffd) == 0;
    return v1;
}
