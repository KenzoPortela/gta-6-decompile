#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int32_t sub_141ff0920(struct s_14522cfc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v7;
    struct s_141ff0920_32 *v4;
    struct s_141ff0920_33 *v5;
    struct s_141ff0920_34 *v6;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v1 == 0) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = 1;
    v2 = 0;
    for (;;) {
        v4 = *(ptr_u *)(local_78 + (v3 << 3) + 24);
        if (v4 != NULL) {
            v5 = (struct s_141ff0920_33 *)sub_14038fb50(v4->f0x9c_32);
            v6 = (struct s_141ff0920_34 *)sub_1408fe800(v5->f0x40_32, v5->f0x58_8);
            if (v6 != NULL && (v6->f0xb1_8 & 1) != 0) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 >= v1);
        v7 = v3 + 1;
        if (v3 == v1) break;
        v3 = v7;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
