#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d00470.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141d00470_0 *sub_141d00470(struct s_141d00470_0 *a1, struct class_14671a208 *a2, void *a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v8, *v10;
    uint32_t v2, v7;
    uint64_t v9;
    uint64_t local_48;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 4;
    v2 = ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * 7905747460161236407;
    if (v2 == 0) {
        return a1;
    }
    if (__builtin_expect(!!(v2 > 4), 0)) {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 * 56);
        if (v3 == NULL) {
            v3 = v1;
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v1 = v3;
    }
    if (a2 == a3) {
        a1->f0x4_32 = v2;
        return a1;
    }
    v4 = v1 + 32;
    do {
        *(uint32_u *)(v4 - 24) = a2->f0x8_32;
        *(ptr_u *)(v4 - 32) = (void *)&g_14671a208;
        v5 = v4 - 8;
        *(ptr_u *)v5 = v4;
        v6 = v4 - 16;
        *(uint64_u *)v6 = 1;
        v7 = a2->f0x14_32;
        if (v7 == 0) goto continue_b7;
        v8 = (void *)a2->f0x18_64;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        if (v7 != 1) {
            local_48 = (uint64_t)v8;
            v10 = (void *)sub_144d9c140(8, v9);
            if (v10 == NULL) {
                v10 = v4;
            }
            *(ptr_u *)v5 = v10;
            *(uint32_u *)v6 = v7;
        } else {
            v10 = v4;
        }
        memcpy(v10, v8, v9);
        *(uint32_u *)(v4 - 12) = v7;
    continue_b7:
        a2 = (void *)a2 + 56;
        v4 = v4 + 56;
    } while (a2 != a3);
    a1->f0x4_32 = v2;
    return a1;
}
