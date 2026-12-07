#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a090.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"

uint64_t sub_14451a090(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14451a090_32 *v1;
    uint64_t v2;
    uint16_t v3;
    void *v4;
    uint128_t local_18;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_14a951d10 <= a2) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a2 << 3));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)a3 < 0) {
        v2 = 0xffffffff;
    } else {
        v3 = v1->f0x8_16;
        if (v3 <= a3) {
            v2 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)a3 << 3));
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                local_18 = *(uint128_t *)a1;
                v2 = VCALL(v4, 5)(v4, &local_18, v4, v3);
            }
        }
    }
    return v2;
}
