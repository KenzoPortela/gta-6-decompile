#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4aa00.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/camera/camera_1404fff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a330.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

uint64_t sub_141a4aa00(struct s_141a4aa00_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4, *v8, *v9;
    uint32_t v2, v12;
    struct s_140b1ed80_0 *v3;
    struct s_141a4aa00_32 *v5;
    uint16_t v6, v7;
    uint64_t v10, v11;

    v1 = (void *)sub_1452d3cd0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v2 = 0xa1212100;
    L_b11:
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v3 = (struct s_140b1ed80_0 *)a1->f0xc80_64;
    v1 = (void *)sub_140b1ed80(v3, a3);
    if (v1 == NULL) {
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v4 = (void *)sub_140b1ed80(v3, a4);
    if (v4 == NULL) {
        v1 = v4;
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        v1 = v4;
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)v4;
    if (v1 == NULL) {
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v6 = *(uint16_u *)(v1 + 32);
    if (v6 == 0) {
        v2 = 0xa1212100;
        *(uint32_u *)a2 = v2;
        return (uint64_t)v1;
    }
    v7 = v5->f0x30_16;
    if (v7 != 0) {
        v8 = (void *)v5->f0x28_64;
        v9 = *(ptr_u *)(v1 + 24);
        v10 = (uint32_t)v7 << 2;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(v8 + v11);
            v1 = (void *)sub_14333a330(v9, v6, v12);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v2 = v12;
                goto L_b11;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    v2 = 0xa1212100;
    *(uint32_u *)a2 = v2;
    return (uint64_t)v1;
}
