#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce8480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

uint64_t class_1463599e0::vf19(uint64_t a2)
{
    void *v1, *v6, *v7;
    struct s_142ce8480_32 *v2;
    uint32_t v3, v11, v12, v13;
    struct s_142ce8480_33 *v4;
    uint16_t v5;
    uint64_t v8, v9, v14, v15, v16;
    struct s_142ce8480_36 *v10;
    uint64_t local_160;
    uint8_t local_158[280];

    v1 = (void *)(uint64_t)this->vt;
    local_160 = a2;
    v2 = (struct s_142ce8480_32 *)((struct class_1463599e0_vtbl *)v1)->vf22(this);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142ce8480_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(local_160)), this->f0x10_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_142ce8480_33 *)sub_144fe0500(v3);
    if (v4 == NULL) {
        v2 = (struct s_142ce8480_32 *)sub_144efb270(v3);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_142ce8480_32 *)sub_144efb2c0(*(uint32_u *)(((char *)((void *)v2)) + 316));
    } else {
        v2 = (struct s_142ce8480_32 *)sub_140083360(v4->f0x20_32);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(uint16_u *)(((char *)((void *)v2)) + 248);
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v6 = (void *)this->f0x8_64;
    v7 = *(ptr_u *)(((char *)((void *)v2)) + 240);
    v8 = (uint32_t)v5 << 3;
    v9 = 0;
    do {
        v10 = ((struct s_1406e5f20_0 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        v11 = v10->f0x10_32;
        if (v11 == 0x1ffff) goto continue_b16;
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14abb6918));
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + 40) + ((uint64_t)v12 << 2));
        if ((~v13 & *(uint32_u *)(((char *)((void *)v2)) + 48)) != 0 || (v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b16;
        v14 = *(uint64_u *)v2;
        if (v14 == 0) goto continue_b16;
        v15 = v12 * *(uint32_u *)(((char *)((void *)v2)) + 8);
        if (this->f0x18_8 == 1) {
            v2 = (struct s_142ce8480_32 *)sub_1406e5f20(v10, 0, 0);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b16;
        }
        v16 = v14 + v15;
        memcpy(local_158, ((void *)(local_160)), 280);
        sub_144ed0120(local_158, this->f0x14_32, ((void *)(v16)));
        v2 = (struct s_142ce8480_32 *)VCALL(v6, 19)(v6, local_158, v16);
    continue_b16:
        v9 = v9 + 8;
    } while (v8 != v9);
    return (uint64_t)v2;
}
