#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14312fa80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14312f770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fb30.h"
#include "americas/src/sub_story/game/physics/physics_144895800.h"

struct s_14003aff0_32 *class_1463ce500::vf16()
{
    struct s_144895800_0 *v1;
    uint64_t local_18;

    sub_14312fb30(((struct s_14312f840_33 *)(this->f0x8_64)), ((struct s_14312f840_32 *)(this->f0x18_64)), &local_18);
    v1 = (struct s_144895800_0 *)local_18;
    if (v1 == NULL) {
        return (struct s_14312fa80_16 *)this->f0x8_64;
    }
    return ((struct s_14003aff0_32 *)(sub_144895800(v1)));
}
