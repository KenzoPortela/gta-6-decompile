#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d0f60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018140.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"

int32_t sub_1420d0f60(struct s_1420d0f60_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint32_t local_14;

    v1 = a1->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)(v3 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                local_14 = (uint32_t)sub_144f1eaf0(v4 + v1 * *(uint32_u *)&g_14ab73a88, a2);
                sub_144f1eac0(a1->f0x30_64, a1->f0xfe_8, &local_14);
                v2 = local_14;
            }
        }
    }
    return v2;
}
