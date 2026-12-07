#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aeac30.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"

struct s_142aeadc0_0 *sub_142aeac30(void)
{
    struct s_142aeadc0_0 *v1;

    v1 = (struct s_142aeadc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_142aeadc0(v1);
    }
    return v1;
}

void sub_142aeac60(uint64_t a1, struct s_142aeadc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142aeadc0(a2); return;
}

void sub_142aeac70(uint64_t a1, struct s_142aeac70_1 *a2)
{
    uint64_t v1;
    uint16_t v2;

    sub_1410c2ea0((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    sub_142aeacc0(a2->f0x8_64, v2); return;
}

void sub_142aeacc0(struct s_142aeacc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v8, v9, v10, v11;
    struct s_142aeacc0_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = (uint64_t)a2 * 240 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0xea_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0xe0_64;
            v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (*(uint16_u *)(v7 + 18) == 0) goto continue_b7;
                v8 = *(uint64_u *)(v7 + 8);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b7:
                v6 = v6 + 24;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0xda_16 != 0) {
            v9 = v2->f0xd0_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        if (v2->f0xca_16 != 0) {
            v10 = v2->f0xc0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        if (v2->f0xba_16 == 0) goto continue_b19;
        v11 = v2->f0xb0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    continue_b19:
        v2 = (void *)v2 + 240;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct s_142aeadc0_0 *sub_142aeadc0(struct s_142aeadc0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    *(uint128_u *)((void *)a1 + 24) = 0;
    sub_145804c30((void *)a1 + 40);
    return a1;
}
