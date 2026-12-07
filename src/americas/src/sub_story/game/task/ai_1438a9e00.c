#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a9e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140757ff0.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1438a9e00(struct class_146519000 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_1438a9e00_32 *v2;
    uint64_t v6, v8;
    struct s_1438a9e00_33 *v7;
    struct s_1438a9e00_34 *v9;
    void *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_208[288];
    uint64_t local_e8;
    uint8_t local_e0[36];

    a1->f0x63c_32 = 0;
    v1 = a1->f0x624_32;
    if (v1 == 0x1ffff) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_141459430(a1, 11); return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_141459430(a1, 11); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_141459430(a1, 11); return;
    }
    v6 = v2->f0x0_64;
    if (v6 == 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        sub_141459430(a1, 11); return;
    }
    v7 = (struct s_1438a9e00_33 *)a1->f0x10_64;
    v8 = v6 + v3 * v2->f0x8_32;
    v9 = (struct s_1438a9e00_34 *)sub_144dd7540(v7->f0x9c_32);
    sub_14057a230(local_208);
    if (v9 == NULL) {
        v10 = 0xffffffff;
    } else {
        v10 = (int16_t)v9->f0xab0_16;
    }
    v11 = (void *)a1 + 544;
    *(uint32_u *)&local_e0[32] = v10;
    sub_140af4eb0(v11, __noarg, __noarg, __noarg);
    sub_140af4f70(v11, v8, a1->f0x628_16, 0);
    sub_141803d60(v11, v7, local_208);
    v12 = *(ptr_u *)local_e0;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, local_e0);
    }
    *(uint64_u *)local_e0 = 0;
    v13 = (struct s_1450cb0e0_0 *)local_e8;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_e8);
    }
    return;
}
