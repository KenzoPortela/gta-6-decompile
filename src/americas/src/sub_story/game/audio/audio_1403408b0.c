#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403408b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/audio/audio_144e99720.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99940.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1403408b0(struct s_1403408b0_0 *a1)
{
    uint32_t v1, v6, v8, v10, v11, v16, v18, v20, v21, v25, v27, v29, v30;
    int32_t v2, v15, v26;
    struct s_1450f6b70_0 *v3;
    uint64_t v4, v9, v12, v14, v17, v19, v22, v24, v28;
    struct s_1403408b0_32 *v5;
    struct s_1403408b0_33 *v7;
    void *v13, *v23;
    uint32_t local_406c;
    uint8_t local_4068[16];
    uint8_t local_4058[16408];

    __chkstk();
    v1 = atomic_add32((uint64_t)&a1->f0x78_32, 0xffffffff);
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (struct s_1450f6b70_0 *)sub_1451f7160(a1);
    local_406c = 0;
    v4 = a1->f0xc0f8_64;
    *(uint64_u *)local_4068 = a1->f0x88_64;
    *(uint64_u *)&local_4068[8] = v4;
    *(uint32_u *)&local_4058[16384] = 0;
    v5 = *(ptr_u *)&g_14abbf348;
    *(ptr_u *)&local_4058[16392] = v3;
    *(ptr_u *)&local_4058[16400] = &local_406c;
    v6 = a1->f0x6c_32;
    v7 = (struct s_1403408b0_33 *)v5->f0x141a8_64;
    v8 = atomic_add32((uint64_t)&a1->f0x7c_32, 100);
    if (v8 < v6) {
        if (v3 == NULL) {
            v9 = v8;
            do {
                v10 = v9 + 100;
                v11 = v10 >= v6 ? v6 : v10;
                if ((uint32_t)v9 >= v11) goto continue_b22;
                v12 = (uint32_t)v9;
                do {
                    v13 = (void *)v7->f0x68_64;
                    v14 = a1->f0x70_64 + (v12 << 2);
                    if ((uint8_t)sub_144e99940(*(uint64_u *)(v13 + ((uint32_t)((uint64_t)*(uint16_u *)v14 * 5) << 4)), *(uint64_u *)(v13 + ((uint32_t)((uint64_t)*(uint16_u *)(v14 + 2) * 5) << 4)), a1->f0xc0f8_64, a1->f0x88_64, local_4068) != 0) {
                        local_406c = local_406c + 1;
                    }
                    for (;;) {
                        v15 = *(uint32_u *)&local_4058[16384];
                        if (v15 <= 0) break;
                        v16 = v15 - 1;
                        *(uint32_u *)&local_4058[16384] = v16;
                        v17 = (uint64_t)local_4058 + ((uint64_t)v16 << 4);
                        sub_144e99720(*(uint64_u *)v17, *(uint64_u *)(v17 + 8), local_4068);
                    }
                    v12 = v12 + 1;
                } while (v12 != v11);
            continue_b22:
                v18 = atomic_add32((uint64_t)&a1->f0x7c_32, 100);
                v9 = v18;
            } while (v18 < v6);
        } else {
            v19 = v8;
            do {
                v20 = v19 + 100;
                v21 = v20 >= v6 ? v6 : v20;
                if ((uint32_t)v19 >= v21) goto continue_b12;
                v22 = (uint32_t)v19;
                do {
                    v23 = (void *)v7->f0x68_64;
                    v24 = a1->f0x70_64 + (v22 << 2);
                    if ((uint8_t)sub_144e99940(*(uint64_u *)(v23 + ((uint32_t)((uint64_t)*(uint16_u *)v24 * 5) << 4)), *(uint64_u *)(v23 + ((uint32_t)((uint64_t)*(uint16_u *)(v24 + 2) * 5) << 4)), a1->f0xc0f8_64, a1->f0x88_64, local_4068) != 0) {
                        v25 = local_406c + 1;
                        local_406c = v25;
                        if (v25 >= 5) {
                            sub_1450f6b70(v3);
                            local_406c = 0;
                        }
                    }
                    for (;;) {
                        v26 = *(uint32_u *)&local_4058[16384];
                        if (v26 <= 0) break;
                        v27 = v26 - 1;
                        *(uint32_u *)&local_4058[16384] = v27;
                        v28 = (uint64_t)local_4058 + ((uint64_t)v27 << 4);
                        sub_144e99720(*(uint64_u *)v28, *(uint64_u *)(v28 + 8), local_4068);
                    }
                    v22 = v22 + 1;
                } while (v22 != v21);
            continue_b12:
                v29 = atomic_add32((uint64_t)&a1->f0x7c_32, 100);
                v19 = v29;
            } while (v29 < v6);
        }
    }
    v30 = atomic_add32((uint64_t)&a1->f0xc0e8_32, 0xffffffff);
    if (v30 == 0x80000001) {
        SetEvent(a1->f0xc0f0_64);
    }
    return;
}
