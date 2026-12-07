#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144435b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_144435b00(struct s_144435b00_0 *a1, uint32_t a2, uint32_t a3)
{
    ((void (*)(FD_ANYARGS))sub_144435b40)(((a2 & 0xffff) << 2) + a1->f0x8_64, (uint8_t)a2);
    sub_144435b40(((a3 & 0xffff) << 2) + a1->f0x8_64); return;
}

void sub_144435b40(void *a1)
{
    uint32_t v1, v2;

    do {
        v1 = *(uint32_u *)a1;
        v2 = atomic_cas32((uint64_t)a1, v1, (uint16_t)(v1 - 1) | (v1 & 0xffff0000));
    } while (v1 != v2);
    return;
}
