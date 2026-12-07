#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"

int8_t sub_1455bdf20(struct s_1455bdf20_0 *a1, uint32_t a2)
{
    if (a1->f0x3c_32 <= a2) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x40_64 + (uint64_t)a2 * 6 + 5);
}
