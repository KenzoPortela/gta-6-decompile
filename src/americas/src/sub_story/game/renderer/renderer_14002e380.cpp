#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t class_146535930::vf141()
{
    uint32_t v1;
    struct s_14002e380_32 *v2;
    uint8_t v3;

    if ((this->f0x154_8 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14002e380_32 *)this->f0x48_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x30_8;
            v1 = v3 != 3 ? (v3 == 2 ? (uint32_t)100 : 10) : 28;
        }
    }
    return v1;
}
