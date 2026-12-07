#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145478b00(uint32_t a1)
{
    struct s_145478b00_32 *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (struct s_145478b00_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if ((((uint8_t)v2 & 0x20) == 0 || v1->f0x898_64 == 0) && (!((v2 >> 11) & 1) || v1->f0x8e8_64 == 0)) {
        return 0;
    }
    if ((uint8_t)sub_140b2f3d0(a1) == 0) {
        v3 = sub_140b2f3a0(a1);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
