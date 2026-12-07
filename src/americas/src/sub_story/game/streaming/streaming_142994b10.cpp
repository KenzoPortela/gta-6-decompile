#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba200.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"

uint64_t class_146309050::vf20(uint32_t a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v2, v5, v8, v10, v13, v14, v15, v17, v18, v19, v21;
    uint64_t v3, v4, v11, v12;
    struct s_142994b10_33 *v6;
    void *v7, *v9, *v16;
    struct s_142994b10_35 *v20;
    uint32_t local_58;
    uint8_t local_54[20];

    *(ptr_u *)&local_54[4] = a3;
    sub_144e6ff70(((struct class_1461ced80 *)(this)), a2, a3);
    v1 = a2 & 0x3fffff;
    *(ptr_u *)&local_54[12] = this;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    if (this->f0xbc_32 <= v2) {
        return v2;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = *(uint64_u *)(*(uint64_u *)&local_54[12] + 192) + v3;
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        return v3;
    }
    v6 = ((struct s_140005030_32 *)(*(ptr_u *)&local_54[4]));
    v7 = *(ptr_u *)&g_149dd7c58;
    v8 = *(uint32_u *)&g_149dd7c60;
    v9 = *(ptr_u *)&g_149dd7c48;
    v10 = v6->f0x0_32;
    v11 = v6->f0x4_32;
    local_58 = (*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22;
    v12 = 0;
    v13 = v5;
    do {
        v14 = *(uint32_u *)(*(uint64_u *)(v4 + 8) + (v12 << 2));
        v15 = *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v14 % v8) << 2));
        for (;;) {
            if (v15 != -1) {
                v16 = ((char *)(v9)) + (uint64_t)v15 * 12;
                if (*(uint32_u *)v16 != v14) goto continue_142994bcb;
                v17 = *(uint32_u *)(((char *)(v16)) + 4);
                if (v17 != -1) {
                    v18 = v17 & 0x3fffff;
                    if (v18 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)&local_54[12] + 8), local_54, v18 | local_58);
                        if ((uint32_t)v11 == v10) {
                            v3 = v10;
                            break;
                        }
                        v19 = *(uint32_u *)local_54;
                        v20 = ((struct s_140001550_33 *)(*(ptr_u *)&local_54[4]));
                        v21 = v11 + 1;
                        v20->f0x4_32 = v21;
                        *(uint32_u *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v11 << 2) + 8) = v19;
                        v13 = *(uint32_u *)v4;
                        v3 = v21;
                        break;
                    }
                }
            }
            v3 = (uint32_t)v11;
            break;
        continue_142994bcb:
            v15 = *(uint32_u *)(((char *)(v16)) + 8);
        }
        v12 = v12 + 1;
        v11 = (uint32_t)v3;
    } while (v12 < v13);
    return v3;
}
