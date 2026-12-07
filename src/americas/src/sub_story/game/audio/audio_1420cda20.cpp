#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cda20.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

int32_t class_1465f49e0::vf4()
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5, v8;
    uint16_t v4;
    struct s_144e59e00_0 *v7;

    v1 = this->f0x7c_32;
    if (__builtin_expect(!!((v1 >> 16) & 1 || this->f0x48_32 == 2), 0)) {
        v2 = v1 | 0x10000;
        this->f0x7c_32 = v2;
        v3 = v2;
    } else {
        v4 = this->f0x26_16 + 1;
        this->f0x26_16 = v4;
        if (v4 > 1) {
            v3 = v1;
        } else {
            v5 = (uint8_t)v1;
            v6 = v5 - 1;
            if (v6 > 3) {
                v3 = v6;
            } else {
                v7 = ((struct s_14005b720_0 *)(*(ptr_u *)&g_14a923120));
                v8 = 0;
                do {
                    v3 = sub_144e59e00(v7);
                    *(uint16_u *)(((char *)((void *)this)) + (v8 << 1) + 8) = v3;
                    v8 = v8 + 1;
                } while (v5 != v8);
            }
        }
    }
    return v3;
}
