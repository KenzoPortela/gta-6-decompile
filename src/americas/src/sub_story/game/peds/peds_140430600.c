#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140430600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"

int32_t sub_140430600(struct s_140430620_0 *a1, uint32_t a2)
{
    uint8_t local_8[8];

    return sub_140430620(a1, a2, local_8);
}

int32_t sub_140430620(struct s_140430620_0 *a1, uint32_t a2, void *a3)
{
    struct s_140430620_32 *v1;
    uint64_t v2, v3;
    struct s_140430620_33 *v4;
    struct s_140430620_34 *v5;

    *(uint64_u *)a3 = 0x100000001;
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = sub_144f29860(v1, a2, 3);
    if ((uint8_t)v2 == 0) {
        v2 = sub_144f29860(v1, a2, 0);
        if ((uint8_t)v2 == 0) {
            v2 = sub_144f29860(v1, a2, 1);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
    }
    v3 = v1->f0x50_64 + ((uint32_t)(uint8_t)v2 << 4);
    if (*(uint8_t *)(v3 - 4) != 0) {
        return 0;
    }
    v4 = (struct s_140430620_33 *)sub_144ee12a0(a1->f0x10_64, *(uint16_u *)(v3 - 8));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140430620_34 *)v4->f0x8_64;
    if (v5 == NULL) {
        return 0;
    }
    *(uint64_u *)a3 = ((uint64_t)v5->f0x3a_16 << 32) | v5->f0x38_16;
    return (v4->f0x18_64 - *(uint64_u *)&g_14a943aa8) >> 5;
}
