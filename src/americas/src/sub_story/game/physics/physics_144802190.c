#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144802190.h"

int16_t sub_144802190(int32_t a1, void *a2, int32_t a3)
{
    uint16_t v1;
    void *v2;

    v1 = 0xffff;
    if (a1 > a3) {
        v2 = a2 + (uint64_t)(uint32_t)a3 * 144;
        if (__builtin_expect(!!((*(uint16_u *)(v2 + 12) & 0x15) == 5), 0)) {
            v1 = *(uint16_u *)(v2 + 80);
        }
    }
    return v1;
}
