#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446e78a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int32_t sub_1446e78a0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v12;
    struct s_1446e78a0_32 *v3;
    struct s_1446e78a0_33 *v9;
    struct s_1446e78a0_34 *v11;

    v1 = a1->f0x140_32;
    v2 = a1->f0x318_32;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = v6 >> 17;
    v8 = (v6 & v5) ^ v5;
    v9 = (struct s_1446e78a0_33 *)((uint64_t (*)(FD_ANYARGS))sub_140565290)(*(uint32_u *)(((((v1 >> 22) ^ (v7 & 0x3ff)) | v8) != 0 ? 0 : v4 * v3->f0x8_32 + v3->f0x0_64) + 156), v2, (uint8_t)v8, (uint8_t)v7);
    if (v9 == NULL) {
        return 0;
    }
    if (a1->f0xd4_f32 > 5.0f) {
        return 0;
    }
    v10 = v9->f0x9c_32;
    if ((uint8_t)sub_1453b2fd0(v10, 0, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1414e24a0(v10) != 0) {
        v11 = (struct s_1446e78a0_34 *)sub_144dd7540(v10);
        if (v11 != NULL) {
            v12 = v11->f0x5f8_32;
            return (uint32_t)((v12 != v2) & (v12 != -1));
        }
    }
    return 0;
}
