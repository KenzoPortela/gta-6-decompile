#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/animation/animation_145b551d0.h"

uint128_t sub_14451e470(struct class_146627820 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = sub_145b551d0(a1);
    v2 = (void *)((void * (*)(FD_ANYARGS))sub_1405dbe70)(a1, 1,   &v3);
    if ((uint32_t)v1 == -1) {
        if (v2 != NULL) {
            return VCALL(v2, 37)(v2);
        }
        v4 = 0xbff0000000000000;
    } else {
        v4 = insert128(v3, as_u64((double)*(int32_u *)((void *)a1 + (uint64_t)(uint32_t)v1 * 1136 + 0x2bc4) * 0.001), 0, 64);
    }
    return v4;
}
