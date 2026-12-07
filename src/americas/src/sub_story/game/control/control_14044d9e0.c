#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

void sub_14044d9e0(struct s_14044d9e0_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v9;
    uint64_t v3, v4, v7;
    struct s_14044d9e0_32 *v5;
    struct s_14044d9e0_33 *v8;
    bool v10;
    uint8_t v11;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = *(ptr_u *)&g_14abbf348;
    do {
        v6 = *(uint32_u *)(v2 + v4);
        v7 = v5->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) goto continue_b6;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b6;
        v10 = (v8->f0x154_8 & 1) == 0;
        v9 = (void *)v8->f0x48_64;
        v11 = (v9 == NULL) | v10;
        if (v11 == 0) {
            VCALL(v9, 52)(v9, v10, v11);
            v5 = *(ptr_u *)&g_14abbf348;
        }
    continue_b6:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}
