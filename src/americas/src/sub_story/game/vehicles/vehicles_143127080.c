#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127080.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7f00.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

int32_t sub_143127080(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t rdi;
    uint64_t v1, v9, v11, v17, v18;
    uint32_t v2, v6, v10, v14;
    void *v3, *v7, *v8;
    struct s_143127080_32 *v4;
    uint16_t v5, v13;
    struct s_143127080_34 *v12;
    bool v15;
    uint8_t v16;
    float v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (sub_1405d7f00(a1) != 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    L_b18:
        return v1;
    }
    v2 = a1 & 0xffff;
    if (v2 == 0xffff) {
    L_b17:
        return 0;
    }
    if (v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + ((uint64_t)v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = a1 >> 16;
    if (((v6 < v5) & ((v4->f0x48_16 | v5) != 0)) != 1) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + (uint64_t)v6 * 52;
    local_60 = (uint64_t)v8;
    v9 = *(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(v8 + 38) + a2) << 5);
    local_68 = v9;
    v10 = *(uint32_u *)(v9 + 4);
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = *(ptr_u *)(v3 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return 0;
    }
    if ((v15 | v16) == 0) {
        return 0;
    }
    v17 = v12->f0x0_64;
    local_70 = (uint64_t)v14 * 52 + v17;
    if (v17 == 0) {
        return 0;
    }
    v1 = 0;
    do {
        v18 = sub_1405d7f00(*(uint32_u *)(local_70 + 20));
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if (v18 != 0) goto L_b18;
        v19 = as_f32((uint32_t)a3) - (float)(int32_t)(uint32_t)*(uint8_t *)(local_68 + 28);
        a3 = insert128(a3, as_u32(v19), 0, 32);
        if (0.0f > v19) goto L_b17;
    } while ((uint8_t)sub_1454432a0(v3, &local_70, &local_60, &local_68, v8) != 0);
    goto L_b18;
}
