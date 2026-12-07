#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456df590.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t class_146480670::vf4(uint64_t a2)
{
    struct s_1456df590_32 *v1;
    uint16_t v2, v3;
    void *v4, *v7, *v10;
    uint64_t v5, v6, v9, v11;
    uint32_t v8;

    v1 = (struct s_1456df590_32 *)this->f0x18_64;
    v2 = v1->f0x10_16;
    if (this->f0x20_32 >= v2) {
        v3 = v2;
    } else {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), v2);
        v1 = (struct s_1456df590_32 *)this->f0x18_64;
        v3 = v1->f0x10_16;
    }
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        if (v7 == NULL) goto continue_b10;
        v1 = (struct s_1456df590_32 *)VCALL(v7, 14)(v7, this->f0x10_64, this->f0x8_64);
        if (v1 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa2e57123)   == 0) {
            v1 = (struct s_1456df590_32 *)VCALL(v1, 3)(v1, 1);
        } else {
            v8 = this->f0x24_32;
            if (v8 == this->f0x20_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 32)), (v8 > 1 ? v8 >> 1 : 1) + v8);
                v9 = this->f0x24_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)this->f0x28_64;
            this->f0x24_32 = v9 + 1;
            *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v1;
            VCALL(v1, 5)(v1, a2);
            v11 = VCALL(v1, 0)(v1, 0x64156488);
            if ((uint8_t)v11 == 0) {
                v1 = (struct s_1456df590_32 *)v11;
            } else {
                v1 = (struct s_1456df590_32 *)VCALL(v1, 55)(v1);
            }
        }
    continue_b10:
        v6 = v6 + 8;
    } while (v5 != v6);
    return (uint64_t)v1;
}
