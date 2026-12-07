#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"

int8_t sub_14032cef0(struct s_14032cef0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x8dc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + ((uint64_t)v1 << 4);
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(v5 + 2288) != 0 || *(uint32_u *)(v5 + 2284) != 0) {
            return v2;
        }
        v4 = v4 + 20;
    } while (v3 != v4);
    return 0;
}
