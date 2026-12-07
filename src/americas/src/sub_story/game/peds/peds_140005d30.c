#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

int8_t sub_140005d30(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a6;
    v2 = sub_1401cfe60(a2, a3, a4, a5);
    if (v2 != 0) {
        v3 = *(uint32_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (uint64_t)((uint32_t)((v2 - (uint64_t)a2) >> 2) * 0xaaaaaaab) * 12 + 10) << 2));
        if (v3 != -1) {
            *(uint32_u *)v1 = v3;
            return 1;
        }
    }
    return 0;
}
