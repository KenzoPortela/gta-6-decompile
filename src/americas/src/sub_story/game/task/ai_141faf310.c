#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141faf310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_141faf310(struct s_141faf310_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_141faf310_32 *v2;
    void *v5;
    uint64_t v7, v8;

    if (a1 != NULL) {
        v1 = a1->f0x1b0_32;
        if (v1 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14abb6918;
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    v6 = v2->f0x8_32;
                    v7 = (uint32_t)sub_145309270(a1);
                    if (v5 == NULL || (*(uint32_u *)(v5 + v6 * v3 + 232) & 0x380000) != 0x180000) {
                        v8 = sub_1453092b0(a1);
                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v8);
                    }
                    v8 = 0;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v8);
                }
            }
        }
        v7 = (uint32_t)sub_145309270(a1);
        v8 = sub_1453092b0(a1);
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)v8);
    }
    return 0;
}
