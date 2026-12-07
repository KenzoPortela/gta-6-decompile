#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144413000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/weapons/weapons_144412ee0.h"

int8_t class_14660d430::vf4(struct s_144413000_1 *a2)
{
    struct s_144413000_32 *v1;
    uint32_t v2, v4;
    struct s_144413000_33 *v3;
    uint8_t v5;

    v1 = (struct s_144413000_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = this->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_144413000_33 *)a2->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v1 = (struct s_144413000_32 *)sub_141787c50(((void *)(v3->f0x10_64)), v3->f0x18_16, v2);
        if (v1 == NULL) {
            return 0;
        }
    }
    v4 = ~v1->f0x10_32 & this->f0x10_32;
    v5 = 1;
    if (v4 != 0) {
        return 0;
    }
    return v5;
}
