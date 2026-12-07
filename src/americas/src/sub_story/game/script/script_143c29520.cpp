#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c29520(struct s_143c29520_0 *a1, struct s_141743130_1 *a2, struct s_143c29520_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4;
    struct s_141743130_3 *v6;
    struct s_143c29520_32 *v7;
    uint8_t local_48[16];

    if (a1 == NULL || a2 == NULL) {
        return;
    }
    v1 = a6;
    v2 = a5;
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    v5 = a4 == 41 ? 0xc44a908a : v1;
    *(uint64_u *)local_48 = v3;
    *(uint64_u *)&local_48[8] = v4;
    if (v3 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141743130_3 *)sub_14526e340(((struct s_1404372d0_0 *)(local_48)));
    }
    v7 = (struct s_143c29520_32 *)sub_140871a00();
    if (v7 == NULL) {
        return;
    }
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v7))->ctor(a2, a4, v6, 0, 0xffffffff);
    if (v2 != 0) {
        v7->f0xc8_32 = v2;
    }
    if (v5 != 0) {
        v7->f0xc4_32 = v5;
    }
    sub_140871790(a1->f0x9c_32, v7); return;
}
