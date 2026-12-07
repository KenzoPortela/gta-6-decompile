#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21870.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/script/script_1422ea110.h"

int32_t sub_141a21870(uint32_t a1, uint8_t a2, void *a3, uint64_t a4)
{
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[24];
    uint8_t local_40[24];
    uint8_t local_28[32];

    *(ptr_u *)local_40 = a3;
    *(ptr_u *)local_58 = &local_60;
    *(uint64_u *)&local_58[8] = a4;
    *(ptr_u *)&local_40[8] = &local_60;
    *(ptr_u *)&local_40[16] = &local_64;
    *(ptr_u *)&local_58[16] = local_40;
    local_64 = 1;
    local_60 = 0;
    *(ptr_u *)local_28 = local_58;
    *(ptr_u *)&local_28[8] = (void *)sub_1422ea110;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141a218f0(a1, a2, local_28);
    return local_64;
}

void sub_141a218f0(uint32_t a1, uint64_t a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_141a21920(a1, a2, local_28);
    return;
}

void sub_141a21920(uint32_t a1, uint64_t a2, struct s_141a21920_2 *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 232;
    do {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(a2);
        } else {
            ((fn_t)v3)(v2);
        }
        a2 = a2 + 232;
        v1 = v1 - 232;
    } while (v1 != 0);
    return;
}
