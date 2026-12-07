#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453ab520.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140734840.h"

struct s_1453ab520_0 *sub_1453ab520(struct s_1453ab520_0 *a1, struct s_1453ab520_1 *a2, struct class_1461ecb50 *a3, uint8_t a4)
{
    struct s_1453ab520_33 *v1;
    uint16_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x14_8 = a4;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_64 = (uint64_t)a3;
    v1 = *(ptr_u *)(a2->f0x8_64 + 32);
    a1->f0x8_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1->f0x10_8 != 6), 0)) {
        v2 = 1;
    } else {
        v2 = v1->f0x9a_16;
    }
    a1->f0x10_16 = v2;
    a1->f0x12_16 = 0;
    return a1;
}
