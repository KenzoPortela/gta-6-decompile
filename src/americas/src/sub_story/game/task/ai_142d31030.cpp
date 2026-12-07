#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/task/ai_142d30fd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146375670::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d31030_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v9, v13;
    uint8_t v6;
    bool v7, v8;
    uint128_t v10, v11, v12;
    uint8_t local_88[16];

    v1 = (struct s_142d31030_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)a2) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144fe39f0(v2);
    v4 = sub_144e24670(v2);
    v5 = ((uint64_t)(sub_144fe37f0(v2)));
    v6 = v1->f0xfa_8;
    v7 = (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v6) - 7) < 254;
    v8 = v6 != 1;
    if (v3 == 0 || v4 == 0 || v5 == 0) {
        return 0;
    }
    if ((v8 & v7) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
        sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, local_88);
        v9 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x974e64fc, 0xffffffff)));
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x74893be4,   &v10);
        this->vt->vf25(this);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v11);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xeaf3cc69,   &v12);
        v13 = this->vt->vf13(this, a2, v1, local_88, 4, (uint32_t)v12, 0xffffffff, (uint32_t)v11, 0xbf800000, 1, (uint32_t)v10, 0xbf800000, (uint32_t)v9, 0xffffffff);
        return v13;
    }
    return 0;
}
