#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426ea260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"

void *class_146213c70::vf94()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426ea260_32 *v3;
    void *v6, *v7;

    v1 = this->f0xd0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                return v7;
            }
        }
    }
    return NULL;
}
