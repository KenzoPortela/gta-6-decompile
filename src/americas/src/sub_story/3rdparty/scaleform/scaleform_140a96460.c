#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96460.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

int8_t sub_140a96460(void)
{
    sub_140a96470();
    return 1;
}

void sub_140a96470(void)
{
    struct s_140a96470_32 *v1;
    uint32_t v2, v3, v4, v6, v10, v11;
    void *v5, *v7, *v9;
    uint16_t v8;

    if (*(uint8_t *)&g_1497df8b0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe828;
    *(uint8_t *)&g_1497df8b0 = 0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b12;
        v7 = v5 + v6 * v1->f0x8_32;
        if (*(uint32_u *)&g_148d7ab80 == 0) {
            v8 = (uint32_t)*(uint16_u *)(v7 + 152) & 0xfffffff3;
        } else {
            v9 = *(ptr_u *)(v7 + 272);
            if (v9 == NULL || *(uint8_t *)(v9 + 336) != 1) {
                if ((*(uint8_t *)(v9 + 80) & 1) != 0) {
                    v8 = (uint32_t)*(uint16_u *)(v7 + 152) & 0xfffffff3;
                } else {
                    v10 = (uint32_t)*(uint16_u *)(v7 + 152) & 0xfffffff3;
                    v8 = (*(uint64_u *)(*(uint64_u *)(v7 + 32) + 80) >> 13) & 1 ? v10 : v10 + 4;
                }
            } else {
                v8 = (uint32_t)*(uint16_u *)(v7 + 152) & 0xfffffff3;
            }
        }
        *(uint16_u *)(v7 + 152) = v8;
        class_1462e68f0__vf52((struct class_1462e68f0 *)v7);
        v4 = v1->f0xc_32;
    continue_b12:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < v4);
    return;
}
