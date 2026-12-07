#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba96c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/system/system_141abf4f0.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_145b72450.h"
#include "americas/src/sub_story/game/system/system_145ba98b0.h"

void class_146704bb0::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint8_t v1;

    if (a3 != 8) {
        if (a3 != 6) {
            return;
        }
        if ((uint8_t)sub_140a1aea0() != 0) {
            this->f0xe4_8 = 0;
        } else {
            if (a2->f0x51_8 == 1) {
                this->f0xe4_8 = 1;
                return;
            }
            v1 = (uint8_t)sub_141db2940(a2);
            this->f0xe4_8 = v1;
            if (v1 != 0) {
                return;
            }
        }
    } else if (this->f0xe4_8 != 1) {
        return;
    }
    this->sub_145ba9730(); return;
}

void class_146704bb0::sub_145ba9730()
{
    uint8_t v1, v2, v3;
    struct s_144ef3fe0_0 *v4;
    uint128_t v5, v12;
    uint32_t v6, v9, v11;
    uint64_t v7, v8, v10;
    uint32_t local_b0;
    uint8_t local_ac[24];
    uint32_t local_94;
    uint8_t local_90[16];
    uint32_t local_80;
    uint8_t local_7c[20];
    uint8_t local_68[72];

    v1 = this->f0xc8_8;
    if ((v1 & 8) != 0) {
        sub_144c6c510(this);
        v2 = this->f0xc8_8;
        if ((v2 & 1) == 0) {
            v3 = v2;
        } else {
            sub_1425e2890(((void *)(*(uint64_u *)&g_14ab730b8)));
            v3 = this->f0xc8_8;
        }
    } else {
        v3 = v1;
    }
    if ((v3 & 8) != 0) {
        if ((uint8_t)sub_144c6c7f0(this) == 0) goto L_145ba9771;
    }
    this->sub_141abf690();
    this->f0xa0_64 = 0;
    this->sub_141abf5a0();
L_145ba9771:
    *(uint32_u *)&local_ac[4] = 0;
    *(uint64_u *)&local_ac[12] = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&local_90[6] = 0;
    *(uint128_u *)local_7c = 0;
    v4 = (struct s_144ef3fe0_0 *)sub_14194bbc0(this);
    if (v4 != NULL) {
        sub_1402a6520(v4, ((struct s_14007c4d0_32 *)(local_7c)), 2);
        sub_1402a6520(v4, ((struct s_14007c4d0_32 *)(local_7c)), 2);
        local_b0 = (uint32_t)sub_145ba98b0(this, this->f0xdc_f32 + this->f0xcc_f32);
        *(float_u *)local_ac = this->f0xdc_f32 + this->f0xcc_f32;
        local_80 = 1;
        v5 = *(uint128_u *)local_ac;
        v6 = local_94;
        v7 = *(uint64_u *)&local_7c[12];
        v8 = *(uint64_u *)&local_ac[16];
        v9 = local_80;
        *(uint32_u *)local_68 = local_b0;
        *(uint32_u *)&local_68[28] = v6;
        v10 = *(uint64_u *)local_7c;
        v11 = *(uint32_u *)&local_7c[8];
        *(uint64_u *)&local_68[64] = v7;
        *(uint64_u *)&local_68[20] = v8;
        *(uint32_u *)&local_68[48] = v9;
        *(uint128_u *)&local_68[4] = v5;
        v12 = *(uint128_u *)local_90;
        *(uint64_u *)&local_68[52] = v10;
        *(uint32_u *)&local_68[60] = v11;
        *(uint128_u *)&local_68[32] = v12;
        ((void (*)(FD_ANYARGS))sub_145b72450)(local_68, (uint8_t)v11);
    }
    return;
}
