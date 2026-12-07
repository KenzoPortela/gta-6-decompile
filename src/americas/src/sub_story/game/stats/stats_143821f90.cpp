#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143821f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/audio/audio_143821f40.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

uint64_t class_146511fe0::vf4(struct s_1402cd640_33 *a2)
{
    struct s_143821f90_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = (struct s_143821f90_32 *)this->f0x8_64;
    v2 = *(uint8_t *)(((char *)(sub_140830a50(v1->f0x8_64))) + 250);
    sub_142234130(a2, &local_38, v2);
    v3 = *(uint32_u *)&g_14a9b3f50;
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(sub_14501bc50(((struct s_140250010_38 *)(local_38))), 0, v3,   &v4);
    *(uint32_u *)local_30 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_30)), v4);
    local_28 = *(uint64_u *)local_30;
    return ((uint64_t)(sub_145299a50(v1, 0xc90654b700000000, &local_28, 1024, 0)));
}
