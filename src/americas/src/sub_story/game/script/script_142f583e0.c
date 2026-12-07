#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f583e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142f583e0(void *a1)
{
    struct s_142f583e0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7, v9, v10, v11, v12;
    void *v4, *v6;
    struct s_142f583e0_33 *v8;

    sub_140004b40(&g_147efbf08);
    v1 = *(ptr_u *)&g_1492defb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        sub_144d9dab0(&g_147efbf08); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b9;
        v6 = v4 + v5 * v1->f0x8_32;
        v7 = *(uint32_u *)(v6 + 2080);
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b9;
        v11 = v7 & 0xfffe0000;
        if ((v10 & 0x7fe0000) != v11 || v9 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a1) goto continue_b9;
        if ((uint8_t)sub_140f624a0(v6, ((uint64_t)v11 & 0xffffffffffffff00) | 1) != 0) {
            sub_140f63100(v6);
        }
    continue_b9:
        v12 = v3 + 1;
        v3 = v12;
    } while ((uint32_t)v2 != v3);
    sub_144d9dab0(&g_147efbf08); return;
}
