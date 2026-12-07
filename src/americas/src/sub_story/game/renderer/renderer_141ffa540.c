#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa540.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa450.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_141ffa540(struct s_141ffa540_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_141ffa540_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x0_32;
    if (v1 <= 4) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0;
            *(uint128_t *)a2 = v2;
            return;
        case 1:
            v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)((void *)a1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a2 = v2;
            return;
        case 2:
            *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 64);
            return;
        case 3:
            v3 = (struct s_141ffa540_33 *)sub_144f1f810(a1->f0x58_32);
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                *(uint128_t *)a2 = 0;
                return;
            }
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL) {
                v2 = 0;
                *(uint128_t *)a2 = v2;
                return;
            }
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 32);
            break;
        case 4:
            v4 = (void *)a1->f0x10_64;
            if (v4 == NULL) {
                v2 = 0;
                *(uint128_t *)a2 = v2;
                return;
            }
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 120);
            break;
        default:
            __unreachable();
        }
        ((fn_t)v5)(v4, a2); return;
    }
    v2 = 0;
    *(uint128_t *)a2 = v2;
    return;
}
