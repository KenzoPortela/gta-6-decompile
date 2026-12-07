#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0d10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

int8_t sub_1439c0d10(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1439c0d10_32 *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_1439c0d10_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = sub_144db7770(v1->f0x4_32);
    return (uint8_t)v2 ^ 1;
}
