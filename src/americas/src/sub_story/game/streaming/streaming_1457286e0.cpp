#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457286e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_1457286e0(struct class_14666b350 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;
    struct s_1457286e0_33 *v4;
    uint128_t v5;
    void *v6;
    struct class_146669e00 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (uint8_t)sub_144da28f0(v1);
    v3 = v2 ^ 1;
    if (v2 == 1) {
        v4 = (struct s_1457286e0_33 *)sub_144f3a1d0(v1);
        if (v4 == NULL) {
            v5 = 0x3eb2b8c2;
        } else {
            v6 = (void *)sub_140b26a60(((struct s_1400016d0_33 *)(v4->f0x1420_64)), v4->f0x14c0_32);
            if (v6 == NULL) {
                v5 = 0x3eb2b8c2;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 29))(v6)   != 0) {
                v5 = 0x40490fdb;
            } else {
                v5 = 0x3eb2b8c2;
            }
        }
    } else {
        v5 = 0x40490fdb;
    }
    v7 = (struct class_146669e00 *)sub_14130ca10();
    if (v7 != NULL) {
        ((struct class_146669e00 *)(v7))->ctor(v3, 0, v5);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
    sub_144ecf9b0(); return;
}
