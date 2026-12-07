#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14068b750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/task/ai_145226f60.h"

int32_t sub_14068b750(struct s_14068b750_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14068b750_33 *v1;
    uint64_t v2, v7, v8, v9;
    uint32_t v3;
    void *v4, *v5, *v10, *v11;
    struct s_14068b750_34 *v6;

    v1 = (struct s_14068b750_33 *)sub_144e34680(*(uint32_u *)(a1->f0x848_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140bc6410)(v1->f0x10_64,   &v2);
    }
    v3 = a1->f0x854_32;
    if (v3 == 0) {
        return (uint64_t)v3;
    }
    v4 = (void *)a1->f0x858_64;
    v5 = v4 + ((uint64_t)v3 << 3);
    do {
        v6 = *(ptr_u *)v4;
        v7 = sub_145226f60(v6->f0x9a_16, 128);
        if ((uint8_t)v7 == 0) goto continue_b5;
        if (v6->f0x14_32 == 0) goto continue_b5;
        v8 = 0;
        for (;;) {
            v9 = (uint64_t)v6 + (v8 << 3) + 24;
            v10 = *(ptr_u *)v9;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 13))(v10)   == 7) {
                v11 = *(ptr_u *)v9;
                VCALL(v11, 19)(v11, a2, v2, a3);
            }
            v7 = v6->f0x14_32;
            v8 = v8 + 1;
            if (v8 >= v7) break;
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v4 != v5);
    return v7;
}
