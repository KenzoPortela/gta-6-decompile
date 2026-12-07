#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14355d470.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd250.h"
#include "americas/src/sub_story/game/physics/physics_1455bee50.h"

int32_t sub_14355d470(void *a1, struct s_14355d470_1 *a2)
{
    uint64_t v1, v5, v7, v12;
    uint32_t v2, v3, v6, v10, v11, v13, v14, v15, v16, v17;
    void *v4, *v9, *v18;
    uint16_t v8;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[44];

    v1 = *(int32_u *)&g_14a210d14;
    v2 = *(uint32_u *)(g_1488ce010 + (v1 << 2));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_146b4d758;
        *(ptr_u *)&local_6c[20] = a2;
        *(uint64_u *)&local_6c[36] = v2;
        v5 = (v1 << 4) + (v1 << 5);
        *(ptr_u *)&local_6c[28] = (void *)g_1488cda10 + v1 * 768;
        *(ptr_u *)&local_6c[4] = (void *)&g_1488ce080 + v5;
        *(ptr_u *)&local_6c[12] = (void *)&g_1488ce020 + v5;
        v6 = v2 - 1;
        v3 = 0;
        v7 = 1;
        do {
            v8 = *(uint16_u *)(*(uint64_u *)&local_6c[28] + ((uint64_t)v6 << 1));
            v9 = v4 + (uint64_t)v8 * 976;
            v10 = *(uint32_u *)(v9 + 132);
            if (v10 <= 32 && ((uint64_t)0x100000016 >> ((uint64_t)v10 & 0x3f)) & 1) {
                if (a2->f0x4_32 != 0) {
                    if ((uint8_t)sub_1455bee50(*(uint32_u *)(a2->f0x8_64 + ((uint64_t)v8 << 2))) != 0) goto L_b10;
                }
                if (((uint32_t)*(uint16_u *)(v9 + 124) & 0x1c0) == 0 || *(uint64_u *)(v9 + 832) == 0) {
                    v11 = 0xffffffff;
                } else {
                    v11 = (uint32_t)sub_1451cd250(v9, (*(uint32_u *)(*(uint64_u *)&local_6c[4] + ((uint64_t)((uint32_t)v8 >> 5) << 2)) >> ((uint32_t)v8 & 0x1f)) & 1);
                }
                v12 = sub_1451a72e0(v9);
                *(uint32_u *)local_6c = 0;
                local_70 = 1;
                local_74 = 1;
                local_78 = 1;
                sub_1451a7320(v9, local_6c, &local_74, &local_78, &local_70);
                v13 = local_70;
                v14 = local_74;
                v15 = *(uint32_u *)local_6c;
                v16 = *(uint32_u *)(*(uint64_u *)&local_6c[12] + ((uint64_t)((uint32_t)v8 >> 5) << 2));
                v17 = local_78;
                v18 = a1 + ((uint64_t)v3 << 5);
                *(uint32_u *)v18 = v8;
                *(uint32_u *)(v18 + 4) = v11;
                *(uint32_u *)(v18 + 8) = v12;
                *(uint32_u *)(v18 + 12) = v15;
                *(uint32_u *)(v18 + 16) = v14;
                a2 = *(ptr_u *)&local_6c[20];
                *(uint32_u *)(v18 + 20) = v17;
                *(uint32_u *)(v18 + 24) = v13;
                *(uint8_t *)(v18 + 28) = (v16 >> ((uint32_t)v8 & 0x1f)) & 1;
                v3 = v3 + 1;
                v4 = *(ptr_u *)&g_146b4d758;
            }
        L_b10:
            if (v7 >= *(uint64_u *)&local_6c[36]) {
                return v3;
            }
            v6 = v6 - 1;
            v7 = v7 + 1;
        } while (v3 < 384);
    }
    return v3;
}
