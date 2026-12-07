#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce3f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce350.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t class_146362310::vf21(struct s_141bc2c90_1 *a2, struct s_14048a690_39 *a3)
{
    uint32_t v1, v3, v4;
    struct s_142cce3f0_32 *v2;
    void *v5, *v6, *v8, *v10;
    struct s_142cce3f0_33 *v7;
    struct s_142cce3f0_34 *v9;
    uint64_t v11;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_142cce3f0_33 *)sub_144ef6110(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)sub_144f81f90(v7->f0x128_32);
    if (v8 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x68_8 != 1) {
        v9 = (struct s_142cce3f0_34 *)sub_140a66d80(v8, v6);
    } else {
        v9 = (struct s_142cce3f0_34 *)sub_141f7efb0(v8, (uint32_t)(int8_t)v7->f0x114_8);
    }
    if (v9 != NULL) {
        v10 = ((char *)((void *)v9)) + 0x62a0;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v10))) != 0) {
            a3->f0xd_64 = v9->f0x62ad_64;
            *(uint128_t *)a3 = *(uint128_t *)v10;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v9)) + 0x62b8)));
            v11 = v9->f0x62d0_64;
            a3->f0x30_64 = v11;
            return 1;
        }
    }
    return 0;
}
