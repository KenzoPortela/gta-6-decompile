#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143728e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609970.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7efb0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/physics/physics_143728e00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int8_t class_1464eced0::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_143728e30_32 *v1;
    struct s_143728e30_33 *v2;
    void *v3;
    struct s_143728e30_34 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v10;
    struct s_143728e30_35 *v7;

    v1 = (struct s_143728e30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143728e30_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144f81f90(v2->f0x128_32);
    if (v3 == NULL) {
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x10_8 != 1) {
        v4 = (struct s_143728e30_34 *)sub_140a66d80(v3, v1);
    } else {
        v4 = (struct s_143728e30_34 *)sub_141f7efb0(v3, (uint32_t)(int8_t)v2->f0x114_8);
    }
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x62c8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v10 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v10)));
            return 1;
        }
    }
    v10 = 0;
    sub_144ed0120(a3, this->f0xc_32, ((void *)(v10)));
    return 1;
}
