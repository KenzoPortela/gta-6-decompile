#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14003a500.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int8_t sub_14003a500(void *a1, struct s_144f64640_0 *a2, struct s_1447b4280_0 *a3, uint64_t a4, uint64_t a5)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    return sub_1447b47e0(a3, a2, a1, a4, a5);
}
