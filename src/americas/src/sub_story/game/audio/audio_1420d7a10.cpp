#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d7a10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t class_1465f93a0::vf6(void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint32_t local_14;

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(((char *)(v3)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                local_14 = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88)), a2);
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_14);
                v2 = local_14;
            }
        }
    }
    return v2;
}
