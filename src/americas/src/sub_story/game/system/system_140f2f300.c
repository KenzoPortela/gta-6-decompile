#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2f300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_140f2f300(struct class_1466cb1e0 *a1, struct s_140f2f300_1 *a2)
{
    struct s_140f2f300_32 *v1;
    uint8_t v2, v4, v8, v14;
    int32_t v3, v7;
    struct s_140f2f300_33 *v5;
    uint64_t v6, v10;
    struct s_140f2f300_34 *v9;
    void *v11;
    uint32_t v12, v13;
    uint8_t local_88[44];

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0x509_8 & 0x10) != 0) {
        v1 = (struct s_140f2f300_32 *)a1->f0x4c0_64;
        if (v1 == NULL) {
            v2 = 0;
            sub_140f2f4f0((void *)a1 + 1952, v2); return;
        }
        *(uint64_u *)local_88 = v1->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint32_u *)&local_88[40] = 0xf6c5bd63;
        sub_144dd6e40(local_88);
        v3 = *(uint32_u *)&local_88[8];
        if (v3 < *(int32_u *)&local_88[16]) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)local_88;
            if (v3 >= (int32_t)(v5->f0x1c_32 & 0x7fffffff)) {
                v4 = 0;
            } else {
                v6 = v5->f0x20_64;
                v4 = (v6 != 0xffffffffffffffe0 - (uint64_t)v5) & (v6 != 1);
            }
        }
        *(uint64_u *)local_88 = v1->f0x40_64;
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0x3f80000000000000;
        *(uint32_u *)&local_88[40] = 0x1216b0d8;
        sub_144dd6e40(local_88);
        v7 = *(uint32_u *)&local_88[8];
        if (v7 < *(int32_u *)&local_88[16]) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)local_88;
            if (v7 >= (int32_t)(v9->f0x1c_32 & 0x7fffffff)) {
                v8 = 0;
            } else {
                v10 = v9->f0x20_64;
                v8 = (v10 != 0xffffffffffffffe0 - (uint64_t)v9) & (v10 != 1);
            }
        }
        if ((v4 | v8) != 1) {
            v2 = 0;
            sub_140f2f4f0((void *)a1 + 1952, v2); return;
        }
        v2 = 1;
        if ((a1->f0x844_8 & 2) != 0) {
            sub_140f2f4f0((void *)a1 + 1952, v2); return;
        }
        v11 = (void *)a1 + 1952;
        if ((a1->f0x500_8 & 8) != 0) {
            v12 = 0;
        } else {
            v13 = a1->f0x510_32;
            if ((v13 >> 20) & 1) {
                v12 = 1;
            } else {
                v12 = (v13 & 1) ^ 3;
            }
        }
        sub_140e9d580(v11, a2, sub_145228df0(a1), v12);
        v14 = a1->f0x844_8;
        a1->f0x844_8 = v14 | 4;
        if ((a1->f0xb2e_8 & 0x20) == 0) {
            sub_140f2f4f0((void *)a1 + 1952, v2); return;
        }
        a1->f0x844_8 = v14 | 0x24;
        sub_140f2f4f0((void *)a1 + 1952, v2); return;
    }
    v2 = 0;
    sub_140f2f4f0((void *)a1 + 1952, v2); return;
}
