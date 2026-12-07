#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb6840.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_143bb6840(uint32_t a1)
{
    struct s_143bb6840_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_14929b300;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x90_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x88_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (v6 != NULL && *(uint32_u *)v6 == a1) {
            return (uint64_t)v6;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}
