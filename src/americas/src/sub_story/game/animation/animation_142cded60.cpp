#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cded60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/camera/camera_142cdecf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"

uint64_t class_14634e620::vf20(struct s_14055b390_1 *a2)
{
    struct s_142cded60_32 *v1;
    struct s_142cded60_33 *v2;
    struct s_141bd6660_1 *v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142cded60_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_141bd6660_1 *)v2->f0x898_64;
        if (v3 != NULL) {
            return ((uint64_t)(sub_14576f4c0(v3, this->f0x20_32)));
        }
    }
    return 0;
}
