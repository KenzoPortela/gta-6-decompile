#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/script/script_142f787c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1463b6b00::vf7(struct s_1404d4da0_42 *a2)
{
    struct s_142f78830_32 *v1;
    struct s_142f78830_33 *v2;
    uint128_t v3;
    uint64_t v4, v5;
    uint8_t local_b8[21];
    uint8_t local_a0[32];
    uint8_t local_78[21];
    uint8_t local_60[47];

    if (a2 == NULL) {
        return 0;
    }
    if (this->f0x8_8 != 1) {
        return 0;
    }
    v1 = (struct s_142f78830_32 *)a2->f0x28_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_142f78830_33 *)sub_140d6b730(v1->f0x9c_32, 0, 0);
        if (v2 != NULL) {
            sub_145071840(((struct s_1400ff690_0 *)(local_b8)));
            sub_143070490(((struct class_1463b5c60 *)(v2->f0x650_64)), ((struct s_1401013c0_1 *)(local_b8)));
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            v3 = *(uint128_t *)local_b8;
            *(uint32_u *)&local_60[40] = 0;
            *(uint32_u *)&local_60[43] = 0;
            v4 = *(uint64_u *)&local_b8[13];
            *(uint128_t *)local_78 = v3;
            *(uint64_u *)&local_78[13] = v4;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_60)), ((struct s_1400028d0_0 *)(local_a0)));
            *(uint64_u *)&local_60[24] = *(uint64_u *)&local_a0[24];
            *(uint16_u *)&local_60[40] = 257;
            *(uint8_t *)&local_60[43] = 1;
            *(uint16_u *)&local_60[45] = 257;
            v5 = ((uint64_t)(sub_1424bbfe0(v1, ((struct s_1401013c0_1 *)(local_78)))));
            return v5;
        }
    }
    return 0;
}
