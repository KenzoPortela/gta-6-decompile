#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cb7fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/audio/audio_141cb8350.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_145314c80.h"
#include "americas/src/sub_story/game/audio/audio_145852920.h"

void class_1466a6a90::vf138()
{
    uint32_t v1, v3, v5, v6, v7, v11, v16, v17;
    struct s_141cb7fe0_32 *v2;
    struct s_141cb7fe0_33 *v4;
    uint64_t v8;
    struct s_141cb7fe0_34 *v9, *v12;
    struct s_144dc4620_0 *v10, *v13;
    void *v14;
    struct s_141cb7fe0_37 *v15;
    struct s_143c68760_0 *v18;
    struct s_141cb7fe0_35 *v19;
    struct s_141cb7fe0_36 *v20;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[140];
    uint8_t local_98[88];

    v1 = this->f0x3c8_32;
    if (v1 != 0) {
        sub_145852960(v1);
        this->f0x3c8_32 = 0;
    }
    v2 = (struct s_141cb7fe0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_141cb7fe0_33 *)sub_144e24670(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = v4->f0x14_32;
        if (((uint8_t)v6 & 0x10) != 0) {
            v4->f0x14_32 = v6 & 0xffffffef;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 36);
            }
        }
        v7 = v4->f0x10_32;
        if ((v7 >> 8) & 1) {
            v4->f0x10_32 = v7 & 0xfffffeff;
            if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 8);
            }
        }
        sub_1408a3b40(((struct s_1408a3b40_0 *)(((char *)((void *)v4)) + 3272)), 0, 0);
        v5 = v2->f0x9c_32;
    }
    v8 = ((uint64_t)(sub_144dc4490(v5)));
    if (v8 != 0) {
        v9 = (struct s_141cb7fe0_34 *)sub_144dd0bd0(this->f0x1f0_32);
        if (v9 != NULL) {
            if (v9->f0x30_8 != 3) {
                v10 = (struct s_144dc4620_0 *)(v8 + 0x3c04);
                sub_144dc4620(v10, v9->f0x9c_32);
            } else {
                v11 = v9->f0x9c_32;
                v12 = (struct s_141cb7fe0_34 *)sub_144e58980(v11);
                v13 = (struct s_144dc4620_0 *)(v8 + 0x3c04);
                sub_144dc4620(v13, v11);
                if (v12 != NULL) {
                    sub_144dc4620(v13, v12->f0x9c_32);
                }
            }
        }
        v14 = (void *)(v8 + 0x3d38);
        sub_14000a670(v14, 1, 5);
        sub_14000a670(v14, 0, 5);
        sub_14000a670(v14, 11, 5);
        sub_14000a670(v14, 10, 5);
        sub_14000a670(v14, 1, 5);
        sub_14000a670(v14, 0, 5);
        sub_14000a670(v14, 11, 5);
        sub_14000a670(v14, 10, 5);
    }
    if ((this->f0x3c7_8 & 2) != 0) {
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v16 = (uint32_t)(((uint64_t)this - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        local_12c = v17;
        v18 = (struct s_143c68760_0 *)((void * (*)(FD_ANYARGS))sub_143c6ae00)(&local_12c, __noarg);
        if (v18 != NULL) {
            local_130 = v17;
            sub_143c68760(v18, &local_130);
        }
    }
    if ((uint8_t)sub_1409f0320(v2) == 0) {
        if ((uint8_t)sub_14505aa40(v2, 0) != 0) {
            v19 = (struct s_141cb7fe0_35 *)sub_144da0df0(v2->f0x9c_32);
            if (v19 != NULL && (v19->f0x28_8 & 6) != 0) {
                *(uint64_u *)local_128 = 0x3f800000;
                *(uint64_u *)&local_128[8] = 0;
                *(uint64_u *)&local_128[16] = 0x3f80000000000000;
                *(uint64_u *)&local_128[24] = 0;
                *(uint64_u *)&local_128[32] = 0;
                *(uint64_u *)&local_128[40] = 0x3f800000;
                *(uint128_t *)&local_128[48] = 0;
                *(uint8_t *)&local_128[64] = 0;
                *(uint32_u *)&local_128[68] = 0x3fffff;
                *(uint64_u *)&local_128[72] = 0;
                *(uint8_t *)&local_128[80] = 0;
                *(uint128_u *)&local_128[88] = 0;
                *(uint32_u *)&local_128[104] = 0;
                *(uint64_u *)&local_128[108] = 0x3f8000003f800000;
                *(uint32_u *)&local_128[116] = 0;
                *(uint16_u *)&local_128[120] = 256;
                *(uint32_u *)&local_128[122] = 0x1000000;
                *(uint32_u *)&local_128[128] = 0xffffffff;
                *(uint8_t *)&local_128[132] = 0;
                *(uint32_u *)&local_128[136] = 0;
                *(uint64_u *)local_98 = 0x3f800000;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_98[16] = 0x3f80000000000000;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[32] = 0;
                *(uint64_u *)&local_98[40] = 0x3f800000;
                *(uint64_u *)&local_98[80] = 0;
                *(uint64_u *)&local_98[64] = 0;
                *(uint128_t *)&local_98[48] = 0;
                sub_140f26870(v2, ((struct s_140f26ff0_1 *)(local_128)));
                sub_1452858a0(((struct s_14002cd70_41 *)(local_98)));
            }
        }
    }
    v20 = (struct s_141cb7fe0_36 *)sub_145314ea0(v2->f0x9c_32);
    if (v20 != NULL) {
        v20->f0x5dc_8 = 0;
    }
    sub_141cb8350(v2); return;
}
