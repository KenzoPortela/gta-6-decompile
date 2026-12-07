#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143be35a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427092b0.h"
#include "americas/src/sub_story/game/system/system_1438fd990.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int8_t sub_143be35a0(struct s_143be35a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v9, v11;
    uint32_t v3, v12;
    void *v4, *v6, *v7;
    struct s_143be35a0_32 *v8;
    struct class_1462b03e0 *v10;
    bool v13;
    uint8_t local_111;
    uint8_t local_110[208];

    v1 = (uint8_t)sub_140688e20(a1->f0x2c_32);
    local_111 = v1;
    if (v1 != 0) {
        return local_111 ^ 1;
    }
    v2 = a1->f0x8_64;
    v3 = a1->f0x28_32;
    v4 = (void *)a1->f0x30_64;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return local_111 ^ 1;
            }
            v6 = ((char *)(v6)) + 16;
        }
    }
    if ((uint32_t)v5 == v3) {
        return local_111 ^ 1;
    }
    v7 = (void *)(v2 & 0xfffffffffffffff0);
    v8 = ((struct s_1403c7870_0 *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4)));
    do {
        v9 = sub_1438fd990(((struct s_1400016d0_33 *)(v7)), v8->f0x0_32, v8->f0x8_32, v8->f0xc_32);
        if (v8->f0x4_8 != (uint8_t)v9) {
            ((struct class_146252d90 *)((struct class_146252d90 *)local_110))->ctor((uint8_t)v9, v8->f0x8_32, v8->f0x0_32, ((uint64_t)(v7)));
            v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v10->vt->vf1(v10, local_110, 0);
            v8->f0x4_8 = v9;
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
        }
        if ((uint32_t)v5 == v3) {
            v11 = v3;
            v12 = v3;
            goto continue_b18;
        }
        v12 = (uint32_t)v5 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else {
                v11 = v12;
                if (*(uint32_u *)(((char *)(v4)) + (v11 << 4)) != 0) goto continue_b18;
            }
            v12 = v12 + 1;
        }
        v11 = v3;
        v12 = v3;
    continue_b18:
        v8 = ((struct s_1403c7870_0 *)(((char *)(v4)) + (v11 << 4)));
        v5 = v12;
    } while ((uint64_t)v8 != ((uint64_t)a1->f0x28_32 << 4) + a1->f0x30_64);
    return local_111 ^ 1;
}
