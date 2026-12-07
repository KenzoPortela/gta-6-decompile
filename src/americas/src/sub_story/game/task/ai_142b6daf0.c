#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142b6daf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/animation/animation_145ec3070.h"

void sub_142b6daf0(struct class_146333ee0 *a1, struct s_142b6daf0_1 *a2)
{
    struct s_142b6daf0_32 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_142b6daf0_32 *)sub_1450da490(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_142b6dbf0(a1->f0x240_32, a1->f0x2d0_8, v1->f0x170_64) != 0) {
            sub_140ecd880(a1, 0);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_142b6db50(struct class_146333ee0 *a1)
{
    sub_144ecf9d0(a1);
    a1->f0x2d5_8 = a1->f0x2d5_8 & 0xbf;
    sub_144ecf9b0(); return;
}

void sub_142b6db70(struct class_146333ee0 *a1, struct s_142b6db70_1 *a2, uint8_t a3)
{
    struct s_1453d8250_0 *v1;

    if (a3 == 0) {
        v1 = (struct s_1453d8250_0 *)sub_144eda820(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_1453d8250(v1, 0, 0, 1) != 0) {
                ((void (*)(FD_ANYARGS))sub_143038b90)(a2, 0, 0);
                a1->f0x2d5_8 = a1->f0x2d5_8 | 2;
            }
        }
    } else if ((a1->f0x2d5_8 & 2) != 0) {
        sub_143039060(*(uint32_u *)(a2->f0x20_64 + 612), a2->f0x9c_32);
        a1->f0x2d5_8 = a1->f0x2d5_8 & 0xfd;
    }
    return;
}

int8_t sub_142b6dbf0(uint32_t a1, uint8_t a2, struct s_142b6dbf0_2 *a3)
{
    uint64_t v1;

    if (a3 != NULL) {
        v1 = sub_145ec3070(a2, a3);
        if ((uint8_t)v1 != 0) {
            return a3->f0x4_32 == a1;
        }
    }
    return 0;
}

void sub_142b6dc20(struct class_146333ee0 *a1, float a2)
{
    a1->f0x2d4_8 = a1->f0x2d4_8 | 2;
    a1->f0x324_32 = as_u32(a2);
    return;
}

uint64_t sub_142b6dc30(struct class_146333ee0 *a1)
{
    return sub_144fa45e0((void *)a1 + 640, 1);
}

int32_t sub_142b6dc40(uint32_t a1)
{
    struct s_142b6dc40_32 *v1;

    v1 = (struct s_142b6dc40_32 *)sub_140ded9c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141778480(v1->f0x2298_64);
}

void sub_142b6dc70(struct class_146333ee0 *a1, struct s_142b6dc70_1 *a2)
{
    if ((int8_t)a1->f0x2d4_8 >= 0) {
        sub_142ff4790(a2);
        if (a2->f0x30_8 == 3) {
            sub_142b6db70(a1, a2, 0);
        }
        a1->f0x2d4_8 = a1->f0x2d4_8 | 0x80;
    }
    return;
}
