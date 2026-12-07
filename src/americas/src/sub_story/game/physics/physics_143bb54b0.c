#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb54b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

void sub_143bb54b0(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        v1 = a2;
    } else {
        if (a2 != 1) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            a1 = a1 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)a2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 2);
        }
        v1 = *(uint32_u *)a1;
    }
    *(uint32_u *)a3 = v1;
    return;
}

void *sub_143bb5510(void *a1, uint16_t a2, struct s_1403854c0_0 *a3)
{
    uint32_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    if (a3 != NULL) {
        sub_143bb54b0(a1, a2, &local_14);
        v1 = local_14;
        if (v1 != 0) {
            local_18 = v1;
            v2 = (void *)sub_1403854c0(a3, &local_18);
            return v2;
        }
    }
    return NULL;
}
