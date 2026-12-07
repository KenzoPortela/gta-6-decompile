#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc3310.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/audio/audio_145e547e0.h"

uint64_t class_146627d10::sub_141cc3310(struct s_140d2ac60_1 *a2)
{
    struct s_141cc3310_32 *v1;
    uint64_t v2, v7;
    int32_t v3, v8;
    void *v4, *v5;
    uint32_t v6;
    uint8_t v9;
    uint64_t local_20;

    v1 = (struct s_141cc3310_32 *)sub_140d2b170(*(uint8_t *)a2->f0x0_64);
    local_20 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)sub_140d2af60(v1, this, a2, 0) == 0) {
        sub_140d2acc0(v1);
        return VCALL(v1, 0)(v1, 1);
    }
    if (a2->f0x99_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf25)(this)   != 0 && *(uint8_t *)(*(uint64_u *)&g_14ab73228 + 650) != 1) {
            sub_140d2acc0(v1);
            return VCALL(v1, 0)(v1, 1);
        }
    }
    if ((uint8_t)sub_140d2b3a0(v1, ((struct s_1400668b0_32 *)(a2))) == 0) {
        sub_140d2acc0(v1);
        return VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x564_32;
    v3 = v1->f0x4a8_32;
    v4 = (void *)this->f0x568_64;
    v5 = ((char *)((void *)this)) + 1376;
    if (v3 >= 0) {
        v6 = v2;
        for (;;) {
            v7 = v2 - 1;
            if (v2 == 0) {
                v2 = v6;
                break;
            }
            v8 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + (v7 << 3)) + 1192);
            v9 = (v8 > v3) & (v8 != -1);
            v6 = v6 - v9;
            if (v9 == 0) {
                v2 = v6;
                break;
            }
            v2 = v7;
        }
    }
    v1 = (struct s_141cc3310_32 *)sub_145e547e0(((struct s_1401f45a0_32 *)(v5)), ((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3), &local_20);
    return (uint64_t)v1;
}
