#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364adb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140215dc0.h"

void class_1464836f0::vf1(struct s_1400095e0_35 *a2, uint64_t a3, uint32_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    for (;;) {
        v4 = ((char *)(v2)) + 8;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b5;
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) break;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, a2->f0x20_64)   != 0) {
            v5 = *(ptr_u *)v4;
            break;
        }
    continue_b5:
        if (v3 == 16) {
            return;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    VCALL(v5, 1)(v5, a2, a3, a4); return;
}
