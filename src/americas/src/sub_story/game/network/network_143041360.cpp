#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143041360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/audio/audio_141ff0860.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143041360(struct s_143041360_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v15, v18, v19, v23;
    struct s_143041360_33 *v2;
    void *v6, *v7, *v8, *v14, *v20, *v21, *v22;
    uint64_t v10, v16;
    struct s_143041360_34 *v11;
    struct s_143041360_35 *v17;
    uint8_t v24;
    struct class_1462b03e0 *v25;
    uint128_t local_120;
    uint8_t local_108[232];

    v1 = a1->f0x68_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((char *)(v7)) + 2041;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfd;
    v9 = a1->f0x60_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x64_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
    if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) {
        return;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return;
    }
    v21 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
    v22 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = a1->f0x6c_32;
    v24 = a1->f0x70_8;
    local_120 = 0;
    if ((uint8_t)sub_14303c8d0(a1, ((struct s_1400016d0_33 *)(v21)), ((struct s_1400016d0_33 *)(v22)), ((struct s_1408fe640_0 *)(v7)), v23, 0, v24, __unset(stack_40), __unset(stack_48)) == 0) {
        if (a1->f0x78_8 == 1) {
            v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_108))->ctor(((struct s_1400016d0_33 *)(v22)), ((struct s_1400016d0_33 *)(v21)), 0, 0, 1);
            v25->vt->vf1(v25, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        }
    } else if (*(uint8_t *)(((char *)(v21)) + 48) == 3) {
        if ((uint8_t)sub_141ff0860(((struct s_1400016d0_33 *)(v21)), ((struct s_1400016d0_33 *)(v22)), ((uint64_t)(sub_1408fe800(a1->f0x40_32, a1->f0x58_8)))) != 0) {
            sub_1416757c0(((struct s_1408fe640_0 *)(v7))); return;
        }
    }
    return;
}
