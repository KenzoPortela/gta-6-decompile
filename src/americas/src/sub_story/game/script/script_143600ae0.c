#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143600ae0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1422de110.h"

void sub_143600ae0(void *a1, struct s_143600ae0_1 *a2)
{
    uint64_t v1, v6, v8;
    void *v2, *v3, *v5;
    uint16_t v4, v7;
    uint32_t v9, v10, v11;
    struct s_143600ae0_32 *v12;
    uint32_t local_4c;

    if (a2->f0x70_32 != 7) {
        return;
    }
    v1 = 0;
    do {
        v2 = (void *)a2 + (v1 << 4);
        v3 = v2 + 8;
        v4 = *(uint16_u *)v3;
        if (v4 == 0) goto continue_b13;
        v5 = a1 + v1 * 24;
        v6 = 0;
        v7 = v4;
        do {
            v8 = *(uint64_u *)v2 + (v6 << 3);
            v9 = *(uint32_u *)v8;
            local_4c = v9;
            v10 = *(uint32_u *)(v8 + 4);
            v11 = *(uint32_u *)(v5 + 8);
            if (v11 != 0) {
                v12 = *(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)(v9 % v11) << 3));
                for (; v12 != NULL; v12 = v12->f0x8_64) {
                    if (v9 == v12->f0x0_32) {
                        v12->f0x4_32 = v10;
                        goto continue_b10;
                    }
                }
            }
            *(uint32_u *)sub_1422de110(v5, &local_4c) = (uint8_t)v10 | ((uint32_t)(uint8_t)(v10 >> 16) << 16) | ((uint32_t)(uint8_t)(v10 >> 24) << 24) | ((uint32_t)(uint8_t)(v10 >> 8) << 8);
            v7 = *(uint16_u *)v3;
        continue_b10:
            v6 = v6 + 1;
        } while (v6 < v7);
    continue_b13:
        v1 = v1 + 1;
    } while (v1 != 7);
    return;
}
