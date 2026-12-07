#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140769190.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"

int8_t sub_140769190(struct s_140769190_0 *a1)
{
    struct s_140769190_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint128_t v5, v6;
    uint32_t local_1c;

    v1 = (struct s_140769190_32 *)sub_140008bd0((void *)a1 + 96, 17);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e67180(v2) != 0) {
            v3 = v1->f0x30_8;
            v4 = sub_144dd12a0(v3, v2, &local_1c);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                v5 = 0;
            } else {
                v4 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8);
                v5 = *(uint128_t *)(v4 + ((uint64_t)local_1c << 4));
            }
            v6 = v_fmul32x4(v5, v5);
            if (1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    if (a1->f0x7fc_16 == 0xffff || a1->f0x868_32 == -1) {
        return 0;
    }
    if (((a1->f0x8ab_8 >> 3) & (a1->f0x86c_32 != 2)) != 0 || a1->f0x8a8_8 == 0) {
        return 0;
    }
    return a1->f0x870_32 != 2;
}
