#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437996a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143799630.h"

int32_t class_14650bdb0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rsi;
    void *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8;
    struct s_1437996a0_32 *v5;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2)));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        return v4;
    }
    v5 = (struct s_1437996a0_32 *)sub_140a22e70(v1, v2);
    if (v5 == NULL) {
        v4 = (rsi & 0xffffffffffffff00) | 2;
    } else {
        v6 = this->f0x10_32;
        v7 = v5->f0x630_32 & v6;
        if (this->f0x18_8 != 1) {
            if (v7 != v6 || (~v5->f0x634_32 & this->f0x14_32) != 0) {
                if ((~v5->f0x628_32 & v6) != 0) {
                    v4 = (rsi & 0xffffffffffffff00) | 2;
                } else {
                    v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(2 - ((~v5->f0x62c_32 & this->f0x14_32) == 0));
                }
            }
        } else if (v7 == 0) {
            v8 = this->f0x14_32;
            if ((v5->f0x634_32 & v8) == 0 && (v5->f0x628_32 & v6) == 0) {
                v4 = (uint8_t)(((v8 & v5->f0x62c_32) == 0) + 1);
            }
        }
    }
    return v4;
}
