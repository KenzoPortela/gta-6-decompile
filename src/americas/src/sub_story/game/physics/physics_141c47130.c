#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/animation/animation_141c47290.h"
#include "americas/src/sub_story/game/physics/physics_144897d80.h"
#include "americas/src/sub_story/game/physics/physics_14489cad0.h"
#include "americas/src/sub_story/game/physics/physics_14489d110.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_1448a0d50.h"
#include "americas/src/sub_story/game/physics/physics_1448a0f30.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e10.h"
#include "americas/src/sub_story/game/physics/physics_1448a35e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144bb6b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462b0.h"

void sub_141c47130(struct s_141c47130_0 *a1, uint8_t a2, uint8_t a3, void *a4)
{
    int32_t v1, v5, v10;
    uint8_t v2;
    bool v3;
    struct s_141c47130_0 *v4;
    void *v6, *v9, *v11, *v14;
    uint64_t v7, v8, v12, v13;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_141c47290(a1); return;
    }
    v1 = (uint32_t)a2 - 1;
    if (v1 > 20) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_14489db30)(a1, 4); return;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14489d200)(a1, 4); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_1448a0f30)(a1, 4); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_14489db30)(a1, 4); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_14489d160)(a1, 4); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_144897d80)(a1, 4); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14489db30)(a1, 4);
        a1 = (void *)a1 + 592;
        ((void (*)(FD_ANYARGS))sub_14489db30)(a1, 4); return;
    case 7:
        ((void (*)(FD_ANYARGS))sub_14489e010)(a1, 4); return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_14489dde0)(a1, 4); return;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14489d110)(a1, 4); return;
    case 10:
        ((void (*)(FD_ANYARGS))sub_1448a0d50)(a1, 4); return;
    case 11:
        *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)a1->f0x210_64;
        *(uint128_t *)((void *)a1 + 1104) = *(uint128_t *)a1->f0x460_64;
        break;
    case 12:
        ((void (*)(FD_ANYARGS))sub_14489cad0)(a1, 4); return;
    case 13:
        ((void (*)(FD_ANYARGS))sub_1448a1e10)(a1, 4); return;
    case 14:
        ((void (*)(FD_ANYARGS))sub_1448a35e0)(a1, 4); return;
    case 15:
        v2 = a1->f0x0_32;
        v3 = (v2 & 1) == 0;
        if (!v3) {
            *(uint128_t *)&a1->f0x210_64 = *(uint128_t *)a1->f0x220_64;
        }
        if ((v2 & 2) != 0) {
            v4 = (struct s_141c47130_0 *)(v3 ? (uint64_t)a1 : (uint64_t)a1 + 592);
            *(uint128_t *)&v4->f0x210_64 = *(uint128_t *)v4->f0x220_64;
        }
        break;
    case 16:
        a1 = (void *)a1 + 32;
        ((void (*)(FD_ANYARGS))sub_144897d80)(a1, 4); return;
    case 17: case 18:
        break;
    case 19:
        v5 = a1->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x10_64;
            v7 = (uint64_t)v5 << 6;
            v8 = 0;
            do {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 44) = *(uint32_u *)*(uint64_u *)(v9 + 32);
                v8 = v8 + 64;
            } while (v7 != v8);
        }
        v10 = a1->f0x1c_32;
        if (v10 == 0) {
            sub_144f46340(a1); return;
        }
        v11 = (void *)a1->f0x20_64;
        v12 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v13 = 0;
        do {
            v14 = v11 + v13;
            *(uint32_u *)(v14 + 44) = *(uint32_u *)*(uint64_u *)(v14 + 32);
            v13 = v13 + 80;
        } while (v12 != v13);
        sub_144f46340(a1); return;
    case 20:
        sub_144bb6b10(a1, 4, a3, a4); return;
    default:
        __unreachable();
    }
    return;
}
