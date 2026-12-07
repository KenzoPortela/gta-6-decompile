#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144397b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144397b10_16 *sub_144397b10(void)
{
    struct s_144397b10_16 *v1;

    v1 = (struct s_144397b10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_t *)v1 = 0;
    }
    return v1;
}
