#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140466440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140466780.h"
#include "americas/src/sub_story/game/stats/stats_140466a70.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"

uint64_t class_14632dc10::vf1(struct s_140001550_33 *a2)
{
    uint32_t v1, v2, v3, v8, v9, v11;
    uint64_t v4, v6, v7;
    void *v5;
    int32_t v10;
    bool v12;
    uint32_t local_74;
    uint8_t local_70[53];

    v1 = this->f0x28_32;
    if (v1 == 0) {
        v2 = a2->f0x4_32;
    } else {
        v2 = v1;
    }
    local_74 = v2;
    v3 = this->f0x34_32;
    if (v3 == 0) {
        v4 = sub_140466780(((struct s_140466780_0 *)(a2)));
        return v4;
    }
    v5 = (void *)this->f0x38_64;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        sub_14528ff20(((struct s_14528ff20_0 *)(local_70)), *(uint32_u *)(((char *)(v5)) + v7));
        if (*(uint8_t *)&local_70[52] != 1) goto continue_b4;
        v10 = *(uint32_u *)&local_70[4];
        if (v10 != -1297274647) {
            if (v10 > 6244038) {
                if (v10 == 6244039) {
                    v11 = 5;
                } else {
                    if (v10 != 1775496816) goto continue_b4;
                    v11 = 2;
                }
            } else if (v10 == -1669844200) {
                v11 = 1;
            } else {
                if (v10 != -707594926) goto continue_b4;
                v11 = 4;
            }
        } else {
            v11 = 3;
        }
        v12 = v11 > v8;
        v8 = v12 ? v11 : v8;
        v9 = v12 ? (uint32_t)v10 : v9;
    continue_b4:
        v7 = v7 + 4;
    } while (v6 != v7);
    *(uint32_u *)local_70 = v9;
    if (v9 != 0) {
        v4 = sub_140466a70(((struct s_140466780_0 *)(a2)), &local_74, local_70, 0, 1);
        return v4;
    }
    v4 = sub_140466780(((struct s_140466780_0 *)(a2)));
    return v4;
}
