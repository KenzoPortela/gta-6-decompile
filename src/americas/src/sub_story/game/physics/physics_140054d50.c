#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1455ae4b0.h"

int32_t sub_140054d50(struct s_140054d50_0 *a1, uint16_t a2, uint32_t a3)
{
    uint16_t v1, v2, v3, v8;
    bool v4, v9;
    uint32_t v5;
    void *v6;
    uint64_t v7;
    uint8_t v10;

    v1 = (uint16_t)sub_1455ae4b0(a3);
    *(uint16_u *)(*(uint64_u *)&g_147649c28 + (uint64_t)v1 * 6 + 2) = a2;
    for (;;) {
        v2 = a1->f0x186_16;
        if (v2 == 0xffff) {
            v3 = atomic_cas16((uint64_t)&a1->f0x186_16, 0xffff, v1);
            v4 = v3 == 0xffff;
            v5 = v4 ? 0xffff : (uint64_t)v3;
            if (v3 == 0xffff) {
                v6 = (void *)a1 + 388;
                break;
            }
        } else {
            v7 = *(uint64_u *)&g_147649c28 + (uint64_t)v2 * 6;
            v8 = atomic_cas16(v7, 0xfffe, v1);
            v9 = v8 == 0xfffe;
            v5 = v9 ? 0xfffe : (uint64_t)v8;
            if (v8 == 0xfffe) {
                v6 = (void *)a1 + 390;
                break;
            }
        }
    }
    *(uint16_u *)v6 = v1;
    if ((uint8_t)a3 <= 7) {
        if (((uint32_t)202 >> ((uint32_t)(uint8_t)a3 & 0x1f)) & 1) {
            v10 = atomic_xchg8((uint64_t)&a1->f0x188_8, 1);
            v5 = v10;
        } else {
            v5 = (uint8_t)a3;
        }
    }
    return v5;
}
