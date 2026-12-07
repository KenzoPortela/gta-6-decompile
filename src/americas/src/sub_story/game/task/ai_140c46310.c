#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_140c46310(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint16_t v1, v5;
    uint32_t v2, v6, v13, v14, v16, v17;
    uint64_t v3;
    struct s_140c46310_32 *v4;
    bool v7, v8, v15;
    void *v9, *v12;
    uint8_t v10;
    int16_t v11;

    v1 = 0xffff;
    v2 = a2 & 0xffff;
    if (v2 == 0xffff || v2 > 4799) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v4 = *(ptr_u *)(a1 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v5 = v4->f0x8_16;
    v6 = a2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    if ((v7 | v8) == 0) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v3 = (uint64_t)v9 + (uint64_t)v6 * 52;
    v10 = *(uint8_t *)(v3 + 44);
    if (v10 == 0) {
        v3 = 0;
        *(uint16_u *)a4 = v1;
        return v3;
    }
    v11 = *(uint16_u *)(v3 + 38);
    v12 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v3 + 20) << 3) + 3120) + 16);
    v13 = 0;
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)(v12 + ((uint64_t)(v13 + v11) << 5) + 4) == a3;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v15;
        if (v15) break;
        v16 = v14 + 1;
        v17 = (int16_t)v16;
        if (v10 <= v17) {
            *(uint16_u *)a4 = v1;
            return v3;
        }
        v13 = v17;
        v14 = v16;
    }
    v1 = v14;
    *(uint16_u *)a4 = v1;
    return v3;
}
