#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_141cb5f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c63130.h"

void sub_143b97260(void)
{
    sub_143b97270(((struct s_143b97270_0 *)(&g_14929bad0))); return;
}

void sub_143b97270(struct s_143b97270_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v11, v12, v14, v17, v18, v20, v22, v24, v25, v27;
    uint16_t v2, v9, v15, v21;
    void *v3, *v6, *v10, *v13, *v16, *v19, *v23, *v26;

    if (a1->f0xa2_16 != 0) {
        v1 = a1->f0x98_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0x8a_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x80_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 18) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v6)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a1->f0x72_16 != 0) {
        v8 = a1->f0x68_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = a1->f0x5a_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x50_64;
        v11 = (uint64_t)v9 * 56;
        v12 = 0;
        do {
            v13 = ((char *)(v10)) + v12;
            *(ptr_u *)(((char *)(v13)) + 8) = (void *)&g_146531508;
            if (*(uint16_u *)(((char *)(v13)) + 34) == 0) goto continue_b19;
            v14 = *(uint64_u *)(((char *)(v13)) + 24);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b19:
            v12 = v12 + 56;
        } while (v11 != v12);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v15 = a1->f0x42_16;
    if (v15 != 0) {
        v16 = (void *)a1->f0x38_64;
        v17 = (uint64_t)((uint32_t)v15 << 4) * 9;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            *(ptr_u *)(((char *)(v19)) + 8) = (void *)&g_146531508;
            if (*(uint16_u *)(((char *)(v19)) + 34) == 0) goto continue_b27;
            v20 = *(uint64_u *)(((char *)(v19)) + 24);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b27:
            v18 = v18 + 144;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v21 = a1->f0x2a_16;
    if (v21 == 0) {
        if (a1->f0x12_16 != 0) {
            v22 = a1->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22); return;
            }
        }
        return;
    }
    v23 = (void *)a1->f0x20_64;
    v24 = (uint64_t)((uint32_t)v21 << 5) * 5;
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        *(ptr_u *)(((char *)(v26)) + 8) = (void *)&g_146531508;
        if (*(uint16_u *)(((char *)(v26)) + 34) == 0) goto continue_b35;
        v27 = *(uint64_u *)(((char *)(v26)) + 24);
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    continue_b35:
        v25 = v25 + 160;
    } while (v24 != v25);
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    if (a1->f0x12_16 != 0) {
        v22 = a1->f0x8_64;
        if (v22 != 0) {
            sub_144d9c130(v22); return;
        }
    }
    return;
}

struct class_146531508 *class_146531508::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146531508_vtbl *)((void *)&g_146531508));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_146531508__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c21d08));
}

struct class_14659e650 *sub_143b97480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c23790));
}

struct s_145c63130_0 *sub_143b97490(void)
{
    struct s_145c63130_0 *v1;

    v1 = (struct s_145c63130_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c63130(v1);
    }
    return v1;
}

void sub_143b974c0(uint64_t a1, struct s_145c63130_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c63130(a2); return;
    }
    return;
}

void sub_143b974d0(uint64_t a1, struct s_143b97270_0 *a2)
{
    sub_143b97270(a2); return;
}
