#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434678b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

void sub_1434678b0(struct s_1434678b0_0 *a1)
{
    struct s_1434678b0_32 *v1;
    struct s_1434678b0_33 *v2;
    struct s_1434678b0_34 *v3;
    uint16_t v4;

    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a1->f0x1f1_8 < 0) {
        return;
    }
    v1 = (struct s_1434678b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1434678b0_33 *)sub_144f013e0(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x5a1_8 & 1) == 0) {
        return;
    }
    v3 = (struct s_1434678b0_34 *)sub_144f01450(v2);
    if (v3 == NULL) {
        return;
    }
    if (((uint32_t)v3->f0x12dc_16 & 0x180) != 0) {
        v4 = a1->f0x208_16;
        if (((uint8_t)v4 & 0x10) == 0) {
            a1->f0x208_16 = v4 | 0x10;
        }
        sub_1413bf040(v1); return;
    }
    return;
}
