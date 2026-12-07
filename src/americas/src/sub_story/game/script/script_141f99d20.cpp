#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_14627c040::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4, v10;
    uint32_t v2, v3, v6, v7;
    struct s_141f99d20_32 *v5;
    void *v8, *v9;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        v2 = 0;
    } else {
        v3 = this->f0xf0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return v2;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return v2;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return v2;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return v2;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                v10 = sub_144da10f0(*(uint32_u *)(((char *)(v9)) + 156));
                if (v10 != 0) {
                    v2 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v10 + 288)), 207) == -1);
                }
            }
        }
    }
    return v2;
}
