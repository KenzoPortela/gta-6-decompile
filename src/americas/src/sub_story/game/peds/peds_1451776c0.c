#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451776c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_145177610.h"
#include "americas/src/sub_story/game/peds/peds_145177640.h"
#include "americas/src/sub_story/game/peds/peds_145177890.h"

void sub_1451776c0(void)
{
    struct s_1451776c0_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = *(ptr_u *)&g_1499aad48;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_145177730(v4 + v5 * v1->f0x8_32);
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

void sub_145177730(struct s_145177730_0 *a1)
{
    uint64_t v1, v5;
    struct s_145177730_32 *v2;
    uint16_t v3;
    struct s_145177730_33 *v4;
    int32_t v6;
    uint8_t v7;
    void *v8;
    uint8_t local_32[1];
    uint8_t local_31[1];
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = *(uint64_u *)(a1->f0x0_64 + 280);
    if (v1 != (uint64_t)sub_145177610) {
        v2 = (struct s_145177730_32 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_145177730_32 *)a1->f0x150_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0xd8_16;
    if (v3 == 0xffff) {
        return;
    }
    v4 = (struct s_145177730_33 *)sub_144ed9020(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)(v4->f0x0_64 + 24);
    if (v5 != (uint64_t)sub_14503f490) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4)   != 0) {
            return;
        }
    }
    if (v4->f0x48_64 != 0) {
        return;
    }
    v6 = v2->f0x380_32;
    v7 = a1->f0x2ec_8;
    if (((v6 != -1) & (v7 < 2)) != 0) {
        if (v6 < 0) {
            v8 = (void *)v2->f0x30_64;
        } else {
            v8 = (void *)v2->f0x30_64;
            if ((uint8_t)sub_145177640(v2->f0x10_64, (uint32_t)v6, v8 + (uint64_t)(uint32_t)v6 * 80, v7) > 1) {
                sub_145177890(v4, 0); return;
            }
        }
        sub_1402a8970(v8 + (uint64_t)(uint32_t)v6 * 80, v7, &local_30, local_28, local_31, local_32);
        if (local_30 == 0) {
            sub_145177890(v4, 0);
        }
        return;
    }
    sub_145177890(v4, 0); return;
}
