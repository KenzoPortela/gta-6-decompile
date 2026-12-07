#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_144aa6f20(struct s_144aa6f20_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa6f20_32 *v3;
    struct s_144aa6f20_33 *v4;
    int32_t v5, v7;
    int64_t v6;
    void *v8;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa6f20_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aa6f20_33 *)sub_14518cf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xc4_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)((void *)v4 + (v6 << 3) + 88);
        if (v8 == NULL) goto continue_b8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 28))(v8)   == 1) {
            return VCALL(v8, 30)(v8);
        }
        v7 = v4->f0xc4_32;
    continue_b8:
        v6 = v6 + 1;
    } while (v6 < v7);
    return 0;
}
