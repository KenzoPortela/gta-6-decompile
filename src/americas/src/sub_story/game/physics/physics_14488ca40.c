#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488ca40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int8_t sub_14488ca40(struct s_14488ca40_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_14488ca40(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de0998) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_14488ca40(a1->f0x8_64, a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}
