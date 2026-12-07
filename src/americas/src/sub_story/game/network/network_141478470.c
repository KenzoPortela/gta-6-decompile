#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478470.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int32_t sub_141478470(uint32_t a1)
{
    uint32_t v1, v5, v14;
    void *v2, *v8, *v9, *v11, *v15, *v16;
    struct s_141478470_32 *v3;
    uint16_t v4;
    bool v6, v7;
    uint8_t v10;
    uint64_t v12, v13;

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    if ((*(uint8_t *)(v9 + 12) & 0x10) == 0 && (*(uint8_t *)(v9 + 16) & 4) == 0) {
        return 0;
    }
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        return 1;
    }
    v11 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16);
    v12 = *(int16_u *)(v9 + 38);
    v13 = v10;
    for (;;) {
        v14 = *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v12 << 5) + 4);
        v15 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
        if (v15 == NULL) break;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) break;
        if (sub_1451b68d0(v2, *(uint32_u *)(v16 + (uint64_t)(v14 >> 16) * 52 + 20), a1) == 0) break;
        if (v13 == 1) {
            return 1;
        }
        v12 = v12 + 1;
        v13 = v13 - 1;
    }
    return 0;
}
