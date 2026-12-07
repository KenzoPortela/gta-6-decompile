#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145761d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"

void sub_145761d70(struct class_1464724e0 *a1)
{
    void *v1, *v7, *v15, *v16;
    uint32_t v2, v3, v4, v5, v8, v12, v17, v18;
    uint64_t v6, v9;
    struct s_145761d70_32 *v10;
    uint16_t v11;
    uint8_t v13, v14;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    a1->f0xd0_32 = a1->f0x80_32;
    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a1->f0x78_32;
    v3 = a1->f0x7c_32;
    v4 = a1->f0x70_32;
    v5 = a1->f0x74_32;
    local_48 = (uint64_t)v1;
    local_4c = v2;
    local_50 = v3;
    v6 = 32;
    for (;;) {
        v7 = (void *)a1 + (v6 << 2);
        if (*(uint16_u *)v7 == 0xffff) goto continue_b12;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0xffff;
        if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_b12;
        v10 = *(ptr_u *)(v1 + (v9 << 3) + 3120);
        if (v10 == NULL) goto continue_b12;
        v11 = v10->f0x8_16;
        v12 = v8 >> 16;
        v13 = v11 != 0;
        v14 = v10->f0x48_16 != 0;
        if (v12 >= v11) goto continue_b12;
        if ((v13 | v14) == 0) goto continue_b12;
        v15 = (void *)v10->f0x0_64;
        if (v15 == NULL) goto continue_b12;
        v16 = v15 + (uint64_t)v12 * 52;
        v17 = *(uint32_u *)(v16 + 12);
        v18 = *(uint32_u *)(v16 + 16);
        if ((uint8_t)sub_14501b630(v17, v18, v2, v3) == 0) goto continue_b12;
        if ((uint8_t)sub_14501b5f0(v17, v18, v4, v5) == 0) {
            a1->f0xd0_32 = v8;
            *(uint128_t *)((void *)a1 + 48) = *(uint128_u *)v16;
            break;
        }
    continue_b12:
        if (v6 == 51) break;
        v6 = v6 + 1;
    }
    sub_145309ff0(a1, 10);
    a1->f0xd4_32 = 0;
    return;
}
