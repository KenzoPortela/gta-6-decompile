#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141363d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/audio/audio_141363dc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1465176b0::vf28()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141363d10_33 *v3;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141363d10_33 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
        v4 = *(uint32_u *)v1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x40000) {
        if ((uint8_t)sub_141363dc0(v4) == 0) {
            this->f0x100_8 = this->f0x100_8 & 0x7f;
            return 0;
        }
    }
    sub_141363d90(((void *)(sub_144da10f0(v4))), 2);
    this->f0x100_8 = this->f0x100_8 & 0x7f;
    return 0;
}
