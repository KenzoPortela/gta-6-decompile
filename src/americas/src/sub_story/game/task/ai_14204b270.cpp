#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204b270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/task/ai_140bdba30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed07e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_146356740::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204b270_32 *v1;
    uint64_t v2, v5, v6, v10, v11;
    void *v3;
    struct s_14204b270_33 *v4;
    struct s_14204b270_34 *v7;
    uint32_t v8, v9, v13, v14;
    struct s_14204b270_35 *v12;
    uint8_t local_22[2];

    v1 = (struct s_14204b270_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)(v2 + 16);
    v4 = (struct s_14204b270_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v3)), 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144ed07e0(((struct s_1402112f0_0 *)(v3)))));
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)(sub_144f01400(v4->f0x9c_32)));
    if (v6 == 0) {
        return 0;
    }
    sub_140133280(local_22, 1, 1);
    v7 = (struct s_14204b270_34 *)sub_144f01450(((struct s_1402112f0_0 *)(v6 + 16)));
    if (v7 == NULL) {
        v8 = 0;
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        return v8;
    }
    v9 = v7->f0x68_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = 0;
    } else {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0;
        }
    }
    if (v11 == v5) {
        v8 = (uint32_t)sub_140bdbac0(((struct s_140bdbac0_0 *)(v7->f0xfb8_64)), this->f0x10_32);
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        return v8;
    }
    v8 = 0;
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    return v8;
}
