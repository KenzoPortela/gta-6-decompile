#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffc610.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140c3de00.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"

void sub_141ffc610(struct class_1463cd5f0 *a1, struct s_141ffc610_1 *a2)
{
    uint8_t v1, v2, v13, v14;
    void *v3, *v4, *v15;
    uint64_t v5, v7, v9;
    int16_t v6;
    uint32_t v8, v12, v16;
    struct s_141ffc610_33 *v10;
    uint16_t v11;

    v1 = a2->f0x2c_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (void *)a1 + 2532;
    v5 = 0;
    do {
        v6 = a2->f0x26_16;
        v7 = *(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(v5 + (uint32_t)v6) << 5);
        if (*(uint8_t *)(v7 + 27) == 0) goto continue_b10;
        v8 = *(uint32_u *)(v7 + 4);
        v9 = (uint64_t)v8 & 0xffff;
        if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_b10;
        v10 = *(ptr_u *)(v3 + (v9 << 3) + 3120);
        if (v10 == NULL) goto continue_b10;
        v11 = v10->f0x8_16;
        v12 = v8 >> 16;
        v13 = v11 != 0;
        v14 = v10->f0x48_16 != 0;
        if (v12 >= v11 || (v13 | v14) == 0) goto continue_b10;
        v15 = (void *)v10->f0x0_64;
        if (v15 != NULL) {
            sub_140c3de00(v4, a2->f0x14_32, *(uint32_u *)(v15 + (uint64_t)v12 * 52 + 20), (uint16_t)((uint16_t)v6 + (uint32_t)v5), 0);
            v2 = a2->f0x2c_8;
        }
    continue_b10:
        v16 = (uint32_t)v5 + 1;
        v5 = v16;
    } while (v16 < v2);
    return;
}
