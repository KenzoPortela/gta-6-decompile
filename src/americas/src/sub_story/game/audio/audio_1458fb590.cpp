#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fb590.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d5b0.h"
#include "americas/src/sub_story/game/audio/audio_14321da90.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t class_1463d8f90::vf7()
{
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1, v6, v8;
    uint64_t v2, v3, v7, v9, v19;
    struct s_1458fb590_32 *v4;
    uint32_t v5, v10, v11, v13, v15, v16, v17, v20, v21;
    void *v12, *v14;
    uint8_t v18;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x78_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        do {
            v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_140b17100(v4->f0x4_32, ((void *)(v4->f0x8_64)), *(uint32_u *)(this->f0x70_64 + (v2 << 2))));
            v2 = v2 + 1;
        } while (v1 != v2);
        v5 = v3;
    } else {
        v5 = (rax & 0xffffffffffffff00) | 1;
    }
    v6 = this->f0x88_16;
    if (v6 == 0) {
        return (uint8_t)v5 & 1;
    }
    v7 = 0;
    v8 = v6;
    for (;;) {
        v9 = v5;
        sub_140311360(&local_4c, *(uint32_u *)(this->f0x80_64 + (v7 << 2)));
        v10 = local_4c;
        v11 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v10 % *(uint32_u *)&g_14ab3ce90) << 2));
        v12 = *(ptr_u *)&g_14ab3ce78;
        v13 = v11;
        while (v13 != -1) {
            v14 = ((char *)(v12)) + (uint64_t)v13 * 12;
            if (*(uint32_u *)v14 != v10) goto continue_1458fb662;
            v15 = *(uint32_u *)(((char *)(v14)) + 4);
            if (v15 == -1) break;
            v16 = v15 & 0x3fffff;
            if (v16 == 0x3fffff) break;
            v17 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v16;
            if ((uint8_t)sub_14321da90(v17) == 0) {
                v18 = 0;
                v8 = this->f0x88_16;
                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v5 & v18);
                break;
            }
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_44, v17);
            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_44) == 0) {
                v19 = 0;
            } else {
                sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_48, v17);
                v20 = local_48 & 0xfffffff;
                sub_144da2320(((uint64_t)(v20 == 0xfffffff ? 0xffffffff : v20) << 2) + *(uint64_u *)&g_14abcc598, &local_44);
                v19 = sub_144da2360(&local_44);
            }
            v8 = this->f0x88_16;
            v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)v19);
            break;
        continue_1458fb662:
            v21 = *(uint32_u *)(((char *)(v14)) + 8);
            v13 = v21;
        }
        v7 = v7 + 1;
        v5 = v9;
        if (v7 >= v8) break;
    }
    return (uint8_t)v5 & 1;
}
