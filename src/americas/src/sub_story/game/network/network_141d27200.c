#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d27200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"
#include "americas/src/sub_story/game/audio/audio_145a4e1b0.h"
#include "americas/src/sub_story/game/task/ai_145a69970.h"
#include "americas/src/sub_story/game/network/network_145e546c0.h"

int8_t sub_141d27200(struct s_141d27200_0 *a1, struct s_141d27200_1 *a2)
{
    uint32_t v1, v8, v9;
    void *v2, *v11;
    uint64_t v3, v4, v6, v10;
    struct s_141d27200_32 *v5;
    struct s_145a09f90_0 *v7;

    v1 = a1->f0x654_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x658_64;
        v3 = a2->f0x8_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + (v4 << 3));
            if (v5->f0xd8_64 == v3 && v5->f0x1b8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_145a69f00)(v5, a2,   &v6);
                return 1;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v7 = (struct s_145a09f90_0 *)sub_144f97130(448);
    sub_145e546c0(v7);
    if ((uint8_t)sub_145a69970(v7, a1, a2) == 0) {
        sub_145a09f90(v7);
        sub_145a4e1b0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 192);
        return 0;
    }
    v8 = a1->f0x654_32;
    if (v8 == a1->f0x650_32) {
        v9 = v8 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 1616, (v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
        v10 = a1->f0x654_32;
    } else {
        v10 = v8;
    }
    v11 = (void *)a1->f0x658_64;
    v6 = (uint32_t)v10;
    a1->f0x654_32 = v10 + 1;
    *(ptr_u *)(v11 + (v6 << 3)) = v7;
    return 1;
}
