#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"

int32_t sub_1445c2ec0(struct s_1445c2ec0_0 *a1, struct s_1445c2ec0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1445c2ec0_32 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((void *)a1 == a2) {
        return v1;
    }
    if (a2 != NULL && a2->f0x38_64 == (uint64_t)a1) {
        return v1;
    }
    v2 = a1->f0xe0_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xd8_64;
    do {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL && ((uint32_t)v4->f0x6a_16 & 0x200) != 0) {
            if ((uint8_t)sub_1445c2ec0(v4, a2)   != 0) {
                return v1;
            }
        }
        v3 = v3 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 0;
}
