#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

int8_t sub_140494be0(struct s_140494be0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7;
    uint8_t v2;
    uint32_t v3, v8, v9, v10, v11;
    void *v4, *v12;
    struct s_140494be0_32 *v5;

    v1 = sub_14014c9a0(a1->f0xe94_32, a1->f0xe98_64, a2);
    v2 = 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0xf34_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0xf38_64;
    v5 = *(ptr_u *)&g_14a9b3f48;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(v4 + v7);
        if (v8 == 0x1ffff) goto continue_140494c6f;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v8 ^ v10) > 0x1ffff || (v11 = v5->f0x30_32, (v10 & v11) != v11)) goto continue_140494c6f;
        v12 = (void *)v5->f0x0_64;
        if (v12 != NULL && *(uint32_u *)(v12 + v9 * v5->f0x8_32 + 36) == a2) {
            return v2;
        }
    continue_140494c6f:
        v7 = v7 + 4;
    } while (v6 != v7);
    return 0;
}
