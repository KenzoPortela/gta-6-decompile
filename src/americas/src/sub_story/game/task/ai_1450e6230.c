#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e6230.h"
#include "americas/src/sub_story/game/peds/peds_14021cfc0.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/system/system_1423cfd60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e62f0.h"

void sub_1450e6230(struct s_1450e6230_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a1->f0x50_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x84_8;
    v2 = a1->f0x58_32;
    sub_144fd0d70(v2, v1, &local_2c);
    v3 = local_2c;
    if ((~v3 & 0xfffffff) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e62f0(v2, v1) != 0) {
        a1->f0x98_8 = a1->f0x98_8 | 0x10;
        return;
    }
    if ((uint8_t)sub_14021d000(v3) != 0) {
        a1->f0x98_8 = a1->f0x98_8 | 0x10;
        return;
    }
    sub_14021cfc0(a1->f0x58_32, a1->f0x84_8, &local_30);
    v4 = local_30;
    if ((~v4 & 0x3fffff) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14ab42f40;
    v6 = v4;
    for (;;) {
        if ((uint8_t)sub_1423cfd60(v6) != 0) break;
        sub_14130dc70(v5, &local_34, v6);
        v7 = local_34;
        if ((~v7 & 0x3fffff) == 0) {
            return;
        }
        v6 = v7;
    }
    a1->f0x98_8 = a1->f0x98_8 | 0x10;
    return;
}
