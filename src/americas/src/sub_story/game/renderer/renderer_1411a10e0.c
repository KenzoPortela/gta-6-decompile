#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a10e0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

void sub_1411a10e0(void *a1, int64_t a2, uint64_t a3, uint64_t a4)
{
    int64_t v1, v2, v3, v5, v25;
    uint64_t v4, v11, v12, v13, v16, v19, v22, v29, v30, v31, v34, v36, v38;
    void *v6, *v7, *v17, *v18, *v20, *v21, *v26, *v35, *v37;
    uint8_t v8, v24;
    float v9, v10, v27, v28;
    bool v14, v15, v32, v33;
    struct s_1411a10e0_32 *v23;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[13];
    uint8_t local_78[56];

    v1 = a3 - 1;
    local_a0 = a4;
    *(uint64_u *)local_90 = a3;
    local_a8 = a2;
    local_98 = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_a8;
        do {
            v4 = v3 << 1;
            a2 = v4 + 2;
            v5 = v4 + 1;
            v6 = a1 + a2 * 112;
            v7 = a1 + v5 * 112;
            v8 = *(uint8_t *)(v7 + 104);
            if ((*(uint8_t *)(v6 + 104) & 1) != 0) {
                if ((v8 & 1) == 0) goto L_b7;
            } else if ((v8 & 1) != 0) goto continue_b8;
            v9 = *(float_u *)(v6 + 92);
            v10 = *(float_u *)(v7 + 92);
            if (v9 != v10) {
                if (!(v9 > v10)) goto continue_b8;
            } else {
                v11 = *(uint64_u *)(v6 + 64);
                if (v11 == 0) {
                    v12 = *(uint64_u *)(v6 + 56);
                    v13 = *(uint64_u *)(v7 + 56);
                    v14 = v12 < v13;
                    v15 = v12 == v13;
                } else {
                    v16 = *(uint64_u *)(v7 + 64);
                    v14 = v11 < v16;
                    v15 = v11 == v16;
                }
                if (v15 || !v14) goto continue_b8;
            }
        L_b7:
            a2 = v5;
        continue_b8:
            *(ptr_u *)local_88 = (void *)&g_1466c8688;
            *(uint32_u *)&local_88[8] = 0;
            *(uint8_t *)&local_88[12] = 0;
            v17 = a1 + a2 * 112;
            v18 = a1 + v3 * 112;
            sub_144ff6bf0(local_78);
            sub_144ff6c40(local_88, v17);
            sub_144ff6b90(v18);
            sub_144ff6c40(v18, local_88);
            *(uint128_u *)(v18 + 72) = *(uint128_u *)(v17 + 72);
            *(uint32_u *)(v18 + 88) = *(uint32_u *)(v17 + 88);
            v19 = *(uint64_u *)(v17 + 97);
            *(uint64_u *)(v18 + 92) = *(uint64_u *)(v17 + 92);
            *(uint64_u *)(v18 + 97) = v19;
            v3 = a2;
        } while (v3 < v2);
    }
    if ((*(uint8_t *)local_90 & 1) == 0 && a2 == v2) {
        a2 = local_98;
        *(ptr_u *)local_88 = (void *)&g_1466c8688;
        *(uint32_u *)&local_88[8] = 0;
        *(uint8_t *)&local_88[12] = 0;
        v20 = a1 + v2 * 112;
        v21 = a1 + a2 * 112;
        sub_144ff6bf0(local_78);
        sub_144ff6c40(local_88, v21);
        sub_144ff6b90(v20);
        sub_144ff6c40(v20, local_88);
        *(uint128_u *)(v20 + 72) = *(uint128_u *)(v21 + 72);
        *(uint32_u *)(v20 + 88) = *(uint32_u *)(v21 + 88);
        v22 = *(uint64_u *)(v21 + 97);
        *(uint64_u *)(v20 + 92) = *(uint64_u *)(v21 + 92);
        *(uint64_u *)(v20 + 97) = v22;
    }
    v23 = (struct s_1411a10e0_32 *)local_a0;
    if (a2 > (int64_t)local_a8) {
        for (;;) {
            v24 = v23->f0x68_8;
            v25 = (a2 - 1) >> 1;
            v26 = a1 + v25 * 112;
            if ((*(uint8_t *)(v26 + 104) & 1) != 0) {
                if ((v24 & 1) == 0) goto continue_1411a129b;
            } else if ((v24 & 1) != 0) break;
            v27 = *(float_u *)(v26 + 92);
            v28 = v23->f0x5c_f32;
            if (v27 != v28) {
                if (!(v27 > v28)) break;
            } else {
                v29 = *(uint64_u *)(v26 + 64);
                if (v29 == 0) {
                    v30 = *(uint64_u *)(v26 + 56);
                    v31 = v23->f0x38_64;
                    v32 = v30 < v31;
                    v33 = v30 == v31;
                } else {
                    v34 = v23->f0x40_64;
                    v32 = v29 < v34;
                    v33 = v29 == v34;
                }
                if (v33) {
                    if ((uint64_t)v26 >= (uint64_t)v23) break;
                } else if (!v32) break;
            }
        continue_1411a129b:
            *(ptr_u *)local_88 = (void *)&g_1466c8688;
            *(uint32_u *)&local_88[8] = 0;
            *(uint8_t *)&local_88[12] = 0;
            v35 = a1 + a2 * 112;
            sub_144ff6bf0(local_78);
            sub_144ff6c40(local_88, v26);
            sub_144ff6b90(v35);
            sub_144ff6c40(v35, local_88);
            v23 = (struct s_1411a10e0_32 *)local_a0;
            *(uint128_u *)(v35 + 72) = *(uint128_u *)(v26 + 72);
            *(uint32_u *)(v35 + 88) = *(uint32_u *)(v26 + 88);
            v36 = *(uint64_u *)(v26 + 97);
            *(uint64_u *)(v35 + 92) = *(uint64_u *)(v26 + 92);
            *(uint64_u *)(v35 + 97) = v36;
            if (v25 <= (int64_t)local_a8) {
                a2 = v25;
                goto L_b33;
            }
            a2 = v25;
        }
    }
L_b33:
    *(ptr_u *)local_88 = (void *)&g_1466c8688;
    *(uint32_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[12] = 0;
    v37 = a1 + a2 * 112;
    sub_144ff6bf0(local_78);
    sub_144ff6c40(local_88, v23);
    sub_144ff6b90(v37);
    sub_144ff6c40(v37, local_88);
    *(uint64_u *)(v37 + 72) = v23->f0x48_64;
    *(uint64_u *)(v37 + 80) = v23->f0x50_64;
    *(uint32_u *)(v37 + 88) = v23->f0x58_32;
    v38 = v23->f0x61_64;
    *(uint64_u *)(v37 + 92) = v23->f0x5c_64;
    *(uint64_u *)(v37 + 97) = v38;
    return;
}
