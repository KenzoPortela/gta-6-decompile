#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"

struct s_141d07dd0_16 *sub_141d07dd0(struct s_141d07dd0_0 *a1, uint32_t a2)
{
    struct s_141d07dd0_16 *v1;
    uint8_t local_31[1];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_140004870;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_141d07dd0_16 *)sub_14258d750(a1, local_30, a2);
    sub_141c864b0();
    v1->f0xe0_8 = 1;
    v1->f0xd8_32 = a1->f0x120_32 & 0xffff7fff;
    a1->f0x478_16 = 0;
    return v1;
}
