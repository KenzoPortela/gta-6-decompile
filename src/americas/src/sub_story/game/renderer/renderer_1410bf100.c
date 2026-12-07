#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/peds/peds_14302d190.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1410bf100(struct class_1463b0070 *a1, uint8_t a2)
{
    uint16_t v1, v12;
    struct s_1410bf100_32 *v2, *v13;
    struct class_1463b6688 *v3, *v11;
    struct s_1410bf100_33 *v4;
    bool v5;
    uint64_t v6, v9, v10;
    void *v7;
    uint32_t v8;
    struct s_14302d190_1 *v14;

    v1 = a1->f0x150_64;
    if ((int16_t)v1 < 0) {
        if ((!((v1 >> 14) & 1) & a2) == 0) {
            v2 = (struct s_1410bf100_32 *)a1->f0x10_64;
            if (v2 != NULL) {
                if (v2->f0x30_8 == 3) {
                    v3 = (struct class_1463b6688 *)a1->f0x710_64;
                    v4 = (struct s_1410bf100_33 *)sub_1416a4a50(a1);
                    v5 = v4 == NULL;
                    if (!v5) {
                        if ((uint8_t)sub_144fa4c80(v4, 32) != 0 && (v3->f0x10c_8 & 0x10) != 0) {
                            return;
                        }
                        if ((a1->f0x154_8 & 1) != 0) {
                            if ((uint8_t)sub_144fa4c80(v4, 49) != 0) {
                                v6 = a1->f0x150_64;
                                if ((int16_t)v6 > -1) {
                                    return;
                                }
                                a1->f0x150_64 = v6 & 0xffffffffffff7fff;
                                return;
                            }
                        }
                    }
                    v7 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
                    if (v7 == NULL) {
                        v8 = 0;
                        v9 = 0;
                    } else {
                        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7);
                        v9 = sub_14134d000(v7);
                    }
                    sub_142f85250(v2, v4, v3, v8, v9);
                    sub_14302d060(v3, v2, v4, 1, 0);
                    sub_142f852e0(v2, v4);
                    if (!v5 && (a1->f0x158_64 & 0x20000000000) != 0 && v4->f0x30_8 == 3) {
                        sub_142debc90(v4, v2, 1);
                        a1->f0x15d_8 = a1->f0x15d_8 & 0xfd;
                    }
                    v10 = a1->f0x150_64;
                    if (((uint32_t)v10 & 0x28000) != 0x20000) {
                        a1->f0x150_64 = (~(uint32_t)v10 & 0x20000) | (v10 & 0xffffffffffff7fff);
                    }
                }
            }
        }
    }
    v11 = (struct class_1463b6688 *)a1->f0x710_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x10c_16;
    if ((int8_t)v12 > -1 || v11->f0x1c8_32 == 0) {
        return;
    }
    v13 = (struct s_1410bf100_32 *)a1->f0x10_64;
    if (v13 == NULL || v13->f0x30_8 != 3) {
        return;
    }
    v14 = (struct s_14302d190_1 *)sub_1416a4a50(a1);
    v11->f0x10c_16 = ((uint32_t)v12 & 0xfffffe7f) | 0x100;
    sub_14302d060(v11, v13, v14, 1, 0);
    return;
}
