#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431931e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1431931e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140140130_0 *rax;
    struct s_1431931e0_32 *v1;
    uint32_t v2, v3, v21;
    void *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_1c;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_140140130_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_140140130_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_140140130_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_140140130_0 *)sub_144e6e9f0(rax);
    if (a2 > 7) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        local_1c = 0;
        v5 = a3;
        v6 = (uint64_t)&local_1c;
        break;
    case 1:
        local_1c = 0;
        v7 = (uint64_t)a3 | 0x100000000;
        v8 = (uint64_t)&local_1c;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v7, v8);
        goto L_b19;
    case 2:
        local_1c = 0;
        v9 = (uint64_t)a3 | 0x200000000;
        v10 = (uint64_t)&local_1c;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v9, v10);
        goto L_b19;
    case 3:
        v11 = (uint64_t)&local_1c;
        v12 = 0x300000000;
        v13 = a3;
        *(uint32_u *)v11 = 0;
        v14 = v12 | v13;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v14, v11);
        goto L_b19;
    case 4:
        local_1c = 0;
        rax = (struct s_140140130_0 *)sub_140140340(a3, &local_1c);
        goto L_b19;
    case 5:
        v6 = (uint64_t)&local_1c;
        v15 = 0x500000000;
        v16 = a3;
        *(uint32_u *)v6 = 0;
        v5 = v15 | v16;
        break;
    case 6:
        v6 = (uint64_t)&local_1c;
        v17 = 0x600000000;
        v18 = a3;
        *(uint32_u *)v6 = 0;
        v5 = v17 | v18;
        break;
    case 7:
        v6 = (uint64_t)&local_1c;
        v19 = 0x700000000;
        v20 = a3;
        *(uint32_u *)v6 = 0;
        v5 = v19 | v20;
        break;
    default:
        __unreachable();
    }
    rax = (struct s_140140130_0 *)sub_140140130(rax, v5, v6);
L_b19:
    if ((uint8_t)(uint64_t)rax == 0) {
    } else {
        v21 = local_1c;
        *(uint32_u *)a4 = v21;
    }
    return (uint8_t)(uint64_t)rax & 1;
}

int32_t sub_143193340(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143193340_32 *v1;
    uint32_t v2, v3, v6;
    void *v4;
    uint64_t v5, v8, v9, v10, v11;
    struct s_14013fb30_0 *v7;
    uint8_t local_14[4];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_14013fb30_0 *)sub_144e6e9f0(v5);
        if (a2 > 7) {
            return 0;
        }
        switch ((uint64_t)a2) {
        case 0:
            v8 = a3;
            ((void (*)(FD_ANYARGS))sub_14013fb30)(v7, local_14, v8, 0);
            v9 = (uint64_t)local_14;
            return *(uint32_u *)v9;
        case 1:
            v8 = (uint64_t)a3 | 0x100000000;
            ((void (*)(FD_ANYARGS))sub_14013fb30)(v7, local_14, v8, 0);
            v9 = (uint64_t)local_14;
            return *(uint32_u *)v9;
        case 2:
            v8 = (uint64_t)a3 | 0x200000000;
            ((void (*)(FD_ANYARGS))sub_14013fb30)(v7, local_14, v8, 0);
            v9 = (uint64_t)local_14;
            return *(uint32_u *)v9;
        case 3:
            v10 = 0x300000000;
            v11 = a3;
            break;
        case 4:
            sub_1431d45d0(local_14, a3);
            v9 = (uint64_t)local_14;
            return *(uint32_u *)v9;
        case 5:
            v10 = 0x500000000;
            v11 = a3;
            break;
        case 6:
            v10 = 0x600000000;
            v11 = a3;
            break;
        case 7:
            v10 = 0x700000000;
            v11 = a3;
            break;
        default:
            __unreachable();
        }
        v8 = v10 | v11;
        ((void (*)(FD_ANYARGS))sub_14013fb30)(v7, local_14, v8, 0);
        v9 = (uint64_t)local_14;
        v6 = *(uint32_u *)v9;
    }
    return v6;
}

int8_t sub_143193470(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1431931e0(a1, a2, a3, a4);
}

int32_t sub_143193480(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143193340(a1, a2, a3);
}
