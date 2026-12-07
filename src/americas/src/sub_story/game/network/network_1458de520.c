#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458de520.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a00.h"

int32_t sub_1458de520(struct s_1458de520_0 *a1)
{
    struct s_1458de520_32 *v1;
    uint32_t v2, v7, v8;
    bool v3;
    struct s_1458de520_33 *v4;
    uint8_t v5;
    struct s_1458de520_34 *v6;

    v1 = (struct s_1458de520_32 *)sub_1416689b0(a1->f0x408_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (a1->f0x500_8 & 0x40) == 0;
        v4 = (struct s_1458de520_33 *)sub_141bf6a00(a1);
        if (((v4 == NULL) | v3) == 0) {
            v5 = v4->f0xc_32 > 3;
        } else {
            v5 = 0;
        }
        v6 = (struct s_1458de520_34 *)sub_141667d80(a1->f0x10_64);
        v7 = v1->f0x50_32;
        if (((uint8_t)v7 & 1) != 0) {
            v2 = 6;
        } else if (((uint8_t)v7 & 8) != 0) {
            v2 = 2;
        } else if (((uint8_t)v7 & 0x10) != 0) {
            v2 = 5;
        } else if ((v5 | ((int8_t)v7 < 0)) != 0) {
            v2 = 4 - (uint32_t)((uint8_t)v7 >> 7);
        } else if (v6 == NULL || (v6->f0x3c_8 & 8) == 0) {
            v8 = v7 & 0x300;
            v2 = v8 == 0 ? v8 : 7;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
