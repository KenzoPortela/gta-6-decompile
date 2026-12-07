#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb6a20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb6f00.h"

int32_t sub_144eb6a20(struct s_144eb6c10_0 *a1, void *a2, struct s_144eb6a20_2 *a3)
{
    int32_t v1;
    uint64_t v2, v5, v9, v11;
    uint32_t v3, v6, v8, v10, v14, v18;
    uint16_t v4, v13;
    void *v7, *v17;
    struct s_144eb6a20_32 *v12;
    bool v15, v16;
    uint32_t local_78;
    uint8_t local_74[20];
    uint32_t local_5c;
    uint128_t local_58;

    if ((uint8_t)sub_144eb5740(a3->f0x0_16, a3->f0x8_16) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)a2;
    sub_144eb6f00(a1, &local_58, &local_5c, 0, 34);
    v1 = local_5c;
    if (v1 == -1) {
        return 0;
    }
    v2 = sub_144eb6c10(a1);
    v3 = a3->f0x118_32;
    v4 = (int16_t)v3 > 1 ? v3 : 1;
    if ((int32_t)v2 <= v1) {
        return 0;
    }
    v5 = *(uint64_u *)&g_14a9e88c0;
    v6 = (uint32_t)v2 - v1;
    *(ptr_u *)&local_74[4] = a1;
    v7 = (void *)a1 + ((int64_t)v1 << 3);
    v8 = (uint32_t)v4 - 1;
    *(uint64_u *)&local_74[12] = v5;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v7 + (v9 << 3));
        local_78 = 0;
        *(uint32_u *)local_74 = v10;
        if ((uint8_t)sub_144eb6bb0(a3, local_74, v8, &local_78) == 0) goto continue_144eb6ae0;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_144eb6ae0;
        v12 = *(ptr_u *)(*(uint64_u *)&local_74[12] + (v11 << 3) + 3120);
        if (v12 == NULL) goto continue_144eb6ae0;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13 || (v15 | v16) == 0) goto continue_144eb6ae0;
        v17 = (void *)v12->f0x0_64;
        if (v17 != NULL && (*(uint8_t *)(v17 + (uint64_t)v14 * 52 + 12) & 0x10) == 0) {
            v18 = (uint32_t)sub_144eb5670(a3, *(uint64_u *)&local_74[4], local_78);
            return v18;
        }
    continue_144eb6ae0:
        v9 = v9 + 1;
    } while (v6 != (uint32_t)v9);
    return 0;
}
