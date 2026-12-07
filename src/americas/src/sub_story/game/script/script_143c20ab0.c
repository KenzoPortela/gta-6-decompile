#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20ab0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143c20ab0(void *a1, struct s_143c20ab0_1 *a2)
{
    struct s_143c20ab0_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint32_t v6;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_16;
    v3 = (void *)v1->f0x0_64;
    if (v2 != v1->f0xa_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v2 << 2) + 64);
        if (v2 != 0) {
            memcpy(v5, v3, (uint32_t)v2 << 2);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        v1->f0xa_16 = v2 + 16;
        v1->f0x0_64 = (uint64_t)v5;
        v4 = v1->f0x8_16;
    }
    v6 = a2->f0x14_32;
    v1->f0x8_16 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v4 << 2)) = v6;
    return v6;
}
