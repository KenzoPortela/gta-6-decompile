#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774290.h"

void class_1461b5c70::vf29()
{
    struct s_1415b9520_32 *v1, *v4;
    int32_t v2;
    uint32_t v3;
    struct s_1415b9520_33 *v5;
    uint8_t v6;
    uint8_t local_50[48];

    if (this->f0x171_8 != 0) {
        return;
    }
    v1 = (struct s_1415b9520_32 *)this->f0xf8_64;
    if ((uint32_t)sub_145774390(((struct s_1415b9610_0 *)(v1)), this->f0x100_64) == 0) {
        return;
    }
    v2 = this->f0x108_32;
    if (v2 > -1) {
        v3 = v2;
    } else {
        this->f0x108_32 = 0;
        v3 = 0;
    }
    v4 = (struct s_1415b9520_32 *)this->f0xf8_64;
    if ((uint8_t)sub_140299090(v4) != 0) {
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0;
        *(uint64_u *)&local_50[16] = 0;
        *(uint64_u *)&local_50[24] = 0x1c0000001c;
        *(uint64_u *)&local_50[32] = 0x10000000100;
        *(uint64_u *)&local_50[40] = 0xffff000000000000;
        sub_1426177c0(v4, v3, ((struct s_14035e180_0 *)(local_50)));
        v5 = (struct s_1415b9520_33 *)sub_1450ed6c0(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x10_64 == *(uint64_u *)&g_14ab56e38;
        }
        sub_14260e570(v4, ((struct s_14260e570_1 *)(local_50)), 1, 44, v6, 0);
    }
    return;
}
