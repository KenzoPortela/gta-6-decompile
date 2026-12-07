#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1404b6660.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b51230.h"

void sub_1404b6660(struct s_1404b6660_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v9, v10, v11, v12, v18, v24, v25, v27;
    struct s_1404b6660_32 *v5;
    void *v7, *v8, *v13, *v16, *v17, *v19, *v20, *v21, *v22, *v23, *v26;
    struct s_1404b6660_34 *v14, *v15;
    struct s_1404b6660_33 *v28;

    v1 = a1->f0x554_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x558_64 + (v2 << 3);
        v5 = *(ptr_u *)v4;
        if (v5->f0x1818_32 == 0) {
            v5->f0x1608_64 = 123;
            sub_1404b6840(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            *(uint64_u *)v4 = 0;
            v3 = a1->f0x554_32;
        }
        v2 = v2 + 1;
        v6 = v3;
    } while (v2 < v6);
    v7 = (void *)a1->f0x558_64;
    if (v3 == 0) {
        v8 = v7;
    } else {
        v9 = v6 << 3;
        v10 = v9 - 8;
        v11 = 0;
        for (;;) {
            v8 = v7 + v11;
            if (*(uint64_u *)v8 == 0) break;
            v11 = v11 + 8;
            if (v9 == v11) {
                return;
            }
        }
        if (v10 != v11) {
            v12 = v11 + 8;
            for (;;) {
                v13 = v7 + v12;
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    v15 = *(ptr_u *)v8;
                    if (v15 != v14) {
                        *(uint64_u *)v13 = 0;
                        *(ptr_u *)v8 = v14;
                        if (v15 != NULL) {
                            v15->f0x1608_64 = 123;
                            sub_1404b6840(v15);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 48);
                        }
                    }
                    v8 = v8 + 8;
                }
                v12 = v12 + 8;
                if (v9 == v12) break;
            }
        }
    }
    v16 = v7 + (v6 << 3);
    if (v8 == v16) {
        return;
    }
    v17 = (void *)a1->f0x558_64;
    v18 = a1->f0x554_32;
    v19 = v17 + (v18 << 3);
    if (v19 != v16) {
        v20 = v16;
        v21 = v8;
        do {
            v22 = v20 + 8;
            v23 = v21 + 8;
            sub_145b51230(v21, v20);
            v20 = v22;
            v21 = v23;
        } while (v20 != v19);
        v17 = (void *)a1->f0x558_64;
        v18 = a1->f0x554_32;
    }
    v24 = (uint64_t)v16 - (uint64_t)v8;
    v25 = (v24 >> 3) & 0xffffffff;
    if (v25 == 0) {
        a1->f0x554_32 = (uint32_t)v18 - (uint32_t)(v24 >> 3);
        return;
    }
    v26 = v17 + (v18 << 3);
    v27 = -(v25 << 3);
    do {
        v28 = *(ptr_u *)(v26 + v27);
        if (v28 != NULL) {
            v28->f0x1608_64 = 123;
            sub_1404b6840(v28);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 48);
        }
        v27 = v27 + 8;
    } while (v27 != 0);
    v18 = a1->f0x554_32;
    a1->f0x554_32 = (uint32_t)v18 - (uint32_t)(v24 >> 3);
    return;
}
