#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fde00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t sub_1426fde00(struct s_1426fde00_0 *a1, struct s_1426fde00_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return ((*(uint128_u *)((void *)a2 + 160) ^ *(uint128_u *)((void *)a1 + 160)) | (*(uint128_u *)((void *)a2 + 172) ^ *(uint128_u *)((void *)a1 + 172))) == 0;
}
