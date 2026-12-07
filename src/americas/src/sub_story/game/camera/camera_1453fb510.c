#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fb510.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/scene/scene_14537e630.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_1453fb510(struct s_1453fb510_0 *a1)
{
    uint32_t v1, v7, v8, v9, v11, v12, v19;
    void *v2, *v5, *v10, *v13, *v16, *v17, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38;
    uint64_t v3, v4, v14, v15, v20, v21, v22;
    uint8_t v6, v18;
    uint8_t local_78[16];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint128_t *)local_78 = 0;
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x68_64;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint8_t *)(v5 + 40);
        if ((v6 & 0x10) != 0) goto continue_b2;
        v7 = *(uint32_u *)(v5 + 48);
        if (v7 == -1) goto continue_b2;
        if ((uint8_t)sub_144fc2800(v6) != 0) goto continue_b2;
        local_5c = v7;
        sub_1454e3820(local_78, local_58, &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v8 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v8 & 0xf) << 2) + 16) = v7;
        }
    continue_b2:
        v4 = v4 + 56;
    } while (v3 != v4);
    if (*(uint32_u *)&local_78[4] != 0) {
        v9 = a1->f0x64_32;
        v10 = *(ptr_u *)&local_78[8];
        v11 = *(uint32_u *)local_78;
        if (v9 == 0) {
            v12 = v11;
        } else {
            v13 = (void *)a1->f0x68_64;
            v14 = (uint64_t)v9 * 56;
            v15 = 0;
            do {
                v16 = v13 + v15;
                v17 = v16 + 40;
                v18 = *(uint8_t *)v17;
                if ((v18 & 0x10) != 0) goto continue_b20;
                v19 = *(uint32_u *)(v16 + 48);
                if (v19 == -1) goto continue_b20;
                if ((v18 & 2) == 0) goto continue_b20;
                if ((uint32_t)sub_14537e630(v11, v10, v19) != -1) {
                    *(uint8_t *)v17 = v18 & 0xed;
                }
            continue_b20:
                v15 = v15 + 56;
            } while (v14 != v15);
            v12 = v11;
        }
    } else {
        v12 = *(uint32_u *)local_78;
        v10 = *(ptr_u *)&local_78[8];
    }
    if (v12 == 0) {
        if (v10 != NULL) {
            sub_144d9c130(v10); return;
        }
        return;
    }
    v20 = v12;
    v21 = (v20 << 4) + (v20 << 6);
    v22 = 0;
    for (;;) {
        v23 = v10 + v22;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v23 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v23 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v23 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v23 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v23 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v23 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v23 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v23 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v23 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v23 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v23 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v23 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v23 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v23 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v23 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v22 = v22 + 80;
        if (v21 == v22) break;
    }
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
