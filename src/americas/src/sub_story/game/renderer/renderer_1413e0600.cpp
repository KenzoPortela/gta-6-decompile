#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1417fb6b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcb60.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

uint64_t class_146651560::vf171()
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf194)(this)   != 0) {
        sub_1413e0630(this);
    }
    return this->vt->vf193(this);
}

void sub_1413e0630(struct class_146651560 *a1)
{
    struct s_140004b40_0 *v1;
    int32_t v2, v3, v5, v7;
    uint64_t v4;
    struct s_1413e0700_1 *v6;

    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint32_t)sub_145450f20(v1, v2);
        if (v3 == 0) goto continue_b3;
        v4 = v3 + 1;
        do {
            v5 = v4 - 2;
            v6 = (struct s_1413e0700_1 *)sub_1413e06c0(v1, v5, v2);
            if (v6 == NULL) goto continue_b8;
            if (__builtin_expect(!!((uint8_t)sub_1413e0700(a1, v6) != 0), 0)) {
                sub_1417fb6b0(v1, v2, v5);
            }
        continue_b8:
            v7 = (uint32_t)v4 - 1;
            v4 = v7;
        } while (v7 > 1);
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 18);
    return;
}

void *sub_1413e06c0(void *a1, int32_t a2, int32_t a3)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)sub_145450f20(a1, (uint32_t)a3) <= a2), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((int64_t)a3 << 4) + 32) + ((uint64_t)(uint32_t)a2 << 3));
    }
    return v1;
}

int32_t sub_1413e0700(struct class_146651560 *a1, struct s_1413e0700_1 *a2)
{
    uint64_t rsi;
    struct s_1413e0700_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1413e0700_33 *v4;

    if (__builtin_expect(!!((a2->f0x20_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1413e0700_32 *)a1->f0x10_64;
    v2 = VCALL(a2, 1)(a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 != 1) {
        return v3;
    }
    if ((uint8_t)sub_144edcb60(v1->f0x9c_32) == 0 && (a1->f0xd0_32 & 0x7ff) != 300) {
        return v3;
    }
    v4 = (struct s_1413e0700_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v4 != NULL) {
        return sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64)));
    }
    return 0;
}
