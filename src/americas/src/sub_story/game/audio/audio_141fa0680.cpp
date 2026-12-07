#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1466cc510 *class_1466cc510::vf140()
{
    struct class_1466cc510 *v1;
    uint32_t v2, v5, v6, v7, v9, v11;
    uint64_t v3;
    struct s_141fa0680_32 *v4;
    void *v8;
    struct s_141fa0680_33 *v10;

    v1 = (struct class_1466cc510 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    v7 = this->f0x100_32;
    v8 = ((char *)((void *)this)) + 192;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)v1))->ctor();
    v1->vt = ((struct class_1466cc510_vtbl *)((void *)&g_1466cc510));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    v1->f0xb8_32 = v9;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 192)), ((struct s_1404e9720_34 *)(v8)));
    v1->f0x100_32 = v7;
    v1->f0x108_8 = 0;
    v1->f0x10_32 = 17;
    v1->f0x104_32 = this->f0x104_32;
    v1->f0x108_8 = this->f0x108_8;
    return v1;
}
