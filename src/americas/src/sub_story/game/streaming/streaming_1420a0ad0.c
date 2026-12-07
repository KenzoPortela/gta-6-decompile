#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0ad0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_1420a0ad0(struct s_1420a0ad0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v11, v14;
    struct s_1420a0ad0_32 *v2;
    struct s_1420a0ad0_33 *v3;
    uint64_t v6, v7, v9, v16, v17, v18, v21, v22, v23;
    void *v8, *v10, *v12, *v20;
    struct s_1451a42f0_0 *v13;
    struct s_1420a0ad0_34 *v15, *v19;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[17];

    sub_144f61e80(&local_4c);
    v1 = local_4c;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1420a0ad0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x344_8 == 7) {
        return;
    }
    v3 = (struct s_1420a0ad0_33 *)sub_144f61f30(local_4c);
    local_48 = 0x3f824810dff909eb;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0xdff909eb;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && v9 != 0x3f824810dff909eb) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0x3f824810dff909eb && v9 != 0);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_1420a0bbb;
                if (v11 == v4) break;
                v13 = *(ptr_u *)(v12 + 8);
                if (v13 != NULL) goto L_b19;
                return;
            continue_1420a0bbb:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1451a42f0_0 *)sub_140c275f0(v3->f0x270_64, 0x3f824810dff909eb);
    if (v13 == NULL) {
        return;
    }
    sub_140c27880((void *)v3 + 584, local_40, &local_48);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v13;
    }
L_b19:
    v14 = a1->f0x4_32;
    v15 = (struct s_1420a0ad0_34 *)sub_140aeb590(v14, v14, v13);
    *(ptr_u *)a2 = v15;
    v16 = *(uint64_u *)&g_14abce178;
    if (v16 <= (uint64_t)v15 && v16 + 0x1fffff >= (uint64_t)v15) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)a2 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)a2 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    if (a1->f0x4_32 != 0) {
        v19 = *(ptr_u *)a2;
        v20 = (void *)v19 + 40;
        v21 = 0;
        v22 = 8;
        do {
            v23 = a1->f0x8_64 + v22;
            sub_141079700(v20 + v19->f0x10_32 * (uint32_t)v21, *(uint64_u *)(v23 - 8), *(uint64_u *)v23);
            v21 = v21 + 1;
            v22 = v22 + 16;
        } while (v21 < a1->f0x4_32);
    }
    return;
}
