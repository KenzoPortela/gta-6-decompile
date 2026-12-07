#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141972670.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141972670(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14ab769b0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab769a8;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_1419726b0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_1419726b0(struct s_1419726b0_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v4, v8, v9;
    uint8_t v5;
    int32_t v6, v10;
    struct s_1419726b0_32 *v7;
    void *v11;

    v1 = a1->f0xf8_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x460_32;
    if (v3 == -1) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (int32_t)(v3 + 1) % v2;
        v4 = v6;
        v5 = v6 == 0;
    }
    a1->f0x460_32 = v4;
    v7 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v4 << 3));
    if (v7 == NULL) {
        return;
    }
    if (v7->f0xe0_32 != 1) {
        return;
    }
    v8 = a1->f0x464_32;
    if (v5 == 0) {
        v9 = v8;
    } else {
        v10 = (int32_t)(v8 + 1) % v1;
        a1->f0x464_32 = v10;
        v9 = v10;
    }
    v11 = (void *)sub_144f3a220(*(uint32_u *)(*(uint64_u *)(a1->f0xf0_64 + ((uint64_t)v9 << 3)) + 16));
    if (v11 != NULL) {
        sub_142dfd120(v7, v11); return;
    }
    return;
}
