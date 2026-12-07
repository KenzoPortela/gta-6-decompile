#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434106d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1434106a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1434106d0(struct s_1434106d0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 1040;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(v5 + 66) != 0) {
                v6 = *(uint64_u *)(v5 + 56);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = v5 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(v5 + 130) != 0) {
                v8 = *(uint64_u *)(v5 + 120);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = v5 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(v5 + 194) != 0) {
                v10 = *(uint64_u *)(v5 + 184);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = v5 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(v5 + 258) != 0) {
                v12 = *(uint64_u *)(v5 + 248);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = v5 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(v5 + 322) != 0) {
                v14 = *(uint64_u *)(v5 + 312);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = v5 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v5 + 386) != 0) {
                v16 = *(uint64_u *)(v5 + 376);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = v5 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(v5 + 450) != 0) {
                v18 = *(uint64_u *)(v5 + 440);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = v5 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(v5 + 514) != 0) {
                v20 = *(uint64_u *)(v5 + 504);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = v5 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(v5 + 578) != 0) {
                v22 = *(uint64_u *)(v5 + 568);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = v5 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(v5 + 642) != 0) {
                v24 = *(uint64_u *)(v5 + 632);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = v5 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(v5 + 706) != 0) {
                v26 = *(uint64_u *)(v5 + 696);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = v5 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(v5 + 770) != 0) {
                v28 = *(uint64_u *)(v5 + 760);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = v5 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(v5 + 834) != 0) {
                v30 = *(uint64_u *)(v5 + 824);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = v5 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(v5 + 898) != 0) {
                v32 = *(uint64_u *)(v5 + 888);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = v5 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(v5 + 962) != 0) {
                v34 = *(uint64_u *)(v5 + 952);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = v5 + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(v5 + 1026) == 0) goto continue_b66;
        v36 = *(uint64_u *)(v5 + 1016);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 1040;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
