#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059cd20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14059cdb0.h"

int8_t sub_14059cd20(uint32_t a1, struct s_14059cdb0_0 *a2)
{
    uint8_t v1;
    uint8_t local_e8[215];

    if ((a1 & 0x8f) != 10) {
        v1 = 0;
    } else {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[96] = 0x3f800000;
        *(uint32_u *)&local_e8[116] = 0x3f800000;
        *(uint32_u *)&local_e8[136] = 0x3f800000;
        *(v256_u *)&local_e8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[176] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_e8[144] = 0x3f800000;
        *(uint32_u *)&local_e8[164] = 0x3f800000;
        *(uint32_u *)&local_e8[184] = 0x3f800000;
        *(uint32_u *)&local_e8[204] = 0x3f800000;
        *(uint16_u *)&local_e8[212] = 0;
        sub_14059cdb0(a2, local_e8);
        v1 = *(uint8_t *)&local_e8[214];
    }
    return v1;
}
