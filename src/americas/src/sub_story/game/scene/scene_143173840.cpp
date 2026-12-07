#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143173840.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/system/system_1431720f0.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/scene/scene_1431737d0.h"

int8_t class_1463d0ab0::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3, v5;
    struct s_143173840_32 *v4;
    int32_t v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = this->f0x8_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = this->f0xc_32;
            if (v3 > 2) {
                v1 = 0;
            } else if (this->f0x10_32 > 5) {
                v1 = 0;
            } else if ((uint8_t)(v3 == 1 ? (uint32_t)((a3 | a4) == 0) : (uint32_t)(((a4 == 0) | (a3 == 0)) & (v3 == 2))) != 0) {
                v1 = 0;
            } else {
                v4 = (struct s_143173840_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v2, v3, a3, a4);
                if (v4 == NULL) {
                    v1 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   == 0) {
                    v1 = 0;
                } else {
                    v5 = this->f0x10_32;
                    if (v5 > 5) {
                        v1 = 0;
                    } else {
                        v6 = v4->f0x28_32;
                        switch ((uint64_t)v5) {
                        case 0:
                            v1 = (uint32_t)v6 == this->f0x14_32;
                            break;
                        case 1:
                            v1 = (uint32_t)v6 != this->f0x14_32;
                            break;
                        case 2:
                            v1 = v6 > (int32_t)this->f0x14_32;
                            break;
                        case 3:
                            v1 = v6 >= (int32_t)this->f0x14_32;
                            break;
                        case 4:
                            v1 = v6 < (int32_t)this->f0x14_32;
                            break;
                        case 5:
                            v1 = v6 <= (int32_t)this->f0x14_32;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        }
    }
    return v1;
}
