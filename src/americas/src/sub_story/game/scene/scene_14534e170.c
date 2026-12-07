#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534e170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/audio/audio_14062fcd0.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/audio/audio_140630840.h"
#include "americas/src/sub_story/game/audio/audio_140631ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

uint64_t sub_14534e170(struct s_14534e170_0 *a1, uint64_t a2)
{
    struct s_14534e170_34 *v1;
    uint64_t v2;

    sub_14062fcd0(a1);
    v1 = (struct s_14534e170_34 *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0xc0_64 + 8) + 156));
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 200);
        if (v2 != (uint64_t)class_14651e490__vf25) {
            ((fn_t)v2)(v1);
        } else {
            class_14651e490__vf25((struct class_14651e490 *)v1);
        }
    }
    sub_140630840(a1, a2);
    sub_14534e1f0(a1);
    sub_14534e4b0(a1);
    return sub_14534e770(a1);
}

void sub_14534e1f0(struct s_14534e1f0_0 *a1)
{
    void *v1, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    uint64_t v2, v4, v7, v8;
    uint8_t v3;
    uint32_t v5;

    v1 = (void *)a1 + 232;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v1,   &v2);
    v3 = a1->f0x297_8;
    v4 = (v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 1) == 0) {
        sub_144d9dab0(v1); return;
    }
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = (uint64_t)v5 * 4368;
        v8 = 0;
        do {
            v9 = v6 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 24,   &v4);
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 296,   &v4);
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 568,   &v4);
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 840,   &v4);
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 1112,   &v4);
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 1384,   &v4);
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 1656,   &v4);
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 1928,   &v4);
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 2200,   &v4);
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 2472,   &v4);
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 2744,   &v4);
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 3016,   &v4);
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 3288,   &v4);
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 3560,   &v4);
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 3832,   &v4);
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                ((void (*)(FD_ANYARGS))sub_140631ae0)(v9 + 4104,   &v4);
            }
            v8 = v8 + 4368;
        } while (v7 != v8);
        v4 = (v4 & 0xffffffffffffff00) | a1->f0x297_8;
    }
    a1->f0x4_32 = 0;
    a1->f0x297_8 = (uint8_t)v4 & 0xfe;
    sub_144d9dab0(v1); return;
}

void sub_14534e4b0(struct s_14534e4b0_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t v2, v12;
    uint64_t v4, v6, v13, v14;

    v1 = (void *)a1 + 296;
    sub_140004b40(v1);
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a1->f0x14_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = (uint64_t)v2 * 400 + (uint64_t)v3;
    do {
        v5 = v3 + 16;
        v6 = 0;
        do {
            v7 = v3 + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b5;
            *(uint8_t *)v7 = 128;
            v8 = v5 + v6 * 24;
            v9 = v8 + 16;
            v10 = *(ptr_u *)v9;
            v11 = v8 + 8;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
                v14 = 0;
                do {
                    v15 = v10 + v14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v15 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v15 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v15 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v15 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v15 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v15 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v15 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v15 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v15 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v15 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v15 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v15 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v15 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v15 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v15 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v14 = v14 + 144;
                } while (v13 != v14);
                v10 = *(ptr_u *)v9;
            }
            *(uint32_u *)(v8 + 12) = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v11 = 0;
            *(uint64_u *)v9 = 0;
        continue_b5:
            v6 = v6 + 1;
        } while (v6 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != v4);
    a1->f0x14_32 = 0;
    sub_144d9dab0(v1); return;
}

uint64_t sub_14534e770(struct s_14534e770_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t v2, v12, v32;
    uint64_t v4, v6, v13, v14;
    struct s_14534e770_32 *v31;

    v1 = (void *)a1 + 264;
    sub_140004b40(v1);
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        a1->f0x24_32 = 0;
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x28_64;
    v4 = (uint64_t)v2 * 400 + (uint64_t)v3;
    do {
        v5 = v3 + 16;
        v6 = 0;
        do {
            v7 = v3 + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            v8 = v5 + v6 * 24;
            v9 = v8 + 16;
            v10 = *(ptr_u *)v9;
            v11 = v8 + 8;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
                v14 = 0;
                do {
                    v15 = v10 + v14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v15 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v15 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v15 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v15 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v15 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v15 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v15 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v15 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v15 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v15 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v15 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v15 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v15 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v15 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v15 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v14 = v14 + 80;
                } while (v13 != v14);
                v10 = *(ptr_u *)v9;
            }
            *(uint32_u *)(v8 + 12) = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v11 = 0;
            *(uint64_u *)v9 = 0;
            v31 = *(ptr_u *)v8;
            if (v31 == NULL) goto continue_b4;
            v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v31, 0)(v31, 1);
            }
        continue_b4:
            v6 = v6 + 1;
        } while (v6 != 16);
        v3 = v3 + 400;
    } while ((uint64_t)v3 != v4);
    a1->f0x24_32 = 0;
    return sub_144d9dab0(v1);
}
