#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811c20.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_14142e680.h"

uint64_t sub_145811c20(struct class_14652df90 *a1, uint32_t a2, uint32_t a3)
{
    return sub_145811c30(a1, a2, a3);
}

uint64_t sub_145811c30(struct class_14652df90 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145811c30_32 *v1;

    v1 = (struct s_145811c30_32 *)sub_14142e680(a1, a3);
    return v1->f0x8_16 > a2 ? (uint64_t)a2 * 240 + v1->f0x0_64 : 0;
}
