#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143173540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/system/system_1431720f0.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/scene/scene_1431734a0.h"

int8_t class_1463d0b10::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    struct s_143173540_32 *v4;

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
            } else if (this->f0x10_32 > 1) {
                v1 = 0;
            } else if ((uint8_t)(v3 == 1 ? (uint32_t)((a3 | a4) == 0) : (uint32_t)(((a4 == 0) | (a3 == 0)) & (v3 == 2))) != 0) {
                v1 = 0;
            } else {
                v4 = (struct s_143173540_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v2, v3, a3, a4);
                if (v4 == NULL) {
                    v1 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   == 0) {
                    v1 = 0;
                } else {
                    v5 = v4->f0x28_32;
                    v6 = this->f0x10_32;
                    if (v6 == 1) {
                        v7 = v5 + this->f0x14_32;
                        v1 = *(uint32_u *)&g_14abbef40 > v7;
                    } else if (v6 != 0) {
                        v1 = 0;
                    } else {
                        v8 = v5 + this->f0x14_32;
                        v1 = *(uint32_u *)&g_14abbef40 <= v8;
                    }
                }
            }
        }
    }
    return v1;
}
