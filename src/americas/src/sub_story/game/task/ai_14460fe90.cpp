#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14460fe90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/scene/scene_144265dc0.h"
#include "americas/src/sub_story/game/task/ai_14460fe30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_146642ea0::vf4()
{
    struct s_14460fe90_32 *v1;
    uint32_t v2, v13, v17, v18;
    struct s_14460fe90_33 *v3;
    int32_t v4, v6, v21;
    uint64_t v5, v7, v9, v14, v24;
    struct s_14460fe90_34 *v8;
    uint8_t v10, v11, v25, v27, v28;
    struct s_14004d4a0_0 *v12;
    struct s_14460fe90_36 *v15;
    struct s_14460fe90_35 *v16;
    struct s_14460fe90_37 *v19;
    void *v20;
    bool v22, v23;
    struct s_14460fe90_38 *v26;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (struct s_14460fe90_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14460fe90_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((v3->f0x191_8 & 0x20) != 0) {
        v4 = v3->f0x188_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 290) << 16 == 0xd0000) goto L_14460ff3e;
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
        }
    }
    if ((v3->f0x3c1_8 & 0x20) == 0) {
        return 0;
    }
    v6 = v3->f0x3b8_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v7 << 2) + 850) << 16 != 0xd0000) {
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            return 0;
        }
    }
L_14460ff3e:
    v8 = (struct s_14460fe90_34 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 13, 1);
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_144e6ea40(v2);
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v9)));
        local_44 = 0;
        sub_14004d4a0(v12, 0xd0dc2812, &local_44);
        local_41 = 0;
        sub_14004d4a0(v12, 0x5be36b17, &local_41);
        local_42 = 0;
        sub_14004d4a0(v12, 0x15be36b17, &local_42);
        local_43 = 0;
        sub_14004d4a0(v12, 0x148b2465f, &local_43);
        v10 = local_44 | local_43;
        v11 = local_42 | local_41;
    }
    v13 = v8->f0x198_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (struct s_14460fe90_36 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
        }
    }
    if ((v10 & 1) == 0) {
        if ((v11 & (v15 != NULL)) == 0) {
            return 0;
        }
    } else if (v15 == NULL) {
        return 0;
    }
    if (v15->f0x30_8 != 3) {
        return 0;
    }
    v19 = (struct s_14460fe90_37 *)sub_144fab120(v15->f0x9c_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = (void *)v19->f0x1a0_64;
    v21 = *(uint32_u *)v20;
    v22 = v20 != NULL;
    v23 = v21 == -608952085;
    v24 = sub_14062de20((uint32_t)v21);
    v25 = 1;
    if ((uint8_t)v24 == 0) {
        if (v21 > 1429548138) {
            if (v21 != 1429548139 && v21 != 2146245133) {
                v25 = 0;
            }
        } else if (v21 != -1048851916 && v21 != 510156613) {
            v25 = 0;
        }
    }
    v26 = (struct s_14460fe90_38 *)v15->f0x20_64;
    v27 = v22 & v23;
    if (v26 == NULL) {
        v28 = 0;
    } else {
        v28 = (int32_t)v26->f0x1c8_32 < 2;
    }
    if ((v27 | v25) == 1) {
        return v28 | (this->f0x10_8 ^ 1);
    }
    return 0;
}
