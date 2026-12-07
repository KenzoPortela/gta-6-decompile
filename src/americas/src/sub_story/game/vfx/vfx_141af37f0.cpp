#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af37f0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_14655cad0::vf2(struct s_1403d5e50_1 *a2, uint8_t a3)
{
    sub_1403d5e50(((struct s_1402af170_0 *)(this)), a2, a3);
    return sub_141af3820(((struct s_141af3820_0 *)(((char *)((void *)this)) + 192)), ((struct s_141af3820_1 *)(a2)));
}

int8_t sub_141af3820(struct s_141af3820_0 *a1, struct s_141af3820_1 *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3;
    uint16_t v4;
    void *v5, *v8;
    uint8_t v9;

    v1 = 0;
    for (;;) {
        v2 = a2->f0xb8_32;
        if (!((v2 >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v3 = (uint32_t)v1 * 60;
        for (;;) {
            if (!((v2 >> ((uint32_t)v1 & 0x1f)) & 1)) break;
            if ((uint32_t)v1 == 23) {
                v1 = 24;
                break;
            }
            v1 = (uint32_t)v1 + 1;
        }
        v4 = a1->f0x8_16;
        v5 = (void *)a1->f0x0_64;
        if (v4 != a1->f0xa_16) {
            v6 = v4;
        } else {
            v7 = (uint64_t)v4 << 2;
            v8 = (void *)sub_144d9c140(2, v7 + 4);
            memcpy(v8, v5, v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0xa_16 = v4 + 1;
            a1->f0x0_64 = (uint64_t)v8;
            v6 = a1->f0x8_16;
            v5 = v8;
        }
        a1->f0x8_16 = v6 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v6 << 2)) = ((uint32_t)v1 * 0x3c0000) | v3;
    continue_b2:
        if ((uint32_t)v1 < 23) {
            v1 = (uint32_t)(v1 + 1);
        } else {
            break;
        }
    }
    v9 = a2->f0xbb_8 & 1;
    a1->f0x10_8 = v9;
    return v9;
}
