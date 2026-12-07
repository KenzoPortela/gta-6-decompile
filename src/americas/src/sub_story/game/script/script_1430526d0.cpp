#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430526d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff11d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463bf710::vf28()
{
    struct s_1430526d0_33 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint128_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1430526d0_33 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((this->f0x4f2_8 & 1) != 0 && (int32_t)(this->f0xd0_32 << 7) <= 201326591) {
            v3 = ((char *)((void *)this)) + 1264;
            sub_141316870(((struct s_14034fa30_0 *)(v3)), 1);
            v4 = this->f0xd8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_141c961a0(((struct s_14034fa30_0 *)(v3)), *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v4);
        }
        if ((this->f0x149_8 & 0x20) != 0) {
            v5 = (void *)sub_144da10f0(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_141363d90(v5, 1);
            }
        }
        sub_141ff11d0(this);
        sub_14196ea50(v1, ((char *)((void *)this)) + 340, this->f0x150_8 & 1);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}
