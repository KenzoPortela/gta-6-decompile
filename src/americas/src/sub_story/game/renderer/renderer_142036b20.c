#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036b20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141092190.h"

int32_t sub_142036b20(struct s_142036b20_0 *a1, struct s_142036b20_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v6, v10, v12, v13;
    uint8_t v2, v3;
    void *v4, *v7, *v8, *v9, *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xc_8 & 0x20) == 0) {
        return v1;
    }
    v2 = a1->f0x2c_8;
    v3 = v2;
    if (v2 == 0) {
        return v1;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v4 + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v5) << 5) + 4);
        v7 = *(ptr_u *)(v4 + ((uint64_t)(uint16_t)v6 << 3) + 3120);
        if (v7 == NULL) goto continue_b10;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b10;
        v9 = v8 + (uint64_t)(v6 >> 16) * 52;
        v10 = a1->f0x14_32;
        v11 = v9 + 20;
        v12 = *(uint32_u *)v11;
        if (v10 >= v12 || (*(uint8_t *)(v9 + 12) & 0x20) == 0) goto continue_b10;
        if ((uint8_t)sub_141092190(v10, v12, a2) != 0) {
            *(uint32_u *)(a2->f0xc0_64 + 40) = a1->f0x14_32;
            *(uint32_u *)(a2->f0xc0_64 + 44) = *(uint32_u *)v11;
            return 0;
        }
        v3 = a1->f0x2c_8;
    continue_b10:
        v13 = v5 + 1;
        v5 = v13;
    } while (v5 < v3);
    return v1;
}
