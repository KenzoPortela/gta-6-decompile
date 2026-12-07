#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144791a50.h"

void *sub_144791a50(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2;
    void *v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & 0x26b32521;
    v3 = *(uint32_u *)(a2 + v2 * 12);
    if (v3 == 0 || v3 == 0x26b32521) {
        v4 = v3;
    } else {
        v5 = a2 + 12;
        do {
            v2 = ((uint32_t)(((uint64_t)v5 + v2 * 12 - (uint64_t)a2) >> 2) * 0xaaaaaaab) & v1;
            v6 = *(uint32_u *)(a2 + v2 * 12);
        } while (v6 != 0x26b32521 && v6 != 0);
        v4 = v6;
    }
    return (void *)(v4 != 0 ? (uint64_t)a2 + v2 * 12 + 4 : 0);
}
