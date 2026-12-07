#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff04d0.h"
#include "americas/src/sub_story/game/system/system_141427180.h"
#include "americas/src/sub_story/game/network/network_1444bb420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e65300.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0730.h"

uint64_t sub_144ff04d0(struct s_144ff04d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v11, v14, v17, v20;
    struct s_144ff04d0_32 *v2, *v9;
    int16_t v3;
    void *v7, *v12, *v15, *v18, *v19, *v22;
    uint32_t v8, v24;
    uint16_t v10, v13, v16, v23;
    int32_t v21;
    uint8_t local_f8[184];

    v1 = (uint64_t)local_f8 & 0xffffffffffffffe0;
    v2 = (struct s_144ff04d0_32 *)a1->f0x18_64;
    if ((uint8_t)sub_144e51960(v2) == 0) {
        v3 = a1->f0x34_16;
        if (v3 < 1) {
            v4 = 0;
        } else {
            v5 = v1 + 56;
            *(uint64_u *)v5 = (int64_t)v3 * 112;
            v4 = 0;
            v6 = 0;
            do {
                v7 = (void *)a1->f0x20_64;
                v8 = v4;
                v9 = (struct s_144ff04d0_32 *)a1->f0x18_64;
                v10 = *(uint16_u *)(v7 + v6 + 34);
                if (((v9 == NULL) | (v10 == 0xffff)) == 0) {
                    v11 = v1 + 128;
                    v12 = (void *)v9 + (uint64_t)v10 * 272;
                    *(v256_t *)v11 = *(v256_u *)(v12 + 80);
                    if ((uint8_t)sub_1444bb420(v11) == 0) {
                        sub_144ff0730(v12 + 32, *(uint64_u *)(v12 + 16));
                        v8 = (uint32_t)v4 | ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, a2);
                        v7 = (void *)a1->f0x20_64;
                        v9 = (struct s_144ff04d0_32 *)a1->f0x18_64;
                    }
                }
                v13 = *(uint16_u *)(v7 + v6 + 36);
                if (((v9 == NULL) | (v13 == 0xffff)) == 0) {
                    v14 = v1 + 96;
                    v15 = (void *)v9 + (uint64_t)v13 * 272;
                    *(v256_t *)v14 = *(v256_u *)(v15 + 80);
                    if ((uint8_t)sub_1444bb420(v14) == 0) {
                        sub_144ff0730(v15 + 32, *(uint64_u *)(v15 + 16));
                        v8 = v8 | ((uint32_t (*)(FD_ANYARGS))VCALL(v15, 8))(v15, a2);
                        v7 = (void *)a1->f0x20_64;
                        v9 = (struct s_144ff04d0_32 *)a1->f0x18_64;
                    }
                }
                v16 = *(uint16_u *)(v7 + v6 + 38);
                if (v16 == 0xffff || v9 == NULL) goto continue_b20;
                v17 = v1 + 64;
                v18 = (void *)v9 + (uint64_t)v16 * 272;
                *(v256_t *)v17 = *(v256_u *)(v18 + 80);
                if ((uint8_t)sub_1444bb420(v17) == 0) {
                    sub_144ff0730(v18 + 32, *(uint64_u *)(v18 + 16));
                    v8 = v8 | ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, a2);
                }
            continue_b20:
                v6 = v6 + 112;
                v4 = v8;
            } while (*(uint64_u *)v5 != v6);
        }
    } else {
        v19 = (void *)v2 + 32;
        sub_144ff0730(v19, v2->f0x10_64);
        v20 = *(uint64_u *)(v2->f0x0_64 + 64);
        if (v20 != (uint64_t)class_1466236a0__vf8) {
            v4 = ((fn_t)v20)(v2, a2);
        } else {
            v4 = sub_144e65310(v19, a2);
        }
        if (a1->f0x30_16 > 1) {
            v21 = 1;
            for (;;) {
                v22 = (void *)(a1->f0x18_64 + (uint64_t)(uint16_t)v21 * 272);
                sub_144ff0730(v22 + 32, *(uint64_u *)(v22 + 16));
                v4 = (uint32_t)v4 | ((uint32_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, a2);
                v23 = a1->f0x30_16;
                v24 = v21 + 1;
                if (((v23 != 0) & ((int32_t)((uint32_t)v23 - 1) > v21)) == 0) break;
                v21 = v24;
            }
        }
    }
    return v4;
}
