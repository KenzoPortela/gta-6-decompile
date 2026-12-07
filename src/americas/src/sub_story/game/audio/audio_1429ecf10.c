#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ecf10.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"

int8_t sub_1429ecf10(void)
{
    struct s_1429ecf10_32 *v1;
    uint16_t v2, v3, v7, v9, v11;
    uint64_t v4, v5, v6, v8;
    bool v10;
    uint8_t local_10[8];

    sub_140644b10(local_10, 2);
    sub_140671590();
    v1 = *(ptr_u *)&g_147bc4ff0;
    v2 = v1->f0x668_16;
    v3 = v1->f0x66c_16;
    v4 = v2;
    for (; v2 != v3; v2 = v1->f0x66c_16, v3 = v4) {
        v5 = v1->f0x658_64 + (uint64_t)(uint16_t)v4 * 168;
        ((fn_t)*(uint64_u *)(v5 + 144))((v5 + 15) & 0xfffffffffffffff0, v4);
        v6 = v1->f0x66e_16;
        v7 = v1->f0x668_16;
        for (;;) {
            v8 = v7;
            v4 = (v8 + 1) % v6;
            v9 = atomic_cas16((uint64_t)&v1->f0x668_16, v7, (uint16_t)v4);
            v10 = v7 == v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if (v7 != v11) {
                v7 = v11;
            } else {
                break;
            }
        }
    }
    sub_140671b00();
    sub_140644920(local_10);
    return 1;
}
