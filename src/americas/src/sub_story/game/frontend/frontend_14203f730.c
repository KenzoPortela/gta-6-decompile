#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_14286bfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369aa20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_14203f730(struct s_14203f730_0 *a1)
{
    struct s_14203f730_32 *v1;
    struct s_14203f730_33 *v2;
    struct s_14203f730_34 *v3;
    uint32_t v4;
    struct s_14203f730_35 *v5;
    struct s_14203f730_36 *v6;
    struct s_14576c8f0_1 *v7;
    struct s_14203f730_37 *v8;
    struct s_14203f730_38 *v9;
    uint64_t v10;

    v1 = (struct s_14203f730_32 *)sub_144f200a0(a1->f0x48_32);
    if (v1 != NULL) {
        v2 = (struct s_14203f730_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0xe4d_8 & 0x40) != 0) {
                v3 = *(ptr_u *)&g_14ab56e38;
                if (v3 != NULL) {
                    v4 = v3->f0x9c_32;
                    v5 = (struct s_14203f730_35 *)sub_144da6540(v4);
                    if (v5 != NULL) {
                        v6 = (struct s_14203f730_36 *)v5->f0x10c8_64;
                        if (v6 != NULL) {
                            v7 = (struct s_14576c8f0_1 *)sub_144de7c70(v6->f0x14f0_32);
                            if (v7 != NULL) {
                                v8 = (struct s_14203f730_37 *)sub_144da6540(v4);
                                if (v8 != NULL) {
                                    v9 = (struct s_14203f730_38 *)v8->f0x10e8_64;
                                    if (v9 != NULL) {
                                        if ((uint8_t)sub_14286bfe0(v9->f0x8_64) != 0) {
                                            v10 = sub_1404f63b0(v9, 0);
                                            if ((void *)v1 == v7 && (uint8_t)v10 == 0) {
                                                if ((uint8_t)sub_14576c8f0(v3, v7, 1) != 0) {
                                                    sub_142866cf0(v9, 1);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v2->f0xe4d_8 = v2->f0xe4d_8 & 0x1f;
        }
    }
    if ((a1->f0xaa_8 & 0x20) != 0) {
        sub_14369acb0(a1);
        sub_14369adc0(a1);
    }
    if ((a1->f0x148_8 & 0x40) != 0) {
        sub_1401aeeb0(a1); return;
    }
    return;
}
