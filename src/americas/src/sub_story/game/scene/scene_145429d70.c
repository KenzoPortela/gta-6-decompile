#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145429d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_14094e7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_145429d70(struct s_145429d70_0 *a1, void *a2, struct s_145429d70_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v5, v7, v10, v13;
    void *v2, *v3, *v6;
    uint64_t v4, v8, v9, v12, v14;
    struct s_145429d70_32 *v11;
    uint8_t v15;
    uint32_t local_44;

    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 == (uint64_t)a1) {
                if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 3) == 0) break;
                return 0;
            }
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (v1 == a3->f0x0_32) {
        v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v7 = a3->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a3->f0x8_64, (uint64_t)v7 << 3);
        }
        v8 = a3->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a3->f0x8_64 = (uint64_t)v6;
        a3->f0x0_32 = v5;
        v9 = a3->f0x4_32;
    } else {
        v9 = v1;
        v6 = (void *)a3->f0x8_64;
    }
    v10 = (rbp & 0xffffffffffffff00) | 1;
    a3->f0x4_32 = v9 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v9 << 3)) = a1;
    if (a1->f0x24_16 == 0) {
        return v10;
    }
    v11 = (void *)a1 + 40;
    v12 = 0;
    for (;;) {
        sub_144dd3330(v11->f0x0_32, &local_44);
        v13 = local_44;
        v14 = sub_144dd3550(sub_144ddb100(2), v13, 105);
        if (v14 == *(uint64_u *)a2) break;
        v12 = v12 + 1;
        if (v12 >= a1->f0x24_16) {
            return v10;
        }
        v11 = (void *)v11 + 12;
    }
    v15 = v11->f0x4_8;
    if (v15 == 0) {
        return sub_14094e7f0((uint8_t)a1->f0x14_32, a2, a3);
    }
    if ((uint32_t)v15 - 1 < 2) {
        return v10;
    }
    return 0;
}
