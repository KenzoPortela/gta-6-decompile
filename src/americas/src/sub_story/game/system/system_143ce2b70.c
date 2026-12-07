#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce2b70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"

void sub_143ce2b70(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143ce2b70_32 *v1;
    uint32_t v2, v4, v6, v8, v11;
    struct s_143ce2b70_33 *v3;
    uint64_t v5, v7;
    uint8_t v9;
    void *v10;

    v1 = (struct s_143ce2b70_32 *)sub_142f6a010(a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_143ce2b70_33 *)v1->f0x20_64;
    if (((a3 == 0) | (v3 == NULL)) != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = v3->f0x0_32;
    if (v4 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v3->f0x8_64;
    v6 = v4 - 1;
    v7 = v6 & a3;
    v8 = *(uint32_u *)(v5 + (v7 << 3));
    v9 = v8 != 0;
    if (((v8 == a3) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 8);
        do {
            v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v5) >> 3) & v6;
            v11 = *(uint32_u *)(v5 + (v7 << 3));
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != a3);
    }
    if (v9 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v5 + (v7 << 3) + 4);
    }
    *(uint32_u *)a1 = v2;
    return;
}
