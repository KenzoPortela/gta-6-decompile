#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dde10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf62b0.h"

uint64_t sub_1458dde10(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    void *v2, *v8, *v9, *v12;
    struct s_1458dde10_32 *v3;
    uint16_t v4;
    bool v6, v7;
    uint8_t v10;
    uint64_t v11, v13;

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
    if (*(uint8_t *)(v9 + 43) != 11) {
        return 0;
    }
    v10 = *(uint8_t *)(v9 + 44);
    if (v10 == 0) {
        return 0;
    }
    v11 = *(int16_u *)(v9 + 38);
    v12 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint16_u *)(v9 + 20) << 3) + 3120) + 16);
    v13 = 0;
    while (*(uint32_u *)(v12 + ((uint64_t)(uint32_t)(v11 + v13) << 5) + 4) != a2) {
        v13 = v13 + 1;
        if (v10 == v13) {
            return 0;
        }
    }
    return sub_141bf62b0(a1, (uint32_t)v13, a3, a4);
}
