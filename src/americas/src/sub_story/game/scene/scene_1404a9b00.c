#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_145369610.h"

int8_t sub_1404a9b00(struct s_1406933f0_1 *a1, void *a2, struct s_1404a9b00_2 *a3)
{
    uint64_t v1;
    uint64_t local_60;
    uint8_t local_58[52];

    sub_1406933f0(&local_60, a1);
    v1 = local_60;
    *(uint64_u *)a2 = sub_140694620(v1, 0);
    *(uint16_u *)local_58 = 256;
    *(uint8_t *)&local_58[2] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0;
    *(uint32_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[8] = v1;
    sub_145369610(local_58, a3);
    return (a3->f0x4_32 != 0) | (*(uint64_u *)a2 != 0);
}
