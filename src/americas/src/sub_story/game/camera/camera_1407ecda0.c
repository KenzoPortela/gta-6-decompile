#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407ecda0.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1407ecda0(void)
{
    sub_1407ecdc0(3);
    return 1;
}

void sub_1407ecdc0(uint32_t a1)
{
    uint64_t v1, v4, v5, v10, v11;
    uint32_t v2, v8;
    void *v3, *v7, *v9, *v13;
    struct s_1407ecdc0_32 *v6;
    struct s_1407ecdc0_34 *v12;

    v1 = (uint64_t)a1 << 4;
    v2 = *(uint32_u *)(g_1476d55d4 + v1);
    if (v2 != 0) {
        v3 = *(ptr_u *)(g_1476d55d8 + v1);
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b6;
            v7 = (void *)sub_1450bb780(v6->f0x9c_32);
            if (v7 != NULL) {
                VCALL(v7, 59)(v7, 1, 0, 0);
            }
            if (v6->f0x30_8 != 2) {
                v6->f0xe8_8 = v6->f0xe8_8 | 1;
                VCALL(v6, 60)(v6, 8, 0, 1);
            } else {
                *(uint16_u *)(sub_1407ecf10(v6->f0x9c_32) + 5) = 1;
                v6->f0xe8_8 = v6->f0xe8_8 | 1;
            }
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = *(uint32_u *)(g_1476d56c4 + v1);
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)(g_1476d56c8 + v1);
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v9 + v11);
        if (v12 != NULL) {
            v13 = (void *)sub_1450bb780(v12->f0x9c_32);
            if (v13 != NULL) {
                VCALL(v13, 59)(v13, 0, 0, 0);
            }
            if (v12->f0x30_8 != 2) {
                v12->f0xe8_8 = v12->f0xe8_8 & 0xfe;
                VCALL(v12, 60)(v12, 8, 1, 1);
            } else {
                *(uint16_u *)(sub_1407ecf10(v12->f0x9c_32) + 5) = 256;
                v12->f0xe8_8 = v12->f0xe8_8 & 0xfe;
            }
        }
        v11 = v11 + 8;
        if (v10 == v11) break;
    }
    return;
}
