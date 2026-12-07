#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

int32_t class_1461ffe40::vf31(struct s_140032130_34 *a2)
{
    uint64_t v1, v4, v9, v10;
    uint16_t v2;
    uint32_t v3, v6, v7;
    void *v5;
    int32_t v8, v11, v12;

    v1 = sub_145220e10();
    if ((uint8_t)v1 == 0) {
        a2->f0x8_16 = 0;
        return v1;
    }
    v2 = this->f0x270_16;
    if (v2 == 0) {
        v1 = v2;
        a2->f0x8_16 = 0;
        return v1;
    }
    v3 = 0;
    v1 = v2;
    do {
        v4 = this->f0x268_64 + ((uint64_t)v3 << 3);
        v5 = (void *)(v4 + 4);
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 - 1;
        if (v6 != 1) goto continue_b4;
        sub_14528d980(*(uint32_u *)&g_14ab42e90, *(uint32_u *)v4, 0);
        v7 = *(uint32_u *)v4;
        if ((~v7 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v7);
        }
        v8 = (uint32_t)this->f0x270_16 - 1;
        if (v8 <= (uint16_t)v3) {
            v1 = (uint32_t)v8;
        } else {
            v9 = (uint16_t)v3;
            do {
                v10 = this->f0x268_64 + (v9 << 3);
                *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                v9 = v9 + 1;
                v11 = (uint32_t)this->f0x270_16 - 1;
            } while (v11 > (int32_t)v9);
            v1 = (uint32_t)v11;
        }
        this->f0x270_16 = v1;
        v3 = v3 - 1;
    continue_b4:
        v12 = v3 + 1;
        v3 = v12;
    } while ((int32_t)v3 < (uint16_t)v1);
    a2->f0x8_16 = 0;
    return v1;
}
