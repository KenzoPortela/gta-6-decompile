#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144953bf0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int16_t sub_144953bf0(struct class_1463ce850 *a1, uint32_t a2)
{
    struct class_1463d1320 *v1;
    uint16_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct class_1463d1320 *)a1->vt->vf82(a1);
    v1->vt->vf1(v1, a1->f0x30_16, a2);
    v2 = a1->f0x30_16;
    if (v2 == a1->f0x32_16) {
        sub_14582c260((void *)a1 + 40, (uint64_t)v2 + 16, v2);
        v3 = a1->f0x30_16;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x28_64;
    a1->f0x30_16 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    return v3;
}
