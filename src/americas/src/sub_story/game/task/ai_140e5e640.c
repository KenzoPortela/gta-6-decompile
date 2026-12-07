#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e5e640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1413345c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140e5e640(void)
{
    sub_140e5e650(); return;
}

void sub_140e5e650(void)
{
    void *v1;
    uint64_t v2;
    struct s_140e5e650_35 *v3;
    uint8_t v4, v7;
    uint16_t v5, v6;
    struct s_140e5e650_38 *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
            v5 = v3->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = v3->f0x12378_16;
            } else {
                sub_1455db994();
                v3 = *(ptr_u *)v2;
                v6 = v3->f0x12378_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = *(ptr_u *)v2;
                }
            }
        } else {
            v5 = v3->f0x1236e_16;
            v6 = v3->f0x12378_16;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x1236c_8;
        v5 = v3->f0x1236e_16;
        v6 = v3->f0x12378_16;
    }
    v7 = v3->f0x1237d_8;
    sub_1439dc220(0);
    sub_1413345c0(10);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)v2;
    if (v8->f0x1236c_8 != v4) {
        v8->f0x1236c_8 = v4;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ec_8 != v4) << 19) | (v8->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v2;
    }
    if (v8->f0x1236e_16 != v5) {
        v8->f0x1236e_16 = v5;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v5) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v2;
    }
    if (v8->f0x12378_16 != v6) {
        v8->f0x12378_16 = v6;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(ptr_u *)v2;
    }
    if (v8->f0x1237d_8 != v7) {
        v8->f0x1237d_8 = v7;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123fd_8 != v7) << 18) | (v8->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}
