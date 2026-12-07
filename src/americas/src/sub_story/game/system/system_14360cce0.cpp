#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14360cce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/system/system_14360cc80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/system/system_1454e67e0.h"

uint64_t class_1464780b0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14360cce0_32 *v1;
    struct s_14360cce0_34 *v2;
    int32_t v3, v6;
    void *v4, *v11;
    int64_t v5;
    uint32_t v7, v9, v10;
    struct s_14360cce0_35 *v8;
    uint64_t v12;
    struct s_1454e67e0_0 *v13;

    v1 = (struct s_14360cce0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14360cce0_32 *)sub_14526f780(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140068730_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 6280)));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return (uint64_t)v1;
    }
    v4 = ((char *)((void *)v2)) + 5336;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint32_u *)v4;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b11;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b11;
        v12 = ((uint64_t)(sub_144edb7b0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156))));
        if (v12 != 0) {
            v13 = (struct s_1454e67e0_0 *)sub_145451dc0(((void *)(v12)));
            sub_14101fd30(v13, this->f0x10_32);
            v6 = v2->f0x1c98_32;
        }
    continue_b11:
        v5 = v5 + 1;
        v1 = (struct s_14360cce0_32 *)(uint64_t)v6;
        v4 = ((char *)(v4)) + 40;
    } while (v5 < (int64_t)v1);
    return (uint64_t)v1;
}
