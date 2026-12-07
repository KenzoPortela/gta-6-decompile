#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405dbf0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vfx/vfx_142ad3ca0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

uint64_t sub_14405dbf0(struct class_146329640 *a1, void *a2, uint64_t a3)
{
    struct s_14405dbf0_34 *v1;
    uint8_t local_68[72];

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if (*(int8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 20) < 0) {
        sub_145534890(local_68, "0x%08x", *(uint32_u *)a2, "0x%08x");
        return a1->vt->vf37(a1, a2, local_68, a3);
    }
    return a1->vt->vf44(a1, a2, a3, v1);
}
