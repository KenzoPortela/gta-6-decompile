#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/peds/peds_142d9bbd0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98b20.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/audio/audio_1455c4580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146528920__vf10(struct class_146528920 *self)
{
    void *v1, *v3, *v15;
    uint64_t v2, v6;
    uint8_t v4, v5;
    struct s_14013b010_34 *v7;
    uint32_t v8, v16, v17;
    struct s_14013b010_35 *v9;
    struct s_14013b010_38 *v10;
    struct s_142d9bbd0_0 *v11;
    uint128_t v12;
    struct s_14013b010_40 *v13;
    struct s_140736230_0 *v14;
    uint8_t local_80[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = (void *)(*(uint64_u *)v1 + 5003);
        v4 = *(uint8_t *)v3;
        if (*(uint8_t *)(v2 + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        v3 = (void *)(v2 + 5003);
        v4 = *(uint8_t *)v3;
    }
    *(uint8_t *)v3 = 1;
    self->f0x30c_32 = 0;
    v5 = self->f0x224_8;
    self->f0x224_8 = (v5 & 0xcf) | ((uint8_t)(((v2 & 0xffffffffffffff00) | v5) << 1) & 0x20);
    v6 = self->f0x8_64 & 0xfffffffffffffff0;
    v7 = ((struct s_14000bb80_34 *)(*(ptr_u *)(v6 + 56)));
    if (v7 != NULL && (v7->f0x1e_8 & 0x40) != 0) {
        v8 = *(uint32_u *)(v6 + 156);
        v9 = (struct s_14013b010_35 *)sub_144eb0080(v8);
        if (v9 != NULL && v9->f0x63_8 != 0) {
            if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v6))))) == v6) {
                v10 = (struct s_14013b010_38 *)sub_144f99da0(v8);
                while (v10 != NULL) {
                    if (v10->f0x30_8 != 3) goto continue_b28;
                    v11 = (struct s_142d9bbd0_0 *)sub_144e23bb0(v10->f0x9c_32);
                    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v12 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_80[32] = v12;
                    *(ptr_u *)local_80 = local_80;
                    *(uint32_u *)&local_80[8] = 5;
                    *(uint32_u *)&local_80[24] = 0;
                    *(uint8_t *)&local_80[28] = 0;
                    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_80[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                    if (v11 == NULL) goto continue_b28;
                    if ((uint8_t)sub_142d9bbd0(v11) == 0) goto continue_b28;
                    if ((uint8_t)sub_140332520(v10, ((struct s_1403315c0_1 *)(local_80))) == 0) goto continue_b28;
                    v13 = (struct s_14013b010_40 *)sub_1450f21c0(v10->f0x9c_32);
                    if (v13 == NULL) goto continue_b28;
                    v14 = (struct s_140736230_0 *)v13->f0x28_64;
                    if ((uint8_t)sub_144ead4e0(v13->f0x8_64, v14) == 0) {
                        sub_1453f8770(v14, ((struct s_140003c30_33 *)(&g_14ab440c8)));
                    }
                continue_b28:
                    v10 = (struct s_14013b010_38 *)sub_144f99dc0(v10->f0x9c_32);
                }
            }
        }
    }
    v15 = (void *)(v6 + 156);
    v16 = *(uint32_u *)v15;
    if ((uint8_t)sub_1451a3890(v16) == 0) {
        v17 = v16;
    } else if ((uint8_t)sub_1400b4620(v16) != 0) {
        v17 = v16;
    } else if ((*(uint8_t *)(((char *)(sub_1450da490(v16))) + 16) & 4) == 0) {
        v17 = v16;
    } else {
        sub_143af35c0(self);
        v17 = *(uint32_u *)v15;
    }
    if ((uint8_t)sub_14526c780(v17) != 0) {
        sub_143af3670(self);
    }
    sub_1455c4580(self);
    ((struct class_146535450 *)((struct class_146535450 *)self))->vf10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = v4;
    return;
}
