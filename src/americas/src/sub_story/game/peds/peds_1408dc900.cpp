#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dc900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/peds/peds_141baa100.h"
#include "americas/src/sub_story/game/text/text_141bec680.h"
#include "americas/src/sub_story/game/peds/peds_1426f4100.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1408dc900(struct s_1408dc900_0 *a1, float a2)
{
    void *v1;
    struct s_1408dc900_32 *v2;
    struct s_1408dc900_33 *v3;
    uint8_t v4, v5;
    struct class_1462b03e0 *v6;
    struct class_1462b03e0 *v7;
    float v8;
    bool v9;
    struct class_1462b03e0 *v10;
    uint8_t local_20a;
    uint8_t local_209;
    uint8_t local_208[120];
    uint8_t local_188[304];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1408dc900_32 *)sub_1451e6790(*(uint32_u *)(((char *)(v1)) + 156));
    if (!(0.0f > a2)) {
        return;
    }
    local_209 = 1;
    local_20a = 1;
    if ((uint8_t)sub_1408dcb10(((struct s_1400016d0_33 *)(v1)), &local_209, &local_20a) == 0) {
        return;
    }
    *(v256_u *)&local_208[28] = v256(0, 0, 0, 0);
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[80] = 0;
    *(uint128_t *)&local_208[64] = 0;
    *(uint64_u *)&local_208[84] = 0xffffffff;
    *(uint128_t *)&local_208[96] = 0;
    *(uint64_u *)&local_208[112] = 0;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1408dc900_33 *)sub_14146d7d0(((struct s_140160640_32 *)(v2->f0x10_64)));
        sub_1426f4100(((struct s_1410c8590_0 *)(local_208)), v2);
    }
    v4 = local_209;
    v5 = local_20a;
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint32_u *)&local_208[44] = as_u32(a2) ^ 0x80000000;
    ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_188))->ctor(((struct s_1400016d0_33 *)(v1)), v3, v4, v5, ((uint64_t)(local_208)));
    v6->vt->vf1(v6, local_188, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    if (v3 != NULL && v3->f0x30_8 == 3) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
            v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_1466e3090 *)((struct class_1466e3090 *)local_188))->ctor(((struct s_1400016d0_33 *)(v1)), v3, local_208);
            v7->vt->vf1(v7, local_188, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
        }
    }
    v8 = *(float_u *)(a1->f0x10_64 + 64);
    v9 = f32_unordered(v8, 0.0f);
    if (!f32_lessgreater(v8, 0.0f) && !v9) {
        v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1466e4250 *)((struct class_1466e4250 *)local_188))->ctor(((struct s_1400016d0_33 *)(v1)), v3, v4, v5, ((uint64_t)(local_208)));
        v10->vt->vf1(v10, local_188, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_188))->dtor();
    }
    return;
}
