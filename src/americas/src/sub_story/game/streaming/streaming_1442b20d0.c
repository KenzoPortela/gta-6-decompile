#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b20d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_143684930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d8e90__vf14(uint64_t a1, void *a2, struct s_1442b20d0_2 *a3)
{
    struct s_1442b20d0_32 *v1;
    uint32_t v2, v4, v5, v9;
    struct s_1442b20d0_35 *v3;
    void *v6;
    uint64_t v7, v10;
    struct s_1442b20d0_36 *v8;
    struct s_1442b20d0_37 *v11;

    v1 = (struct s_1442b20d0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = *(ptr_u *)(v1->f0x10_64 + 8);
    v4 = *(uint32_u *)(v1->f0x18_64 + 72);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0xc6d2b81e)   == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v2 = *(uint32_u *)(v1->f0x10_64 + 72);
    v5 = v3->f0xac_32;
    if (v5 == 0) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v6 = (void *)v3->f0xb0_64;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 != NULL && v8->f0x10_32 == v4) break;
        v7 = v7 + 1;
        if (v5 == v7) {
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v9 = (uint32_t)v7 + 1;
    if (v9 >= v5) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v10 = v9;
    for (;;) {
        v11 = *(ptr_u *)(v6 + (v10 << 3));
        if (v11 != NULL) break;
        v10 = v10 + 1;
        if (v5 == v10) {
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = v11->f0x10_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
