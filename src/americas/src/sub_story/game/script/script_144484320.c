#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484320.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"

int8_t sub_144484320(void *a1, uint32_t a2)
{
    struct s_144484320_32 *v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v11;
    void *v6, *v8;
    uint32_t v7, v10, v13;
    struct s_144484320_33 *v9;
    float v12;

    v1 = (struct s_144484320_32 *)sub_1414d9d20(a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x58_16;
    if (v2 == 0) {
        return 1;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = (void *)(v1->f0x50_64 + v3);
        if (*(uint32_u *)(v6 + 36) != 0x4a9327bf) goto continue_b11;
        v7 = *(uint32_u *)(v6 + 48);
        if (v7 != 0) {
            if ((uint8_t)sub_1400fce80(v7) == 0) goto continue_b11;
        }
        v8 = *(ptr_u *)a1;
        v9 = *(ptr_u *)v8;
        v10 = v9->f0x8_32;
        if (v10 == v9->f0xc_32) {
            if (v10 < 32) {
                v11 = 32;
            } else {
                v12 = (float)(int64_t)(uint64_t)v10;
                v13 = f32_to_i64_trunc(v12 + v12);
                v11 = (v10 == v13) + v13;
            }
            v9 = (struct s_144484320_33 *)sub_140aeb590(v10, v11, v9->f0x20_64);
            sub_1410752f0(v9, *(uint64_u *)v8);
        }
        sub_140e5eee0(v9, v6);
        sub_1414a2360(v8, v9);
        v5 = v1->f0x58_16;
    continue_b11:
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 < v5);
    return 1;
}
