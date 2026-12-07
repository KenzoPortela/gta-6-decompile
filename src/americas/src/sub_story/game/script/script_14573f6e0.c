#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/text/text_141542940.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int32_t sub_14573f6e0(struct s_14573f6e0_0 *a1, struct s_14573f6e0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    uint64_t v2;
    struct s_14573f6e0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_141542f10(a1, a2);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return sub_141542f10(a1, a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_141542f10(a1, a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_141542f10(a1, a2);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_141542f10(a1, a2);
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 3 || a1->f0xfc_8 != 1) {
        return sub_141542f10(a1, a2);
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v8 = a2->f0xa0_32;
        v9 = v8 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v8, v9) != 0) {
            return 0;
        }
    }
    if ((~*(uint32_u *)(v7 + 164) & 0x7ffe) != 0) {
        v10 = *(uint32_u *)(v7 + 160);
        v11 = v10 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v11) != 0) {
            return 0;
        }
    }
    return sub_141542f10(a1, a2);
}
