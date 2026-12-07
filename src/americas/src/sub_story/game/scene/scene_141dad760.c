#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dad760.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/scene/scene_1443768d0.h"

void sub_141dad760(struct class_1463d1380 *a1, uint64_t a2, uint64_t a3, struct s_141dad760_3 *a4)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_141dad760_32 *v3;
    int32_t v6;
    uint64_t local_48;
    uint8_t local_40[17];

    local_48 = a3;
    if (a4 == NULL) {
        return;
    }
    sub_1443768d0((void *)a1 + 128, local_40, &local_48);
    if (*(uint8_t *)&local_40[16] == 1) {
        v1 = *(uint32_u *)&local_40[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = a3;
        *(uint64_u *)(v2 + 24) = a2;
        *(ptr_u *)(v2 + 32) = a4;
    }
    if (a4->f0x40_16 == 0) {
        return;
    }
    v3 = (void *)a4 + 48;
    v4 = 0;
    do {
        v5 = v3->f0x8_64 + ((uint64_t)v4 << 4);
        sub_141dad760(a1, a3, *(uint64_u *)v5, *(uint64_u *)(v5 + 8));
        v6 = v4 + 1;
        if (v6 < v3->f0x10_16) {
            v4 = v6;
        } else {
            v4 = 0;
            v3 = NULL;
        }
    } while (((v3 != NULL) | (v4 != 0)) != 0);
    return;
}
