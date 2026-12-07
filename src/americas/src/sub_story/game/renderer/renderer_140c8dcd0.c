#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"

int8_t sub_140c8dcd0(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3)
{
    uint8_t local_24[36];

    *(uint64_u *)local_24 = 0x700000007;
    *(uint128_u *)&local_24[8] = 0;
    *(uint128_u *)&local_24[20] = 0;
    return sub_140c8dd10(a1, a2, a3, local_24);
}

int8_t sub_140c8dd10(struct s_140217560_1 *a1, struct s_140217560_2 *a2, uint32_t a3, struct s_140c8dd10_3 *a4)
{
    a4->f0x8_32 = a3;
    return sub_140bd29f0(a1, a2, a4);
}
