#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void sub_1454f4350(struct s_1454f4350_0 *a1, uint8_t a2)
{
    uint32_t v1, v5;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v10, v11, v12;
    uint8_t v7;
    struct s_1454f4350_32 *v9;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1450436f0(*(uint64_u *)(v2 + v4), a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x40_64;
    v7 = a2 << 1;
    v8 = v6 + ((uint64_t)v5 << 3);
    do {
        v9 = *(ptr_u *)v6;
        if (v9->f0xf4_32 == 0) goto continue_1454f43d7;
        v10 = 0;
        v11 = 68;
        do {
            v10 = v10 + 1;
            v12 = v9->f0xf8_64 + v11;
            *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfd) | v7;
            v11 = v11 + 80;
        } while (v10 < v9->f0xf4_32);
    continue_1454f43d7:
        v6 = v6 + 8;
    } while (v6 != v8);
    return;
}
