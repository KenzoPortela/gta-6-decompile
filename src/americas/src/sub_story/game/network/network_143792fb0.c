#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143792fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t class_14650d710__vf5(uint64_t a1, struct s_143792fb0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_143792fb0_32 *v2;
    struct s_143792fb0_33 *v3;
    uint64_t v4, v8, v10, v12, v14, v16;
    uint32_t v5, v6, v15;
    struct s_143792fb0_34 *v7;
    int32_t v9, v11, v13;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_143792fb0_33 *)sub_140a22d30(v2, v1);
    v4 = sub_140a22e50(v2, v1);
    v5 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL || v4 == 0) {
        return v5;
    }
    v6 = v3->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        return v5;
    }
    v7 = (struct s_143792fb0_34 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return v5;
    }
    v8 = v7->f0x3c0_64;
    if ((int16_t)v8 <= -1) {
        v9 = v7->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v10 << 2) + 850) << 16 == 0xcf0000) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    if ((v8 >> 46) & 1) {
        v11 = v7->f0x3b8_32;
        if (v11 >= 1) {
            v12 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v12 << 2) + 850) << 16 == 0x16e0000) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
                v12 = v12 + 1;
            } while ((uint64_t)v11 != v12);
        }
    }
    if ((v8 >> 14) & 1) {
        v13 = v7->f0x3b8_32;
        if (v13 >= 1) {
            v14 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v14 << 2) + 850) << 16 == 0x18e0000) {
                    return v5;
                }
                v14 = v14 + 1;
            } while ((uint64_t)v13 != v14);
        }
    }
    v15 = v2->f0x8d4_32;
    if (v15 != 91) {
        if (v15 <= 91) {
            v5 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((uint64_t)v15 - 24 < 67));
        }
    } else {
        v16 = sub_141710460(v6);
        v5 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v16 + 1);
    }
    return v5;
}
