#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_141fab6e0.h"

void sub_140193290(struct s_140193290_0 *a1, struct s_140193290_1 *a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2, v3, v5, v7;
    void *v9;

    if (a2 != NULL) {
        v1 = (int64_t)*(int32_u *)&g_14a210d10 * 56;
        *(uint128_u *)(g_14a9d60e8 + v1) = *(uint128_u *)a2;
        *(v256_u *)(g_14a9d60f8 + v1) = *(v256_u *)((void *)a2 + 16);
        v2 = a2->f0x34_32;
        *(uint8_t *)(g_14a9d611c + v1) = v2;
        *(uint32_u *)(g_14a9d6118 + v1) = a2->f0x30_32;
        *(uint8_t *)&g_14a9d6158 = *(uint8_t *)&g_14a9d6158 == 0 ? v2 : 1;
    }
    v3 = a1->f0x24c_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint64_u *)(a1->f0x250_64 + (v4 << 3));
        if (v6 == 0) goto continue_b7;
        v7 = *(uint32_u *)&g_14a9d6174;
        if (v7 == *(uint32_u *)&g_14a9d6170) {
            sub_141fab6e0((v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = *(uint32_u *)&g_14a9d6174;
        } else {
            v8 = v7;
        }
        v9 = *(ptr_u *)&g_14a9d6178;
        *(uint32_u *)&g_14a9d6174 = v8 + 1;
        *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
        v5 = a1->f0x24c_32;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
