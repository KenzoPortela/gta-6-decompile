#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379bda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_14379bce0.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_14650b390::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14379bda0_32 *v1;
    uint32_t v2;
    struct s_140330c10_0 *v3;
    void *v4;
    uint64_t v5, v6, v7, v8;
    float v9, v10;
    uint8_t local_34[4];
    uint8_t local_30[11];

    v1 = (struct s_14379bda0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140330c10_0 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = ((char *)((void *)v3)) + 288;
    v5 = sub_144e92640(((struct s_1404e0980_0 *)(v4)), 132);
    if ((uint32_t)v5 == -1) {
        v6 = sub_144e92640(((struct s_1404e0980_0 *)(v4)), 133);
        if ((uint32_t)v6 == -1 || (((uint32_t)(int8_t)v6 & 0xffffff00) | (uint8_t)v6) != 3) {
            return v2;
        }
        *(uint32_u *)&local_30[7] = 0;
        *(uint64_u *)local_30 = 0;
        v7 = sub_14466ede0(v3, ((struct s_14001b020_1 *)(local_30)), local_34);
        v8 = (uint64_t)local_30;
    } else {
        if ((((uint32_t)(int8_t)v5 & 0xffffff00) | (uint8_t)v5) != 1) {
            return v2;
        }
        *(uint32_u *)&local_30[7] = 0;
        *(uint64_u *)local_30 = 0;
        v7 = sub_140330c10(v3, ((struct s_14001b020_1 *)(local_30)), local_34);
        v8 = (uint64_t)local_30;
    }
    v9 = *(float_u *)v8;
    v10 = this->f0x10_f32;
    if ((uint8_t)v7 != 0 && v9 >= v10) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}
