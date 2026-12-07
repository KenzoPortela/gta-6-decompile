#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143728c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t class_1464ecf50::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143728c30_32 *v1;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7;
    struct s_143728c30_34 *v5;

    v1 = (struct s_143728c30_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_145311f50(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(((char *)(sub_145311e70(((void *)(v2))))) + 72);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v8)));
            return v8 != 0;
        }
    }
    v8 = 0;
    sub_144ed0120(a3, this->f0xc_32, ((void *)(v8)));
    return v8 != 0;
}
