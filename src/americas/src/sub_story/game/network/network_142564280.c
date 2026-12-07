#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_1419f1d30.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_142564280(struct s_142564280_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1419f1d30_0 *v4;
    void *v5;
    struct s_142564280_33 *v6;

    v1 = a1->f0x15c_32;
    v2 = a2;
    if ((uint8_t)((v1 >> (a2 & 0x1f)) & 1) == a3) {
        return;
    }
    v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    a1->f0x15c_32 = (-(uint32_t)a3 & v3) | (~v3 & v1);
    v4 = (struct s_1419f1d30_0 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(*(uint32_u *)(a1->f0x10_64 + 156), (uint8_t)v3);
    if (v4 == NULL) {
        return;
    }
    if (((uint64_t)1551 >> (v2 & 0x3f)) & 1) {
        v5 = (void *)v4 + (int64_t)*(int32_u *)(g_14670ec90 + (v2 << 2)) * 40 + 136;
    } else {
        v5 = (void *)&g_14ab6c948;
    }
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1419f1d30(v4, v6->f0x18_32); return;
    }
    return;
}
