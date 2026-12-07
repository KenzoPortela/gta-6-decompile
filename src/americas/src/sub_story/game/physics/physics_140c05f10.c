#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c05f10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1409840e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5570.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_140c05f10(struct s_140c05f10_0 *a1)
{
    sub_140c05fa0(a1);
    if (a1->f0x70_8 == 1) {
        a1->f0x70_8 = 0;
        sub_1427f6fc0(a1);
    }
    if (a1->f0x6d_8 == 1) {
        a1->f0x6d_8 = 0;
        sub_1414f5570(a1);
        sub_1427f70e0((void *)a1 + 12);
    }
    if (a1->f0x6e_8 == 1) {
        a1->f0x6e_8 = 0;
        sub_1414f5570((void *)a1 + 24);
        sub_1427f70e0((void *)a1 + 36);
    }
    if (a1->f0x6f_8 == 1) {
        a1->f0x6f_8 = 0;
        sub_1414f5570((void *)a1 + 48);
        sub_1427f70e0((void *)a1 + 60); return;
    }
    return;
}

void sub_140c05fa0(struct s_140c05fa0_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab73148;
    v2 = a1->f0x10_32;
    if (v2 >= 1) {
        v3 = v2 - v1;
        a1->f0x10_32 = v3;
        if (v3 <= 0) {
            sub_1427f7110(a1, (void *)a1 + 12);
        }
    }
    v4 = a1->f0x28_32;
    if (v4 >= 1) {
        v5 = v4 - v1;
        a1->f0x28_32 = v5;
        if (v5 <= 0) {
            sub_1427f7110(a1, (void *)a1 + 36);
        }
    }
    v6 = a1->f0x40_32;
    if (v6 >= 1) {
        v7 = v6 - v1;
        a1->f0x40_32 = v7;
        if (v7 <= 0) {
            sub_1427f7110(a1, (void *)a1 + 60);
        }
    }
    if (a1->f0x6c_8 == 1) {
        v8 = a1->f0x48_32 - v1;
        a1->f0x48_32 = v8;
        if (v8 <= 0) {
            sub_1427f6ea0(a1);
        }
    }
    v9 = a1->f0x64_32;
    if (v9 >= 1) {
        v10 = v9 - v1;
        a1->f0x64_32 = v10;
        if (v10 < 1) {
            a1->f0x5c_64 = 0;
            sub_1427f6f10(a1); return;
        }
    }
    return;
}
