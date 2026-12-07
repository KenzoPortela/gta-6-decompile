#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_142e57db0.h"

int8_t class_14638b5e0::vf1(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    void *v3;
    v256_t v4;
    uint8_t local_68[64];

    if (a3 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    if ((((uint32_t)1 << (a3->f0x30_8 & 0x1f)) & 0x1c) == 0) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140217690)(a3->f0x9c_32, a2, 1);
    }
    if ((uint8_t)sub_14092e5d0(a3, v2) != 0) {
        v3 = (void *)a5;
        sub_14096c770(local_68, a3, v2, a2, 0);
        v4 = *(v256_u *)local_68;
        *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)&local_68[32];
        *(v256_u *)v3 = v4;
        return 1;
    }
    return 0;
}
