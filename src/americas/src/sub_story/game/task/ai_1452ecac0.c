#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ecac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1452ecac0(struct class_146501de0 *a1)
{
    struct s_1452ecac0_32 *v1;
    uint32_t v2;
    struct s_1452ecac0_33 *v3;
    struct s_1452ecac0_34 *v4;
    uint16_t v5, v7, v9, v14, v16, v18, v23, v25, v27, v32, v34, v36;
    uint64_t v6, v12, v15, v21, v24, v30, v33, v39;
    struct s_1452ecac0_35 *v8;
    void *v10, *v11, *v19, *v20, *v28, *v29, *v37, *v38;
    struct s_1452ecac0_37 *v13;
    struct s_1452ecac0_38 *v17;
    struct s_1452ecac0_40 *v22;
    struct s_1452ecac0_41 *v26;
    struct s_1452ecac0_43 *v31;
    struct s_1452ecac0_44 *v35;

    v1 = (struct s_1452ecac0_32 *)sub_144e91330(a1);
    if (v1 == NULL || (v2 = a1->f0x94_32, ((((uint8_t)v2 & 4) == 0) | ((v2 & 0xff00) == 0)) != 0)) {
        return;
    }
    v3 = (struct s_1452ecac0_33 *)v1->f0x10_64;
    v4 = (struct s_1452ecac0_34 *)v1->f0x50_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_16;
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(v4->f0x0_64 + (v6 << 3));
                if (v8 == NULL) goto continue_b11;
                v9 = v8->f0x36_16;
                if (v9 == 0) goto continue_b11;
                v10 = (void *)v8->f0x20_64;
                v11 = (void *)v3->f0x10_64;
                v12 = 0;
                do {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v11 + ((uint64_t)*(uint16_u *)(v10 + (v12 << 1)) << 3)) + 3344) == 0xeda3a8b) {
                        a1->f0x9b_8 = a1->f0x9b_8 | 0x80;
                        v7 = v4->f0x8_16;
                        break;
                    }
                    v12 = v12 + 1;
                } while (v9 != v12);
            continue_b11:
                v6 = v6 + 1;
            } while (v6 < v7);
        }
    }
    v13 = (struct s_1452ecac0_37 *)v1->f0x58_64;
    if (v13 != NULL) {
        v14 = v13->f0x8_16;
        if (v14 != 0) {
            v15 = 0;
            v16 = v14;
            do {
                v17 = *(ptr_u *)(v13->f0x0_64 + (v15 << 3));
                if (v17 == NULL) goto continue_b20;
                v18 = v17->f0x36_16;
                if (v18 == 0) goto continue_b20;
                v19 = (void *)v17->f0x20_64;
                v20 = (void *)v3->f0x10_64;
                v21 = 0;
                do {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v20 + ((uint64_t)*(uint16_u *)(v19 + (v21 << 1)) << 3)) + 3344) == 0xeda3a8b) {
                        a1->f0x9b_8 = a1->f0x9b_8 | 0x80;
                        v16 = v13->f0x8_16;
                        break;
                    }
                    v21 = v21 + 1;
                } while (v18 != v21);
            continue_b20:
                v15 = v15 + 1;
            } while (v15 < v16);
        }
    }
    v22 = (struct s_1452ecac0_40 *)v1->f0x60_64;
    if (v22 != NULL) {
        v23 = v22->f0x8_16;
        if (v23 != 0) {
            v24 = 0;
            v25 = v23;
            do {
                v26 = *(ptr_u *)(v22->f0x0_64 + (v24 << 3));
                if (v26 == NULL) goto continue_b29;
                v27 = v26->f0x36_16;
                if (v27 == 0) goto continue_b29;
                v28 = (void *)v26->f0x20_64;
                v29 = (void *)v3->f0x10_64;
                v30 = 0;
                do {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v29 + ((uint64_t)*(uint16_u *)(v28 + (v30 << 1)) << 3)) + 3344) == 0xeda3a8b) {
                        a1->f0x9b_8 = a1->f0x9b_8 | 0x80;
                        v25 = v22->f0x8_16;
                        break;
                    }
                    v30 = v30 + 1;
                } while (v27 != v30);
            continue_b29:
                v24 = v24 + 1;
            } while (v24 < v25);
        }
    }
    v31 = (struct s_1452ecac0_43 *)v1->f0x68_64;
    if (v31 == NULL) {
        return;
    }
    v32 = v31->f0x8_16;
    if (v32 == 0) {
        return;
    }
    v33 = 0;
    v34 = v32;
    for (;;) {
        v35 = *(ptr_u *)(v31->f0x0_64 + (v33 << 3));
        if (v35 != NULL) {
            v36 = v35->f0x36_16;
            if (v36 != 0) {
                v37 = (void *)v35->f0x20_64;
                v38 = (void *)v3->f0x10_64;
                v39 = 0;
                do {
                    if (*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v38 + ((uint64_t)*(uint16_u *)(v37 + (v39 << 1)) << 3)) + 3344) == 0xeda3a8b) {
                        a1->f0x9b_8 = a1->f0x9b_8 | 0x80;
                        v34 = v31->f0x8_16;
                        break;
                    }
                    v39 = v39 + 1;
                } while (v36 != v39);
            }
        }
        v33 = v33 + 1;
        if (v33 >= v34) break;
    }
    return;
}
