#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86340.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"

void sub_140b86ab0(struct s_140b86ab0_0 *a1, struct s_140b86ab0_1 *a2, struct s_140b86ab0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6, v7;
    void *v8, *v10;
    bool v9;

    if ((a1->f0xb_8 & 0x10) != 0) {
        v1 = a1->f0x18_64 + 2312;
        *(uint64_u *)v1 = *(uint64_u *)v1 - 1;
    }
    a1->f0xa_8 = 0;
    v2 = (uint64_t)a2 - (uint64_t)a1;
    a1->f0xb_8 = a1->f0xb_8 & 0xef;
    v3 = (uint64_t)a1 + (v2 >> 9 << 3) + 48;
    v4 = *(uint64_u *)v3;
    if ((v4 >> ((uint64_t)((uint32_t)v2 >> 3) & 0x3f)) & 1) {
        return;
    }
    *(uint64_u *)v3 = v4 | ((uint64_t)1 << ((uint8_t)(v2 >> 3) & 0x3f));
    v5 = *(uint64_u *)(a2->f0x0_64 + 8);
    v6 = (uint32_t)v5 & 7;
    if (v6 != 5) {
        v7 = v6;
    } else {
        if (((uint32_t)v5 & 0xff8) != 0 || (a2->f0x14_8 & 1) != 0) goto L_140b86b30;
        v7 = (uint32_t)a2->f0x18_64 & 7;
    }
    if (v7 == 1) {
        return;
    }
L_140b86b30:
    v8 = (void *)a3->f0x8_64;
    v9 = v8 == NULL;
    if (!v9) {
        v10 = (void *)a3->f0x0_64;
        if ((uint64_t)v10 != (uint64_t)v8 + 2048) goto L_b10;
    }
    if (!v9) {
        *(uint64_u *)v8 = 127;
    }
    sub_145086330(a3);
    v10 = (void *)a3->f0x0_64;
L_b10:
    a3->f0x0_64 = (uint64_t)v10 + 16;
    *(ptr_u *)v10 = a2;
    *(uint64_u *)(v10 + 8) = v5;
    return;
}
