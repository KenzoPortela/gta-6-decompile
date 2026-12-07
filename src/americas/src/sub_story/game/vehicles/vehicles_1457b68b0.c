#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b68b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/system/system_1407ecf10.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

void sub_1457b68b0(struct class_1466adb10 *a1, struct s_1457b68b0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1457b68b0_32 *v2;
    struct s_144ec2da0_0 *v3;
    struct s_1404532f0_0 *v5;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;

    a1->f0x8c0_32 = a1->f0x350_32;
    a1->f0x8b8_64 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1457b68b0_32 *)sub_14528a760(v1);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        v2->f0x80_32 = 0xffffffff;
        sub_144ec2da0(v3, local_58, 0x8d02449c00000000);
        v4 = *(uint32_u *)&local_58[4];
        if ((uint8_t)sub_1407f5c70(v4) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_58, v4) == 40) {
                *(uint32_u *)local_50 = 0;
                sub_144ec3e30(local_50, 41);
                local_48 = *(uint64_u *)local_50;
                sub_145299a50(v3, 0x8d02449c00000000, &local_48, 0, 0);
            }
        }
    }
    v5 = (struct s_1404532f0_0 *)a2->f0x20_64;
    if (v5 != NULL) {
        sub_1404532f0(v5, (void *)a1 + 2248, (void *)a1 + 2252);
    }
    sub_1457b69d0(a1->f0x8b0_64);
    *(uint8_t *)sub_1407ecf10(a2->f0x9c_32) = 1;
    return;
}

void sub_1457b69d0(struct s_144e710b0_0 *a1)
{
    sub_144e710b0(a1); return;
}
