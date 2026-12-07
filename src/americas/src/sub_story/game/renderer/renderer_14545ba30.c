#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14545ba30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"

int32_t sub_14545ba30(uint32_t a1, struct s_14545ba30_1 *a2)
{
    uint32_t v1;
    int64_t v2, v4;
    uint64_t v3;
    struct s_14545ba30_32 *v5;
    struct s_1453bc1e0_0 *v6;
    void *v7, *v8;
    int8_t v9;
    struct s_14545ba30_33 *v10;

    if ((uint8_t)sub_144eb36c0(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) != 0) {
        v1 = a2->f0x118_32;
        v2 = (uint16_t)((int16_t)v1 > 1 ? v1 : 1);
        v3 = 0;
        for (;;) {
            v4 = (int32_t)((uint32_t)sub_144eb6c10(a2) - 1);
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v4);
            if (v2 >= v4) {
                return v3;
            }
            v5 = (struct s_14545ba30_32 *)sub_144eb7050(a2, (uint32_t)v2);
            if (v5 == NULL) goto continue_b6;
            if ((v5->f0xc_8 & 0x10) == 0) goto continue_b6;
            v6 = (struct s_1453bc1e0_0 *)sub_144f4a800(v5->f0x14_32);
            if (v6 == NULL) goto continue_b6;
            v7 = (void *)a2 + (v2 << 3);
            v8 = v7 - 8;
            if (*(uint16_u *)v8 == 0xffff) {
                v9 = 0;
            } else {
                v9 = *(uint8_t *)(v7 - 2);
            }
            v10 = (struct s_14545ba30_33 *)sub_1453bc1e0(v6, *(uint32_u *)v8, (uint32_t)v9);
            if (v10 != NULL) {
                if ((uint8_t)sub_140a8d850(v10->f0xc_32, v10->f0x10_64, *(uint32_u *)(v7 + 8)) == 0) {
                    return v3;
                }
            }
        continue_b6:
            v2 = v2 + 1;
        }
    }
    return 0;
}
