#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf04e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143164770.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466e54f0::vf4(struct class_1466e54f0 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    if (a2 != NULL) {
        a2->vt = ((struct class_1466e54f0_vtbl *)((void *)&g_1466e54f0));
        a2->f0x8_64 = this->f0x8_64;
    }
    if (*(int32_u *)&g_14a9ecad4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9ecad4);
        if (*(uint32_u *)&g_14a9ecad4 == -1) {
            *(uint8_t *)&g_14a9ecad0 = (uint8_t)sub_1409d3e70(0x28bb7e37, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_14a9ecad4);
        }
    }
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_30))->ctor(this->f0x8_64);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) == 0) {
        return;
    }
    if (*(uint8_t *)&g_14a9ecad0 == 1) {
        v1 = *(uint64_u *)&g_14abce178;
        v2 = (uint64_t)this - 8;
        local_38 = v2;
        if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_38 - v3;
            if (((v4 > 0xffffff) | ((uint64_t)&local_38 < v3)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            }
        }
        if ((uint8_t)sub_1411e2f40(*(uint64_u *)&local_30[8], &local_38) == 0) {
            return;
        }
    }
    v5 = *(uint64_u *)&g_14abce178;
    v6 = (uint64_t)a2 - 8;
    local_40 = v6;
    if (((v5 + 0x1fffff >= v6) & (v5 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_40 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_40 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        }
    }
    sub_143164770(*(uint64_u *)&local_30[8], &local_40);
    return;
}
