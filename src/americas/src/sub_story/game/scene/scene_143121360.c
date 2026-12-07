#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143121360.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

int8_t sub_143121360(struct s_143121360_0 *a1, struct s_143121360_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v7;
    int16_t v2, v4;
    uint32_t v6, v10;
    struct s_143121360_32 *v8;
    uint16_t v9;
    bool v11, v12;
    void *v13;
    uint8_t v14, v15;
    uint8_t local_5c[20];
    uint8_t local_44[4];

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = sub_144eb6c10(a1);
    v2 = a1->f0x118_16;
    if ((int32_t)v1 <= v2) {
        return 0;
    }
    v3 = *(uint64_u *)&g_14a9e88c0;
    v4 = a2->f0x118_16;
    *(uint64_u *)&local_5c[4] = a3;
    *(uint64_u *)&local_5c[12] = v3;
    v5 = v2;
    do {
        v6 = *(uint32_u *)((void *)a1 + (v5 << 3));
        *(uint32_u *)local_5c = v6;
        if ((uint8_t)sub_144eb6bb0(a2, local_5c, (uint32_t)v4, local_44) == 0) goto continue_14312144c;
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) goto continue_14312144c;
        v8 = *(ptr_u *)(*(uint64_u *)&local_5c[12] + (v7 << 3) + 3120);
        if (v8 == NULL) goto continue_14312144c;
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9 || (v11 | v12) == 0) goto continue_14312144c;
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) goto continue_14312144c;
        v14 = *(uint8_t *)(v13 + (uint64_t)v10 * 52 + 44);
        v15 = v14 < 3;
        if (v14 > 2) {
            return v15;
        }
        *(uint32_u *)*(uint64_u *)&local_5c[4] = v5;
        return v15;
    continue_14312144c:
        v5 = v5 + 1;
    } while ((uint32_t)v1 != (uint32_t)v5);
    return 0;
}
