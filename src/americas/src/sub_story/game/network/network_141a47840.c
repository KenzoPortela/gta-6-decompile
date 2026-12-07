#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a47840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_141a47840(struct s_141a47840_0 *a1, uint8_t a2)
{
    struct s_141a47840_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141a47840_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x6c_32 = (v1->f0x6c_32 & 0xffffbfff) | ((uint32_t)a2 << 14);
        }
    }
    return;
}
