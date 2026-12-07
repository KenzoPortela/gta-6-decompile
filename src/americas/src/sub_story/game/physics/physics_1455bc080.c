#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc080.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

int8_t sub_1455bc080(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1455bc080_32 *v3;

    v1 = (uint64_t)*(uint32_u *)&g_14849c0d0 << 4;
    v2 = *(uint16_u *)(g_14849c0b8 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14849c0b0 + v1);
    v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
    while (v3->f0x0_64 != a1) {
        if (v4 == 24) {
            return 0;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    }
    *(uint32_u *)a2 = v3->f0xc_32;
    *(uint8_t *)a3 = v3->f0x14_8;
    return 1;
}
