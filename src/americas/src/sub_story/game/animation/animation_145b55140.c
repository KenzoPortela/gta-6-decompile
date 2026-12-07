#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b55140.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/animation/animation_145b551d0.h"

void sub_145b55140(struct class_146627820 *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2, *v4;
    uint128_t v3;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = (uint32_t)sub_145b551d0(a1);
    if (v1 != -1) {
        v2 = (void *)a1 + (uint64_t)v1 * 1136;
        *(ptr_u *)a2 = v2 + 0x2790;
        v3 = insert128(xmm0, as_u64((double)*(int32_u *)(v2 + 0x2bc8) * 0.001), 0, 64);
    } else {
        v4 = (void *)sub_1405dbe70(a1, 0);
        if (v4 == NULL) {
            return;
        }
        *(uint64_u *)a2 = VCALL(v4, 21)(v4, 0);
        v3 = VCALL(v4, 37)(v4);
    }
    *(uint64_u *)a3 = v3;
    return;
}
