#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c58b20.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_143c58b20(struct class_1465379f0 *a1)
{
    struct s_143c58b20_32 *v1;
    struct s_14529f360_0 *v2;
    struct class_1465c1168 *v3;
    struct s_143c58b20_33 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;
    void *v12, *v13, *v14;
    v256_t v15, v16;
    struct s_140513990_0 *v17;
    struct s_143c58b20_34 *v18;
    uint128_t local_588;
    uint8_t local_578[16];
    uint8_t local_568[756];
    uint8_t local_208[144];
    uint8_t local_178[84];
    uint8_t local_118[229];

    v1 = (struct s_143c58b20_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        ((struct class_1465f62b0 *)((struct class_1465f62b0 *)local_178))->ctor(*(uint32_u *)&g_14a9504ec, 0);
        *(uint32_u *)&local_178[60] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_568))->ctor_3();
        v3 = ((struct class_1465c1168 *)(*(ptr_u *)&local_568[72]));
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
            *(uint64_u *)&local_568[72] = 0;
        }
        if (*(uint32_u *)&local_568[752] != 6) {
            *(uint32_u *)&local_568[752] = 6;
        }
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v13))->ctor();
                *(ptr_u *)v13 = (void *)&g_1465f62b0;
                *(uint128_t *)(((char *)(v13)) + 48) = *(uint128_t *)&local_178[48];
                v14 = ((char *)(v13)) + 64;
                *(ptr_u *)v14 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)(v13)) + 80) = *(uint32_u *)&local_178[80];
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)(v13)) + 96)), ((struct s_1411e4d50_1 *)(local_118)));
                v15 = *(v256_u *)&local_118[132];
                *(v256_u *)(((char *)(v13)) + 208) = *(v256_u *)&local_118[112];
                *(v256_u *)(((char *)(v13)) + 228) = v15;
                *(ptr_u *)v14 = (void *)&g_1466e16d8;
                v16 = *(v256_u *)&local_118[176];
                *(v256_u *)(((char *)(v13)) + 288) = *(v256_u *)&local_118[192];
                *(v256_u *)(((char *)(v13)) + 272) = v16;
                *(uint8_t *)(((char *)(v13)) + 324) = *(uint8_t *)&local_118[228];
                *(uint32_u *)(((char *)(v13)) + 320) = *(uint32_u *)&local_118[224];
                if (*(uint64_u *)&local_568[72] != (uint64_t)v13) {
                    *(ptr_u *)&local_568[72] = v13;
                    *(uint8_t *)&local_568[80] = 0;
                }
                sub_140f20540(v2, ((struct class_1461bf888 *)(local_208)), ((struct class_14641c458 *)(local_568)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 296)), ((struct class_1461bf888 *)(local_208)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_568))->dtor();
                goto L_b15;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b15:
    local_588 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_588, local_578);
    sub_140b8fe90(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 440)), local_578, 50.0f, 0x802024, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
    v17 = (struct s_140513990_0 *)sub_144e591d0(v1->f0x9c_32);
    if (v17 == NULL) {
        return;
    }
    sub_1403f1d70(v17, 1, 250, 0);
    v18 = (struct s_143c58b20_34 *)sub_144fab120(v1->f0x9c_32);
    if (v18 != NULL) {
        if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v18))) != 0 && v18->f0x1eb_8 == 1) {
            sub_140513990(v17, 0.0f);
        }
    }
    return;
}
