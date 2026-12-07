#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063320.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void *class_146535930::vf12(void *a2)
{
    struct s_142063320_32 *v1;
    uint64_t v2;
    void *v3;

    if ((this->f0x154_8 & 1) == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        return a2;
    }
    v1 = (struct s_142063320_32 *)this->f0x48_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (void *)(v2 + 1136);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(0, *(uint128_u *)v3)) & 7) == 0) {
                *(uint128_t *)a2 = *(uint128_t *)v3;
                return a2;
            }
        }
    }
    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    return a2;
}
