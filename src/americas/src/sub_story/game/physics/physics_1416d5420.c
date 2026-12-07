#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"

uint64_t sub_1416d5420(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1400c1070_0 *v1;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1400c1070_0 *)sub_144f59270(a1);
    if (a2 == 0) {
        sub_14154c5a0(&local_30);
        return sub_1400c1070(v1, local_30);
    }
    sub_14154c5a0(&local_2c);
    return sub_142d89cc0(v1, local_2c, a3, a4);
}
