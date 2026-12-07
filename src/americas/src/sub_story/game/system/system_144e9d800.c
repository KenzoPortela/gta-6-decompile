#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9d800.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void sub_144e9d800(struct s_144e9d800_0 *a1)
{
    struct s_144e9d800_32 *v1;
    uint16_t v2, v7, v12, v17;
    void *v3, *v8, *v13, *v18;
    uint64_t v4, v9, v14, v19;
    struct s_144e9d800_33 *v5;
    struct s_144e9d800_34 *v6;
    struct s_144e9d800_35 *v10;
    struct s_144e9d800_36 *v11;
    struct s_144e9d800_37 *v15;
    struct s_144e9d800_38 *v16;
    struct s_144e9d800_39 *v20;

    v1 = (struct s_144e9d800_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + (v4 << 3));
                if (v5 != NULL) {
                    v5->f0x31_8 = v5->f0x31_8 | 0x80;
                }
                v4 = v4 + 1;
            } while (v2 != v4);
        }
    }
    v6 = (struct s_144e9d800_34 *)a1->f0x58_64;
    if (v6 != NULL) {
        v7 = v6->f0x8_16;
        if (v7 != 0) {
            v8 = (void *)v6->f0x0_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + (v9 << 3));
                if (v10 != NULL) {
                    v10->f0x31_8 = v10->f0x31_8 | 0x80;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        }
    }
    v11 = (struct s_144e9d800_36 *)a1->f0x60_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_16;
        if (v12 != 0) {
            v13 = (void *)v11->f0x0_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + (v14 << 3));
                if (v15 != NULL) {
                    v15->f0x31_8 = v15->f0x31_8 | 0x80;
                }
                v14 = v14 + 1;
            } while (v12 != v14);
        }
    }
    v16 = (struct s_144e9d800_38 *)a1->f0x68_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x8_16;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)v16->f0x0_64;
    v19 = 0;
    do {
        v20 = *(ptr_u *)(v18 + (v19 << 3));
        if (v20 != NULL) {
            v20->f0x31_8 = v20->f0x31_8 | 0x80;
        }
        v19 = v19 + 1;
    } while (v17 != v19);
    return;
}
