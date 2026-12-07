#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14120aa70.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/network/network_14120abc0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_14120aa70(struct s_14120aa70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_14120aa70_32 *v2;
    uint32_t v4;

    if (a1->f0x104_32 == a2) {
        return;
    }
    v1 = a1->f0x8_64;
    a1->f0x104_32 = a2;
    if (a1->f0xb0_16 != (uint16_t)a2) {
        a1->f0xb0_16 = a2;
    }
    if (a1->f0xc8_8 != (uint8_t)(a2 >> 16)) {
        a1->f0xc8_8 = (uint8_t)(a2 >> 16);
    }
    if (a1->f0xe0_8 != (uint8_t)(a2 >> 24)) {
        a1->f0xe0_8 = (uint8_t)(a2 >> 24);
    }
    if ((uint16_t)a2 != 0xffff) {
        v2 = (struct s_14120aa70_32 *)sub_14120ab50(a2);
        if (v2 != NULL) {
            v3 = v1 & 0xfffffffffffffff0;
            if (sub_144eae890(v2->f0x4_32) != v3) {
                sub_14120abc0(v2, v3, 0, 0, a3);
            }
        }
    }
    v4 = a1->f0x10_32;
    if (((uint8_t)v4 & 0x10) == 0) {
        a1->f0x10_32 = v4 | 0x10;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 4); return;
        }
    }
    return;
}
