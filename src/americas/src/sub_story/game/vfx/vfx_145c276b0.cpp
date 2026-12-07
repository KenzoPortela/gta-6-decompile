#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c276b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/physics/physics_141e12d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/peds/peds_145b72450.h"
#include "americas/src/sub_story/game/system/system_145ba98b0.h"

void class_146704bb0::vf40()
{
    uint64_t rbx;
    struct s_145c276b0_32 *v1;
    uint64_t v2, v5, v7, v9;
    void *v3;
    uint8_t v4;
    struct s_145c276b0_33 *v6;
    struct s_145c276b0_34 *v8;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[52];
    uint128_t local_44;

    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    if ((this->f0xc8_8 & 8) != 0) {
        sub_144c6ca80(this);
    }
    v1 = (struct s_145c276b0_32 *)sub_14194bbc0(this);
    if (v1 != NULL) {
        sub_141e12d50(((struct class_1462e68f0 *)(v1)), this->f0xd0_32, 0xffffffff);
        if ((this->f0xc8_8 & 8) != 0) {
            v2 = sub_145ba98b0(this, this->f0xdc_f32 + this->f0xcc_f32);
            if ((uint32_t)v2 != 0) {
                sub_142617ab0(this->f0xd0_32, (uint32_t)v2);
            }
            v3 = *(ptr_u *)&g_14ab730b8;
            v4 = this->f0xc8_8 & 1;
            if (v4 == 0) {
                sub_1425e2890(v3);
                v5 = __clobbered_r8;
            } else {
                sub_1425e2880(v3, v1, (uint32_t)v2);
                v5 = (uint32_t)v2;
            }
            sub_141400930(v1, (uint32_t)((rbx & 0xffffffffffffff00) | v4), (v5 & 0xffffffffffffff00) | 1);
        }
        if (this->f0xd0_32 != -1) {
            v6 = (struct s_145c276b0_33 *)sub_1406663a0(v1->f0x9c_32);
            if (v6 != NULL) {
                v6->f0x141_8 = v6->f0x141_8 | 4;
            }
        }
    }
    if ((this->f0xc8_8 & 8) == 0) {
        return;
    }
    v7 = sub_145ba98b0(this, this->f0xdc_f32 + this->f0xcc_f32);
    if ((uint32_t)v7 == 0) {
        return;
    }
    if ((this->f0xc8_8 & 1) != 0) {
        sub_1425e2880(((void *)(*(uint64_u *)&g_14ab730b8)), v1, (uint32_t)v7);
    }
    if (v1 != NULL) {
        *(uint32_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[38] = 0;
        local_44 = 0;
        sub_1402a6520(((struct s_1400016d0_33 *)(v1)), ((struct s_14007c4d0_32 *)(&local_44)), 2);
        *(uint32_u *)local_78 = v7;
        *(float_u *)&local_78[4] = this->f0xdc_f32 + this->f0xcc_f32;
        *(uint32_u *)&local_78[48] = 0;
        sub_145b72450(((struct s_14000b810_32 *)(local_78)));
    }
    v8 = (struct s_145c276b0_34 *)this->f0x8_64;
    if (v8 != NULL) {
        if (*(uint8_t *)(v8->f0x58_64 + 69) == 1) {
            local_88 = 0;
            local_80 = 0x3f8000003f800000;
            v9 = sub_144c6c960(this);
            sub_1429e4830((uint32_t)v9, (uint32_t)v7, &local_88, &local_80);
        }
    }
    return;
}
