#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501de00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140161b40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14501de00(struct s_14501de00_0 *a1, uint32_t a2, struct s_14501de00_2 *a3)
{
    uint32_t v1, v7, v9, v13, v35, v36, v37, v39, v41;
    void *v2, *v4, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31;
    uint64_t v3, v5, v8, v14, v15, v32, v33, v38, v40, v42;
    uint8_t v6;
    struct s_14501de00_32 *v10, *v11;
    struct s_14501de00_33 *v34;
    bool v43;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3f9 + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(v4 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    v7 = a3->f0x40_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(a3->f0x38_64 + (v8 << 3));
            if (v10 == NULL) goto continue_b51;
            do {
                v11 = (struct s_14501de00_32 *)v10->f0xe0_64;
                v12 = (void *)v10->f0xc8_64;
                v13 = v10->f0xc0_32;
                if (v13 != 0) {
                    v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                    v15 = 0;
                    do {
                        v16 = v12 + v15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = v16 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = v16 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = v16 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = v16 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = v16 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = v16 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = v16 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = v16 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = v16 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = v16 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = v16 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = v16 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = v16 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = v16 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v31 = v16 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                        }
                        v15 = v15 + 80;
                    } while (v14 != v15);
                    v12 = (void *)v10->f0xc8_64;
                }
                v10->f0xc4_32 = 0;
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                v10->f0xc0_32 = 0;
                v10->f0xc8_64 = 0;
                if (v10->f0x7c_32 != 0) {
                    v10->f0x7c_32 = 0;
                }
                v10->f0x80_64 = 0;
                v32 = v10->f0x88_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                v10->f0x78_32 = 0;
                v10->f0x88_64 = 0;
                sub_1403c9020((void *)v10 + 96);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 240);
                v10 = v11;
            } while (v10 != NULL);
            v9 = a3->f0x40_32;
        continue_b51:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v33 = a3->f0x38_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    a3->f0x38_64 = 0;
    a3->f0x48_32 = 0;
    a3->f0x40_32 = 0;
    v34 = *(ptr_u *)&g_1499aae70;
    v35 = ((uint64_t)a3 - v34->f0x0_64) / v34->f0x8_32;
    v36 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
    v38 = v34->f0x20_64;
    v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
    v40 = v37 & 0x1ffff;
    v41 = v37 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
        v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) | v40) + 0x100000000);
        v43 = v38 == v42;
        v4 = (void *)(v43 ? v38 : v42);
        if (v38 != v42) {
            v38 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (v34->f0x18_64 != 0) {
        return sub_140189080(v34, a3);
    }
    return (uint64_t)v4;
}
