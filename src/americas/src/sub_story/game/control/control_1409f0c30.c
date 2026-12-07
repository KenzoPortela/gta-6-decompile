#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f0c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e611c0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144306390.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void sub_1409f0c30(struct s_1409f0c30_0 *a1, struct s_1409f0c30_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v8;
    struct s_1409f0c30_32 *v2;
    struct s_140562f00_0 *v3;
    struct s_1409f0c30_33 *v4;
    struct s_1409f0c30_34 *v5;
    struct s_142e61220_0 *v6;
    struct s_1409f0c30_35 *v7;
    struct s_1409f0c30_36 *v9;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[32];
    uint8_t local_170[32];
    uint8_t local_150[258];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1409f0c30_32 *)sub_144eb3780(v1);
    v3 = (struct s_140562f00_0 *)sub_144fcff50(v1);
    v4 = (struct s_1409f0c30_33 *)sub_144dd7540(a2->f0x9c_32);
    if (a3 == -1) {
        return;
    }
    if (v2 == NULL || v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = (struct s_1409f0c30_34 *)sub_1451eddd0(v2->f0x8_64, a3);
    if (v5 != NULL) {
        v6 = (struct s_142e61220_0 *)v5->f0x28_64;
        if (v6 != NULL) {
            v7 = (struct s_1409f0c30_35 *)sub_142e61220(v6, a4);
            if (v7 != NULL) {
                v8 = a5;
                *(uint16_u *)local_150 = 0;
                *(uint8_t *)&local_150[2] = 1;
                *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_150[72] = 0;
                *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_150[112] = 0;
                *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_150, 0, a2);
                sub_144ed0120(local_150, 1, a1);
                local_198 = (uint64_t)a2;
                local_1a0 = (uint64_t)a1;
                v4->f0x908_32 = v8;
                *(ptr_u *)local_170 = &local_1a0;
                *(ptr_u *)local_190 = &local_198;
                *(ptr_u *)&local_170[8] = (void *)sub_14384eba0;
                *(ptr_u *)&local_170[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_170[24] = (void *)sub_140004380;
                *(ptr_u *)&local_190[8] = (void *)sub_14384ebe0;
                *(ptr_u *)&local_190[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_190[24] = (void *)sub_140004380;
                v9 = (struct s_1409f0c30_36 *)v7->f0x10_64;
                sub_144306390(v9->f0x10_64, v9->f0x18_16, v3, local_150, local_190, local_170);
                v4->f0x908_32 = 0xbf800000;
            }
        }
    }
    return;
}
