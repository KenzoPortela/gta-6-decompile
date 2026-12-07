#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"
#include "americas/src/sub_story/game/audio/audio_1425abee0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

int32_t sub_145171a20(struct s_145171a20_0 *a1)
{
    struct s_145171a20_32 *v1;
    uint16_t v2, v5;
    uint32_t v3, v7, v10, v12;
    struct s_145171b20_0 *v4;
    uint64_t v6, v8, v9, v11;

    v1 = (struct s_145171a20_32 *)a1->f0x0_64;
    v2 = v1->f0x60_16;
    v3 = a1->f0x8_32;
    v4 = (struct s_145171b20_0 *)v1->f0x58_64;
    if (v3 >= (uint32_t)sub_145171ae0(v4, v2)) {
        return (uint64_t)v3;
    }
    v5 = v2;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)sub_145171b20(v4, v5, (uint32_t)v6);
        if (__builtin_expect(!!(v1->f0xd4_8 == 0), 0)) {
            v8 = (uint8_t)v7;
        } else {
            v8 = v7;
        }
        if (__builtin_expect(!!(a1->f0x11_8 == 1), 1)) {
            v9 = v1->f0x38_64;
            v10 = a1->f0xc_32;
            if (__builtin_expect(!!(v9 != (uint64_t)sub_144dd3480), 0)) {
                v11 = ((fn_t)v9)(v8, v10);
                v6 = a1->f0x8_32;
                if ((uint8_t)v11 != 0) {
                    a1->f0x8_32 = v6 + 1;
                    return v6;
                }
                v1 = (struct s_145171a20_32 *)a1->f0x0_64;
            } else if ((uint8_t)sub_144dd3480(v8, v10) != 0) {
                a1->f0x8_32 = v6 + 1;
                return v6;
            }
            v5 = v1->f0x60_16;
            goto continue_b7;
        }
        if ((uint32_t)v8 != a1->f0xc_32) goto continue_b7;
        a1->f0x8_32 = v6 + 1;
        return v6;
    continue_b7:
        v12 = (uint32_t)v6 + 1;
        a1->f0x8_32 = v12;
        v4 = (struct s_145171b20_0 *)v1->f0x58_64;
        if (v12 < (uint32_t)sub_145171ae0(v4, v5)) {
            v6 = v12;
        } else {
            break;
        }
    }
    return (uint64_t)v12;
}

int32_t sub_145171ae0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 248;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a1 + v2;
            if (*(uint8_t *)(v4 + 241) == 1) {
                v3 = v3 + *(uint32_u *)(v4 + 28);
            }
            v2 = v2 + 248;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void *sub_145171b20(struct s_145171b20_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = a2;
    do {
        if (a1->f0xf1_8 != 1) goto continue_b6;
        v2 = a1->f0x1c_32;
        v3 = (uint32_t)a3 - v2;
        if ((uint32_t)a3 < v2) {
            return (void *)(*(uint32_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)a3 << 3) + 4) + a1->f0x10_64);
        }
        a3 = v3;
    continue_b6:
        a1 = (void *)a1 + 248;
        v1 = v1 - 1;
    } while (v1 != 0);
    return NULL;
}
