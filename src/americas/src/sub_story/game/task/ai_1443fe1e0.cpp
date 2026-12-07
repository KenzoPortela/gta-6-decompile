#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fe1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/system/system_1443fe150.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int8_t class_146617130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fe1e0_32 *v1;
    struct s_1443fe1e0_33 *v2;
    struct s_1443fe1e0_34 *v3;
    int32_t v4, v15;
    uint64_t v5, v13;
    void *v6, *v11, *v12;
    uint32_t v7, v9, v10;
    struct s_1443fe1e0_35 *v8;
    struct s_1443fe1e0_36 *v14;
    float v16;
    uint32_t local_4c;
    uint32_t local_48;
    uint16_t local_44;

    v1 = (struct s_1443fe1e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443fe1e0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443fe1e0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c98_32;
    if (v4 < 1) {
        return 0;
    }
    local_4c = 0;
    local_48 = 0;
    v5 = 0;
    v6 = ((char *)((void *)v3)) + 5336;
    do {
        if (v5 >= v3->f0x1c98_32) goto continue_b13;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b13;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b13;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b13;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b13;
        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
        v13 = ((uint64_t)(sub_145311f50(*(uint32_u *)(((char *)(v12)) + 156))));
        if (v13 == 0) goto continue_b13;
        v14 = (struct s_1443fe1e0_36 *)sub_145311e70(((void *)(v13)));
        if ((uint8_t)sub_145311e60(v14) != 0) {
            local_48 = local_48 + 1;
            sub_1405bb620(v14->f0x10_32, v14->f0x48_32, &local_44);
            local_4c = local_4c + (*(uint16_u *)(((char *)(v12)) + 160) == local_44);
        }
    continue_b13:
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 40;
    } while ((uint64_t)v4 != v5);
    v15 = local_48;
    if (v15 >= 1) {
        v16 = 100.0f - (float)(int32_t)local_4c * 100.0f / (float)v15;
        if (v16 >= this->f0x14_f32) {
            if (this->f0x18_f32 >= v16) {
                return 1;
            }
        }
    }
    return 0;
}
