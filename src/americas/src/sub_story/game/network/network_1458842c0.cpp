#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458842c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"
#include "americas/src/sub_story/game/script/script_1419cba80.h"
#include "americas/src/sub_story/game/camera/camera_141b8b3a0.h"
#include "americas/src/sub_story/game/peds/peds_1442f70a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_1465ca490::vf6(struct s_140212470_32 *a2)
{
    struct s_1458842c0_32 *v1;
    struct s_1419cba80_0 *v2;
    uint64_t v3;
    struct s_1458842c0_33 *v4;
    uint8_t local_34[20];

    v1 = (struct s_1458842c0_32 *)sub_14020cc20(((struct s_1400016d0_33 *)(a2->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1419cba80_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_1407f31c0(((struct s_1407f31c0_0 *)(local_34)));
    v3 = sub_141b8b3a0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 8)), v1, ((struct s_140300b20_1 *)(local_34)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (this->f0x18_8 == 1) {
        v4 = (struct s_1458842c0_33 *)sub_1451cada0(v1->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x48_8 = v4->f0x48_8 & 0xdf;
        }
    }
    v1 = (struct s_1458842c0_32 *)sub_1419cba80(v2, ((struct s_14020a340_34 *)(local_34)));
    return (uint64_t)v1;
}
