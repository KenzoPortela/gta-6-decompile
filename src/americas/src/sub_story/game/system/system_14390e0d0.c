#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390e0d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/control/control_14044d9c0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"

void sub_14390e0d0(int32_t a1, int32_t a2)
{
    struct s_14390e0d0_32 *v1;
    void *v2, *v14;
    int32_t v3, v4, v5, v7;
    uint32_t v6, v8, v10, v11;
    struct s_14390e0d0_33 *v9;
    uint64_t v12;
    struct s_14390e0d0_34 *v13;
    bool v15;
    uint8_t v16;

    v1 = *(ptr_u *)&g_1490905d0;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    v4 = v3 / a1;
    v5 = v3 % a1;
    v6 = (v5 > a2) + (uint32_t)v4;
    v7 = (v5 < a2 ? v5 : a2) + v4 * a2;
    if (v7 >= (int32_t)(v7 + v6)) {
        return;
    }
    v8 = v7;
    v9 = *(ptr_u *)&g_14abbf348;
    v10 = v6;
    do {
        v11 = *(uint32_u *)(v2 + ((uint64_t)v8 << 2));
        v12 = v9->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) goto continue_b6;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) goto continue_b6;
        v14 = (void *)v13->f0x48_64;
        v15 = (v13->f0x154_8 & 1) == 0;
        v16 = (v14 == NULL) | v15;
        if (v16 == 0) {
            VCALL(v14, 52)(v14, v15, v16);
            v9 = *(ptr_u *)&g_14abbf348;
        }
    continue_b6:
        v8 = v8 + 1;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
