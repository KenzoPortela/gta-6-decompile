#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bb800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1403b2c80.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_141aeadd0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t class_1464a1f50::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v3;
    struct s_1436bb800_32 *v2, *v4;
    uint32_t v5;
    uint8_t v6;
    bool v7;
    struct s_1453d8250_0 *v8;
    uint8_t local_19;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436bb800_32 *)a2->f0x38_64;
    if ((uint8_t)sub_140bc9570(v2->f0x9c_32) == 0) {
        if ((uint8_t)sub_140bc95a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2) == 0) {
            return 162;
        }
        v2 = (struct s_1436bb800_32 *)a2->f0x38_64;
    }
    local_19 = 0;
    v3 = sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2, &local_19);
    v4 = (struct s_1436bb800_32 *)a2->f0x38_64;
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_1403b2c80(v5) == 0) {
        v6 = 1;
    } else {
        v6 = (*(uint8_t *)(((char *)(sub_144ef6380(v5))) + 24) & 0x10) == 0;
    }
    if ((uint8_t)v3 == 0) {
        v7 = v4 == NULL;
        if (local_19 == 0) {
            if ((v6 | v7) != 0) {
                return 162;
            }
        }
    }
    v8 = (struct s_1453d8250_0 *)sub_144eda820(v5);
    if (v8 != NULL) {
        if ((uint8_t)sub_1453d8250(v8, 0, 0, 1) != 0) {
            return 170;
        }
    }
    return 1;
}
