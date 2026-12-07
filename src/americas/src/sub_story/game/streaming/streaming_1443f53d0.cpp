#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f53d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5380.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

int8_t class_14661a590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140dcf0a0_2 *v1;
    uint32_t v2, v5;
    uint64_t v3, v9, v10, v11;
    struct s_140312470_1 *v4;
    struct s_1443f53d0_33 *v6;
    uint16_t v7;
    void *v8;
    uint8_t local_98[40];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[56];

    v1 = (struct s_140dcf0a0_2 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_14522cfb0(v1, local_68, 6);
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v3 << 3) + 48)));
        if (v4 == NULL) goto continue_b7;
        sub_140dcf0a0(&local_6c, v4, v1);
        if ((uint8_t)sub_141315fd0(local_6c) == 0) goto continue_b7;
        sub_140312470(&local_70, v4, 0, 0);
        v5 = local_70;
        if (v5 == 0) goto continue_b7;
        v6 = (struct s_1443f53d0_33 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v5);
        if (v6 == NULL) goto continue_b7;
        v7 = v6->f0x38_16;
        if (v7 == 0) break;
        v8 = (void *)v6->f0x30_64;
        if (*(uint32_u *)v8 == 0x58d7d69f) {
            return 1;
        }
        v9 = (uint64_t)v7 - 1;
        v10 = 0;
        for (;;) {
            if (v9 == v10) {
                v11 = v7;
                break;
            }
            v11 = v10 + 1;
            if (*(uint32_u *)(((char *)(v8)) + (v10 << 3) + 8) == 0x58d7d69f) break;
            v10 = v11;
        }
        return v11 < v7;
    continue_b7:
        v3 = v3 + 1;
    } while (v2 != v3);
    return 0;
}
