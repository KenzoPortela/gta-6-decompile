#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c2680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/control/control_140784650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"

void sub_1453c2680(uint32_t a1)
{
    struct s_1453c2680_32 *v1;
    uint16_t v2;
    uint32_t v3, v12;
    int64_t v4;
    void *v5, *v6, *v8, *v11;
    uint64_t v7, v13;
    uint16_t v9;
    struct s_1453c2680_33 *v10;

    v1 = (struct s_1453c2680_32 *)sub_145162130(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x54_16;
    if (v2 <= -1) {
        return;
    }
    v3 = v1->f0x2c_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (void *)v1->f0x30_64;
        v6 = v5 + ((uint64_t)v3 << 3);
        v7 = *(uint64_u *)&g_148982168 + (int64_t)v2 * 312;
        v8 = (void *)(v7 + 64);
        do {
            v9 = *(uint16_u *)(v7 + 72);
            if (v9 == 0) goto continue_b11;
            v10 = *(ptr_u *)v5;
            v11 = *(ptr_u *)v8;
            v12 = *(uint32_u *)(v10->f0xe0_64 + 160);
            v13 = 0;
            while (*(uint32_u *)(v11 + (v13 << 2)) != v12) {
                v13 = v13 + 1;
                if (v9 == v13) goto continue_b11;
            }
            sub_140784650(v10);
        continue_b11:
            v5 = v5 + 8;
        } while (v5 != v6);
        v4 = v1->f0x54_16;
    }
    sub_1453c2720(v4);
    v1->f0x54_16 = 0xffff;
    return;
}
