#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

uint64_t sub_14506d4f0(void *a1, uint64_t a2, void *a3, struct s_14506d4f0_3 *a4, uint16_t a5)
{
    uint16_t v1;
    uint8_t local_8[6];

    v1 = a5;
    *(uint16_u *)&local_8[4] = a4->f0x4_16;
    *(uint32_u *)local_8 = a4->f0x0_32;
    return sub_144dbda30(a1, a2, a3, local_8, v1, 0);
}
