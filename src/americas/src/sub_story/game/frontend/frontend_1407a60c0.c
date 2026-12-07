#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407a60c0.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/audio/audio_1407a6180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1407a60c0_16 *sub_1407a60c0(struct s_1407a60c0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    uint32_t v2;
    struct s_1407a60c0_16 *v3;

    if (a2 == 0) {
        v1 = a1->f0xbc_16;
        a1->f0xbc_16 = v1 + 1;
        v2 = v1;
    } else {
        v2 = a2;
    }
    v3 = (struct s_1407a60c0_16 *)sub_144f97130(64);
    if (v3 != NULL) {
        sub_1407a6140(v3, a1);
    }
    v3->f0x8_32 = v2;
    v3->f0x11_8 = (uint8_t)sub_14044ede0(a4);
    if ((int32_t)a3 < 0) {
        v3->f0x39_8 = 1;
        a3 = 0;
    }
    v3->f0x20_32 = a3;
    return v3;
}

struct s_1407a6140_0 *sub_1407a6140(struct s_1407a6140_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_1407a6180((void *)a1 + 8);
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_16 = 1;
    a1->f0x3c_32 = 256;
    return a1;
}
