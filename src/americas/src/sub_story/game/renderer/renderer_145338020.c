#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338020.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/control/control_14060bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

uint64_t sub_145338020(struct s_145338020_0 *a1, void *a2, struct s_145338020_2 *a3)
{
    struct s_145338020_34 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_68[72];

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if (*(int8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 20) < 0) {
        sub_145534890(local_68, "0x%016I64x", *(uint64_u *)a2);
        return VCALL(a1, 37)(a1, a2, local_68, a3);
    }
    v2 = (void *)sub_145338110(*(uint8_t *)(a3->f0x8_64 + 34), *(uint64_u *)a2);
    v3 = *(uint64_u *)(a1->f0x0_64 + 296);
    if (v3 != (uint64_t)class_14659fc90__vf37) {
        return ((fn_t)v3)(a1, a2, v2, a3);
    }
    return class_14659fc90__vf37((struct class_14659fc90 *)a1, __noarg, v2, a3);
}
