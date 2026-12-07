#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379b900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_14379b830.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_14650b480::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14379b900_32 *v1;
    uint32_t v2, v6;
    struct s_140330c10_0 *v3;
    void *v4;
    uint64_t v5;
    float v7;
    uint32_t local_150;
    uint8_t local_14c[4];
    uint8_t local_148[11];
    uint8_t local_138[258];

    v1 = (struct s_14379b900_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_140330c10_0 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = ((char *)((void *)v3)) + 288;
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4)), 132) == -1) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4)), 133) == -1) {
            return v2;
        }
        *(uint32_u *)&local_148[7] = 0;
        *(uint64_u *)local_148 = 0;
        v5 = sub_14466ede0(v3, ((struct s_14001b020_1 *)(local_148)), local_14c);
    } else {
        *(uint32_u *)&local_148[7] = 0;
        *(uint64_u *)local_148 = 0;
        v5 = sub_140330c10(v3, ((struct s_14001b020_1 *)(local_148)), local_14c);
    }
    if ((uint8_t)v5 == 0) {
        return v2;
    }
    v6 = this->f0x10_32;
    local_150 = v6;
    if (this->f0x14_32 == 0) {
        v7 = as_f32(v6);
    } else {
        *(uint16_u *)local_138 = 0;
        *(uint8_t *)&local_138[2] = 1;
        *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_138[72] = 0;
        *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[112] = 0;
        *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_138, 0, v1);
        sub_144ed0120(local_138, 1, sub_140a22e50(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8));
        sub_142e8ba40(this->f0x14_32, ((struct s_1400704c0_1 *)(local_138)), &local_150);
        v7 = as_f32(local_150);
    }
    if (*(float_u *)&local_148[4] >= v7) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}
