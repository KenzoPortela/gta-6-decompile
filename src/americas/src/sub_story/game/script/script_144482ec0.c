#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144482ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"

int32_t sub_144482ec0(void *a1, void *a2, struct s_144482ec0_2 *a3)
{
    uint32_t v1, v5, v12, v14, v15;
    uint64_t v2;
    struct s_144482ec0_32 *v3;
    uint16_t v4;
    bool v6, v7;
    void *v8, *v9, *v11;
    uint8_t v10, v13;
    uint8_t local_a8[116];

    *(uint32_u *)a2 = 0;
    a3->f0x0_32 = 0;
    sub_140bbed00(local_a8);
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(uint32_u *)&local_a8[16] = 0x411e6666;
    if ((uint8_t)sub_14513b900(local_a8) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_a8[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = v1 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4 || (v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + (uint64_t)v5 * 52;
    *(uint32_u *)a2 = *(uint8_t *)(v9 + 45);
    v10 = *(uint8_t *)(v9 + 43);
    if (v10 == 5) {
        a3->f0x0_8 = a3->f0x0_8 | 1;
    }
    v11 = v9 + 12;
    v12 = *(uint32_u *)v11;
    if ((v12 >> 26) & 1) {
        a3->f0x0_8 = a3->f0x0_8 | 4;
        v13 = *(uint32_u *)v11;
    } else {
        v13 = v12;
    }
    if ((v13 & 0x20) != 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x10;
    }
    if (*(uint8_t *)(v9 + 46) != 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x20;
    }
    if (v10 == 0) {
        a3->f0x0_8 = a3->f0x0_8 | 0x40;
    }
    v14 = *(uint32_u *)v11;
    if (((uint8_t)v14 & 0x10) == 0) {
        v15 = v14;
    } else {
        a3->f0x0_8 = a3->f0x0_8 | 0x80;
        v15 = *(uint32_u *)v11;
    }
    if ((v15 & 0x70000000) != 0) {
        a3->f0x1_8 = a3->f0x1_8 | 2;
        v15 = *(uint32_u *)v11;
    }
    if (((uint8_t)v15 & 8) == 0) {
        return 1;
    }
    a3->f0x1_8 = a3->f0x1_8 | 4;
    return 1;
}
