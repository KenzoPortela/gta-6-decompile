#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793750.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"

void sub_142116fc0(struct class_14667b360 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v10, v11;
    struct s_142116fc0_32 *v4;
    uint32_t v5, v7, v8;
    struct s_1413b86f0_0 *v6;
    void *v9;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a1->f0x90_64 != 0) {
        return;
    }
    v1 = a1->f0x9a_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b9;
        v5 = v4->f0x18_32;
        if (v5 == 0) goto continue_b9;
        v6 = (struct s_1413b86f0_0 *)a1->f0x90_64;
        if (v6 == NULL) {
            sub_140793a30(a1, 0);
            v7 = v4->f0x18_32;
            v6 = (struct s_1413b86f0_0 *)a1->f0x90_64;
        } else {
            v7 = v5;
        }
        local_4c = v7;
        sub_1413b86f0(v6, local_48, &local_4c);
        v8 = *(uint32_u *)&local_48[12];
        v9 = *(ptr_u *)local_48;
        v10 = v8 & 0xf;
        v11 = v8 >> 4;
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(v9 + v11 * 144 + (v10 << 3) + 16) = v7;
        }
        *(uint16_u *)(v9 + v11 * 144 + (v10 << 3) + 20) = v2;
        v3 = a1->f0x9a_16;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
