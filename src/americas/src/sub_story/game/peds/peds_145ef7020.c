#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef7020.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

int8_t sub_145ef7020(struct class_146523ca0 *a1, struct s_145ef7020_1 *a2, struct s_145ef7020_2 *a3, float a4)
{
    struct s_145ef7020_32 *v1;
    float v2;
    uint128_t v3, v5, v6, v8;
    uint32_t v4, v7;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x910_64 == 0) {
        return 0;
    }
    v1 = (struct s_145ef7020_32 *)a1->f0x498_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x40_32 - 3 > 1) {
        return 0;
    }
    v2 = a2->f0x0_f32;
    if (!(1e-6f > v2) && (int8_t)a1->f0x6b2_8 >= 0) {
        v3 = sub_14590cf50(v2, v1->f0x70_32);
        if (!(*(float_u *)&g_149aa3308 > f32_max_x86(0.0f, a4 - as_f32((uint32_t)v3)) / v2)) {
            local_68 = *(uint128_t *)a3;
            local_78 = *(uint128_t *)a2;
            sub_143a4fc10(a1, local_58, &local_78, &local_68);
            v4 = a2->f0x0_32;
            v5 = *(uint128_t *)local_58;
            v6 = *(uint32_u *)&local_58[8];
            v7 = a3->f0x8_32;
            local_98 = *(uint128_t *)a3;
            local_88 = v5;
            v8 = sub_143a50030(&local_88, v4, &local_98);
            sub_143a50080(a2->f0x4_32, v7, v6, v8, local_9c);
            return 1;
        }
    }
    return 0;
}
