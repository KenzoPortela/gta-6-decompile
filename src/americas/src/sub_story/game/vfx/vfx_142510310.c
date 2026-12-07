#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510310.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"

void sub_142510310(struct s_142510310_0 *a1, uint32_t a2, struct s_140b26b50_2 *a3, struct s_142510310_3 *a4)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v8;
    uint32_t v6, v9;
    void *v7;

    sub_140b26b50(a1, a2, a3);
    v1 = a1->f0xa8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = a4->f0x38_32;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 8);
        if (v4 == 0) goto continue_b9;
        v5 = a1->f0xa0_64 + (v2 << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b9;
        v7 = *(ptr_u *)(v5 + 8);
        v8 = 0;
        while (*(uint8_t *)(v7 + v8) != a2) {
            v8 = v8 + 1;
            if (v6 == v8) goto continue_b9;
        }
        v9 = v3 + 1;
        a4->f0x38_32 = v9;
        *(uint64_u *)((void *)a4 + ((int64_t)v3 << 3)) = v4;
        v3 = v9;
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return;
}
