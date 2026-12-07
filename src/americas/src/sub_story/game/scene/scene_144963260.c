#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144963260.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_144963260(struct s_144963260_0 *a1, struct s_144963260_1 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint8_t local_30[12];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a2->f0x10_64;
    *(ptr_u *)local_30 = v1;
    *(uint32_u *)&local_30[8] = a3;
    if (v1 == NULL) {
        v2 = 26;
    } else if ((int16_t)sub_1451e8ce0(local_30) < 0) {
        v2 = 26;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 52))(v1, a3);
    }
    a1->f0x38_32 = v2;
    return;
}

void sub_1449632c0(void *a1)
{
    struct s_1449632c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449632c0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449632c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449632c0_33 *)local_8;
        }
    }
    sub_144963260(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32);
    return;
}
