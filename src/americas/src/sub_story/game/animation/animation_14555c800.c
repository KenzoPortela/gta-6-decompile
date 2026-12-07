#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14555c800.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14555c800(struct s_14555c800_0 *a1, uint32_t a2)
{
    struct s_14555c800_32 *v1;
    struct s_14555c800_33 *v2;
    uint8_t v3, v5, v8;
    uint64_t v4, v6, v7, v10, v12, v17, v18, v24;
    uint32_t v9, v11, v13, v15, v19, v20, v23;
    void *v14, *v16, *v21;
    struct s_14555c800_35 *v22;
    uint8_t local_4060[16];
    uint8_t local_4050[16];
    uint8_t local_4040[16384];

    __chkstk();
    *(uint32_u *)&local_4060[4] = a2;
    v1 = *(ptr_u *)sub_144da24a0(a1, a2);
    v2 = (struct s_14555c800_33 *)v1->f0x8_64;
    *(ptr_u *)&local_4050[8] = local_4040;
    *(uint64_u *)local_4050 = 4096;
    if (v1->f0x8c_32 != 0) {
        *(ptr_u *)&local_4060[8] = (void *)v1 + 8;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 << 3;
            v7 = sub_144e8b4b0(*(uint64_u *)(v2->f0x18_64 + v6));
            v8 = (uint8_t)v7 | v3;
            v3 = v8;
            v9 = *(uint32_u *)(v1->f0x90_64 + (v4 << 2));
            if ((~v9 & 0x3fffff) == 0) {
                v10 = *(uint64_u *)(*(uint64_u *)(v2->f0x18_64 + v6) + 8);
                *(uint32_u *)local_4060 = 0x3fffff;
                sub_1400bf810(v10, local_4060, 1);
                v11 = *(uint32_u *)local_4060;
                if ((~v11 & 0x3fffff) == 0) {
                    v4 = v4 + 1;
                    if (v4 < v1->f0x8c_32) {
                        v5 = 1;
                        continue;
                    }
                    goto L_b9;
                }
                v12 = *(uint32_u *)&local_4050[4];
                v13 = v11;
                v5 = 1;
            } else {
                v12 = *(uint32_u *)&local_4050[4];
                v13 = v9;
            }
            if ((uint32_t)v12 == *(uint32_u *)local_4050) {
                sub_1423c9ed0(local_4050, ((uint32_t)v12 > 1 ? (uint32_t)v12 >> 1 : 1) + (uint32_t)v12);
                v12 = *(uint32_u *)&local_4050[4];
            }
            v14 = *(ptr_u *)&local_4050[8];
            v4 = v4 + 1;
            *(uint32_u *)&local_4050[4] = v12 + 1;
            *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v12 << 2)) = v13;
            if (v4 >= v1->f0x8c_32) {
                if ((v5 & 1) == 0) break;
                goto L_b9;
            }
        }
    L_b12:
        sub_140107cf0((void *)a1 + 176, *(uint64_u *)&local_4060[8], 0);
        if ((v8 & 1) != 0) goto L_b14;
        goto L_b13;
    L_b9:
        v1->f0x8c_32 = 0;
        v15 = *(uint32_u *)&local_4050[4];
        if (v15 == 0) goto L_b12;
        v16 = *(ptr_u *)&local_4050[8];
        v17 = (uint64_t)v15 << 2;
        v18 = 0;
        for (;;) {
            v19 = v1->f0x8c_32;
            v20 = *(uint32_u *)(v16 + v18);
            v21 = (void *)v1->f0x90_64;
            v18 = v18 + 4;
            v1->f0x8c_32 = v19 + 1;
            *(uint32_u *)(v21 + ((uint64_t)v19 << 2)) = v20;
            if (v17 == v18) goto L_b12;
        }
    }
    sub_140107cf0((void *)a1 + 176, (void *)v1 + 8, 0);
L_b13:
    v22 = (struct s_14555c800_35 *)sub_144da24a0(a1, *(uint32_u *)&local_4060[4]);
    v22->f0x8_32 = *(uint32_u *)&g_14abbef44 + 1;
    v23 = atomic_add32((uint64_t)&a1->f0xdc_32, 1);
L_b14:
    *(uint32_u *)&local_4050[4] = 0;
    v24 = *(uint64_u *)&local_4050[8];
    if ((uint64_t)local_4040 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    return;
}
