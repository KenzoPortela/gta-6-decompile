#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e6430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453e6430(void)
{
    void *v1, *v5, *v11, *v12, *v15, *v21, *v24, *v28, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46;
    uint32_t v2, v4, v10, v16, v22, v27;
    int8_t v3;
    uint64_t v6, v8, v13, v14, v17, v18, v19, v20, v23, v29, v30;
    struct s_1453e6430_36 *v7;
    struct s_1453e6430_35 *v9;
    struct s_1453e6430_37 *v25;
    uint8_t v26;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (void *)&g_14abce29c;
    } else {
        v1 = *(ptr_u *)&g_14abce2a8;
    }
    v2 = *(uint32_u *)&g_147c177a4;
    v3 = *(uint8_t *)&g_147c178da;
    v4 = *(uint32_u *)v1 - 1;
    if (v2 != 0) {
        v5 = *(ptr_u *)&g_147c177a8;
        if (((v3 > 0) | (*(uint32_u *)&g_147c178c8 == v4)) == 0) {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + (v6 << 3));
                if (v7 != NULL) {
                    v7->f0x214_8 = v7->f0x214_8 & 0xfe;
                }
                v6 = v6 + 1;
            } while (v6 < v2);
        } else {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v5 + (v8 << 3));
                if (v9 != NULL) {
                    v9->f0x214_8 = v9->f0x214_8 & 0xfc;
                }
                v8 = v8 + 1;
            } while (v8 < v2);
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v10 = *(uint32_u *)&g_147c17744;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_147c17738;
            v12 = *(ptr_u *)&g_147c17748;
            if (__builtin_expect(!!(*(uint32_u *)&g_147c178cc != v4), 0)) {
                v13 = (uint64_t)v10 << 1;
                v14 = 0;
                do {
                    v15 = v11 + (uint64_t)*(uint16_u *)(v12 + v14) * 240;
                    v16 = *(uint32_u *)(v15 + 104);
                    if (v16 == -1) goto continue_1453e6837;
                    v17 = (uint16_t)v16;
                    if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v17 << 2)) ^ v16) & 0xff0000) == 0) {
                        v18 = *(uint64_u *)(*(uint64_u *)&g_147c177a8 + (v17 << 3)) + 532;
                        *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfe) | ((*(uint8_t *)(v15 + 236) >> 2) & 1);
                    }
                continue_1453e6837:
                    v14 = v14 + 2;
                } while (v13 != v14);
            } else {
                v19 = (uint64_t)v10 << 1;
                v20 = 0;
                do {
                    v21 = v11 + (uint64_t)*(uint16_u *)(v12 + v20) * 240;
                    v22 = *(uint32_u *)(v21 + 104);
                    if (v22 == -1) goto continue_1453e65cb;
                    v23 = (uint16_t)v22;
                    if (((*(uint32_u *)(*(uint64_u *)&g_147c17778 + (v23 << 2)) ^ v22) & 0xff0000) == 0) {
                        v24 = v21 + 236;
                        v25 = *(ptr_u *)(*(uint64_u *)&g_147c177a8 + (v23 << 3));
                        v26 = (v25->f0x214_8 & 0xfe) | ((*(uint8_t *)v24 >> 2) & 1);
                        v25->f0x214_8 = (v26 & 0xfd) | (*(uint8_t *)v24 & 2);
                        v25->f0x214_8 = v26;
                        v25->f0x14c_32 = *(uint16_u *)(v21 + 196);
                    }
                continue_1453e65cb:
                    v20 = v20 + 2;
                } while (v19 != v20);
            }
        }
    }
    v27 = *(uint32_u *)&g_147c17760;
    *(v256_u *)&g_147c175a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c17550 = v256(0, 0, 0, 0);
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_147c17768;
        v29 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 7);
        v30 = 0;
        do {
            v31 = v28 + v30;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v31 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v32)), 0)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v31 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v33)), 0)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v31 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v31 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v35)), 0)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v31 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v31 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v37)), 0)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v31 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v31 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v31 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v40)), 0)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v31 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v41)), 0)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v31 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v42)), 0)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v31 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v43)), 0)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v31 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v44)), 0)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v31 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v45)), 0)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v31 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v30 = v30 + 144;
        } while (v29 != v30);
    }
    *(uint32_u *)&g_147c17764 = 0;
    *(uint32_u *)&g_147c17744 = 0;
    *(uint32_u *)&g_147c17754 = 0;
    *(uint8_t *)&g_147c178d9 = 0;
    *(uint8_t *)&g_147c178db = 0;
    return;
}
