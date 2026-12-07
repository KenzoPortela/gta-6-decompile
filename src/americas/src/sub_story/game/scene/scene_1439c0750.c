#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c0750.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_14206a5f0.h"

int8_t sub_1439c0750(struct s_1439c0750_0 *a1, struct s_1439c0750_1 *a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 != NULL) {
        if (a1->f0x65_8 == 1) {
            v1 = sub_14206a5f0(a1->f0x118_16);
            rax = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 != 0) {
                return rax;
            }
        }
    }
    if (a2 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a2->f0x14_32 != 0 || (a2->f0x10_8 & 1) != 0) {
            return rax;
        }
    }
    rax = 0;
    return rax;
}
