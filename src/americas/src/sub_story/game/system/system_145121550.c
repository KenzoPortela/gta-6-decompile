#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145121550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145121550(struct s_145121550_0 *a1, struct s_145121550_1 *a2)
{
    uint32_t v1, v3, v5, v8;
    void *v2, *v6, *v7;
    uint64_t v4, v9;

    v1 = a1->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (((uint8_t)v1 & 1) != 0) {
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
                v2 = (void *)&g_14abce29c;
            } else {
                v2 = *(ptr_u *)&g_14abce2a8;
            }
            v3 = *(uint32_u *)v2;
            v4 = a1->f0x20_64;
            if ((uint32_t)(v4 >> 32) != v3) {
                v4 = ((uint64_t)v3 << 32) | ((uint32_t)v4 + 1);
                a1->f0x20_64 = v4;
            }
            v5 = a1->f0x18_32;
        } else {
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
                v6 = (void *)&g_14abce29c;
            } else {
                v6 = *(ptr_u *)&g_14abce2a8;
            }
            v5 = a1->f0x18_32;
            v4 = *(uint32_u *)v6;
        }
    } else {
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v7 = (void *)&g_14abce29c;
        } else {
            v7 = *(ptr_u *)&g_14abce2a8;
        }
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v1 & 1) != 0) {
            v9 = a1->f0x20_64;
            if ((uint32_t)(v9 >> 32) != v8) {
                v9 = ((uint64_t)v8 << 32) | ((uint32_t)v9 + 1);
                a1->f0x20_64 = v9;
            }
            v5 = v1;
            v4 = (uint32_t)v9;
        } else {
            v5 = v1;
            v4 = v8;
        }
    }
    a2->f0x30_64 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)v4 % (3 - (uint32_t)((v5 & 2) == 0))) << 3));
    a2->f0x3c_8 = 2;
    return sub_145121690(a2);
}
