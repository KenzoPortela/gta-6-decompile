#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1ae00.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/1406ae4d0.h"
#include "unsorted/140a05770.h"
#include "unsorted/140cdd0f0.h"
#include "unsorted/142213c90.h"
#include "unsorted/142234a40.h"
#include "unsorted/1429e0880.h"
#include "unsorted/1429e0890.h"
#include "unsorted/1429e0b10.h"
#include "unsorted/143158700.h"
#include "unsorted/14523c810.h"
#include "unsorted/145a35a10.h"
#include "unsorted/1414aab90.h"

uint64_t sub_140b1ae00(void)
{
    return sub_140b1ae10();
}

uint64_t sub_140b1ae10(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[8];

    v1 = sub_1422161f0(((uint64_t)(sub_1429e0880)));
    *(uint8_t *)&g_1498f78a8 = 0;
    ((int32_t (*)(FD_ANYARGS))sub_1422364a0)(128);
    local_22 = 0;
    local_21 = 0;
    if ((uint8_t)sub_1406ae8c0(&local_22, &local_21) != 0) {
        if ((uint8_t)sub_14523c900() == 0) {
            v2 = *(uint32_u *)&g_14abbef44;
            if (v2 == *(uint32_u *)&g_1469620b8) goto L_140b1ae6b;
            *(uint32_u *)&g_1469620b8 = v2;
        } else {
            local_22 = 1;
        }
        v3 = 1;
        goto L_b10;
    }
L_140b1ae6b:
    if (local_21 == 1) {
        sub_140644b10(((struct s_140005030_32 *)(local_20)), 2);
        sub_140cdd0f0();
        sub_140644ef0();
        *(uint8_t *)&g_14ab7f998 = 0;
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_20)));
    }
    if (local_22 == 0) {
        sub_143158700();
        sub_145a35a10();
        return sub_1422161f0(v1);
    }
    v3 = 0;
L_b10:
    sub_140644b10(((struct s_140005030_32 *)(local_20)), 2);
    ((struct class_14630a370 *)(*(uint64_u *)&g_147bc4ff0))->sub_1429e0890(v3, local_22);
    ((struct class_14630a370 *)(*(uint64_u *)&g_147bc4ff0))->sub_1429e0b10();
    *(uint8_t *)&g_147bc49c8 = 1;
    sub_140644920(((struct s_140005030_32 *)(local_20)));
    return sub_1422161f0(v1);
}
