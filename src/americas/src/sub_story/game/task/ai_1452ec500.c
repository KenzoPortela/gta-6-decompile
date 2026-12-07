#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec500.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"

int8_t sub_1452ec500(struct s_1452ec500_0 *a1)
{
    struct s_1452ec500_32 *v1;
    uint16_t v2, v6, v10, v14, v18, v22, v26, v30;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31;
    uint64_t v4, v8, v12, v16, v20, v24, v28, v32;
    struct s_1452ec500_33 *v5;
    struct s_1452ec500_35 *v9;
    struct s_1452ec500_36 *v13;
    struct s_1452ec500_38 *v17;
    struct s_1452ec500_39 *v21;
    struct s_1452ec500_41 *v25;
    struct s_1452ec500_42 *v29;

    v1 = (struct s_1452ec500_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 == NULL) goto continue_1452ec54a;
                v6 = v5->f0x36_16;
                if (v6 == 0) goto continue_1452ec54a;
                v7 = (void *)v5->f0x8_64;
                v8 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(v7 + (v8 << 3)) + 56) != 0) {
                        return 1;
                    }
                    v8 = v8 + 1;
                } while (v6 != v8);
            continue_1452ec54a:
                v4 = v4 + 1;
            } while (v4 != v2);
        }
    }
    v9 = (struct s_1452ec500_35 *)a1->f0x58_64;
    if (v9 != NULL) {
        v10 = v9->f0x8_16;
        if (v10 != 0) {
            v11 = (void *)v9->f0x0_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + (v12 << 3));
                if (v13 == NULL) goto continue_1452ec59b;
                v14 = v13->f0x36_16;
                if (v14 == 0) goto continue_1452ec59b;
                v15 = (void *)v13->f0x8_64;
                v16 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(v15 + (v16 << 3)) + 56) != 0) {
                        return 1;
                    }
                    v16 = v16 + 1;
                } while (v14 != v16);
            continue_1452ec59b:
                v12 = v12 + 1;
            } while (v12 != v10);
        }
    }
    v17 = (struct s_1452ec500_38 *)a1->f0x60_64;
    if (v17 != NULL) {
        v18 = v17->f0x8_16;
        if (v18 != 0) {
            v19 = (void *)v17->f0x0_64;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + (v20 << 3));
                if (v21 == NULL) goto continue_1452ec5e8;
                v22 = v21->f0x36_16;
                if (v22 == 0) goto continue_1452ec5e8;
                v23 = (void *)v21->f0x8_64;
                v24 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(v23 + (v24 << 3)) + 56) != 0) {
                        return 1;
                    }
                    v24 = v24 + 1;
                } while (v22 != v24);
            continue_1452ec5e8:
                v20 = v20 + 1;
            } while (v20 != v18);
        }
    }
    v25 = (struct s_1452ec500_41 *)a1->f0x68_64;
    if (__builtin_expect(!!(v25 == NULL), 1)) {
        return 0;
    }
    v26 = v25->f0x8_16;
    if (v26 == 0) {
        return 0;
    }
    v27 = (void *)v25->f0x0_64;
    v28 = 0;
    for (;;) {
        v29 = *(ptr_u *)(v27 + (v28 << 3));
        if (v29 != NULL) {
            v30 = v29->f0x36_16;
            if (v30 != 0) {
                v31 = (void *)v29->f0x8_64;
                v32 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(v31 + (v32 << 3)) + 56) != 0) {
                        return 1;
                    }
                    v32 = v32 + 1;
                } while (v30 != v32);
            }
        }
        v28 = v28 + 1;
        if (__builtin_expect(!!(v28 == v26), 1)) {
            return 0;
        }
    }
}
