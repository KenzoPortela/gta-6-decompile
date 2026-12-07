#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

uint64_t sub_145103080(struct s_145103080_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8, v9;
    uint64_t v3, v4, v5;
    struct s_145103080_32 *v6;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 - 1;
        do {
            v5 = v4 << 3;
            v6 = *(ptr_u *)(a1->f0x18_64 + v5);
            v7 = v6->f0x90_32;
            if (!((*(uint32_u *)(a2 + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1)) goto continue_1451030e9;
            v8 = v6->f0x54_32;
            if (v8 == 5) {
                v3 = *(uint64_u *)(a1->f0x18_64 + v5);
                sub_144d9dab0(v1);
                return v3;
            }
            if (v8 == 4) {
                if ((uint8_t)sub_1451cca70(v6->f0x50_16) != 0) {
                    v3 = *(uint64_u *)(a1->f0x18_64 + v5);
                    sub_144d9dab0(v1);
                    return v3;
                }
                v9 = v6->f0x54_32;
            } else {
                v9 = v8;
            }
            if (v9 - 2 >= 4 || v6->f0x62_8 != 1) goto continue_1451030e9;
            v3 = *(uint64_u *)(a1->f0x18_64 + v5);
            sub_144d9dab0(v1);
            return v3;
        continue_1451030e9:
            v4 = v4 - 1;
        } while (v4 != -1);
        v3 = 0;
    }
    sub_144d9dab0(v1);
    return v3;
}
