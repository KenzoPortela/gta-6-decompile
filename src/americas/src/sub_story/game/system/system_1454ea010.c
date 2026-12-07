#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ea010.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"

void sub_1454ea010(void)
{
    struct s_1454ea010_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v10, v11;
    void *v4;
    uint64_t v5;
    int32_t v8;
    uint8_t local_148[40];
    uint8_t local_120[260];

    v1 = *(ptr_u *)&g_1499ab1d0;
    *(uint32_u *)&local_120[256] = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_1454ea0b0(local_120);
        return;
    }
    v3 = v1->f0x30_32;
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_32;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 & 0x1ffff;
        if ((((~*(uint32_u *)(v4 + ((uint64_t)v9 << 2)) & v3) != 0) | (v5 == 0)) != 0) goto continue_b3;
        if (v8 == 32) {
            sub_1454ea0b0(local_120);
            return;
        }
        v10 = v8 + 1;
        *(uint32_u *)&local_120[256] = v10;
        *(uint64_u *)(local_148 + ((int64_t)v8 << 3) + 40) = v9 * v6 + v5;
        v8 = v10;
    continue_b3:
        v11 = v7 + 1;
        v7 = v11;
    } while (v2 != v7);
    sub_1454ea0b0(local_120);
    return;
}

void sub_1454ea0b0(struct s_1454ea0b0_0 *a1)
{
    struct s_1454ea0b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_147c34ad8;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x100_32 == 0) {
        return;
    }
    *(uint32_u *)&g_14ab76bd4 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_14105e240();
        sub_14105e060(); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b4;
        v7 = v5 + v6 * v1->f0x8_32;
        if (*(uint64_u *)v7 != 0) {
            sub_14105dcc0(v7, a1);
            v4 = v1->f0xc_32;
        }
    continue_b4:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    sub_14105e240();
    sub_14105e060(); return;
}
