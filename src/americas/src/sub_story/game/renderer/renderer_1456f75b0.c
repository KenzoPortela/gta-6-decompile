#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f75b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_140c22c70.h"
#include "americas/src/sub_story/game/audio/audio_1417a1380.h"
#include "americas/src/sub_story/game/stats/stats_14549b1f0.h"
#include "americas/src/sub_story/game/camera/camera_14549cd50.h"

uint64_t sub_1456f75b0(struct s_1456f75b0_0 *a1, struct s_14549cb50_0 *a2, void *a3)
{
    uint64_t v1, v3, v17, v19, v20, v21;
    uint32_t v2, v6, v12, v13, v14, v15, v16, v18, v22;
    struct s_1456f75b0_32 *v4;
    uint16_t v5;
    uint8_t v7, v8;
    void *v9, *v11;
    struct s_1417a16c0_0 *v10;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    *(ptr_u *)&local_68[24] = a3 + 192;
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a3 + (v1 << 2) + 112);
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 == 0xffff) break;
        if ((uint32_t)v3 > 4799) goto continue_b12;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
        if (v4 == NULL) goto continue_b12;
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v5 != 0;
        v8 = v4->f0x48_16 != 0;
        if (v6 >= v5 || (v7 | v8) == 0) {
            v3 = v6;
            goto continue_b12;
        }
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            v3 = v6;
            goto continue_b12;
        }
        *(ptr_u *)&local_68[32] = a2;
        v10 = *(ptr_u *)&local_68[24];
        v11 = v9 + (uint64_t)v6 * 52;
        v12 = *(uint32_u *)(v11 + 24);
        local_74 = v12;
        v13 = *(uint32_u *)(v11 + 28);
        local_6c = v13;
        sub_1417a16c0(v10, local_68, &local_74);
        if (*(uint8_t *)&local_68[16] == 1) {
            v14 = *(uint32_u *)&local_68[12];
            *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v14 & 0xf) << 2) + 16) = v12;
        }
        sub_1417a16c0(*(uint64_u *)&local_68[24], local_68, &local_6c);
        if (*(uint8_t *)&local_68[16] == 1) {
            v15 = *(uint32_u *)&local_68[12];
            *(uint32_u *)((uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_68 + ((uint64_t)(v15 & 0xf) << 2) + 16) = v13;
        }
        v16 = a1->f0x4_32 + 1;
        a1->f0x4_32 = v16;
        v17 = a1->f0x8_64 + ((uint64_t)v16 << 4);
        *(uint32_u *)v17 = 0;
        *(uint32_u *)(v17 + 4) = v2;
        v18 = a1->f0x4_32;
        v19 = a1->f0x8_64 + ((uint64_t)v18 << 4);
        *(ptr_u *)(v19 + 8) = (void *)a1 + 16;
        a1->f0x10_64 = v19;
        v20 = sub_14549cd50(a1, v18);
        a2 = *(ptr_u *)&local_68[32];
        v21 = a1->f0x8_64 + ((uint64_t)(uint32_t)v20 << 4);
        *(uint64_u *)*(uint64_u *)(v21 + 8) = v21;
        local_70 = v2;
        sub_140c22c70(a2, local_68, &local_70);
        v22 = *(uint32_u *)&local_68[12];
        v3 = (v22 & 0xf) * 48;
        *(ptr_u *)(v3 + ((uint64_t)(v22 >> 4) * 784 + *(uint64_u *)local_68) + 40) = v11;
    continue_b12:
        v1 = v1 + 1;
    } while (v1 != 20);
    return v3;
}
