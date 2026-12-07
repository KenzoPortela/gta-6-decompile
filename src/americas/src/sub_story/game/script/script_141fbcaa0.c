#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbcaa0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"

int8_t sub_141fbcaa0(uint32_t a1)
{
    struct s_141fbcaa0_32 *v1;
    uint32_t v2, v7, v13, v14, v15, v17, v18, v22, v29, v30, v31;
    void *v3, *v4, *v10, *v19, *v26;
    uint64_t v5, v6, v11, v12, v20, v21, v27, v28;
    struct s_141fbcaa0_33 *v8;
    int32_t v9, v25;
    struct s_141fbcaa0_35 *v16;
    struct s_141fbcaa0_36 *v23, *v24;
    uint32_t local_c;

    v1 = *(ptr_u *)&g_14a922f18;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v11 = 0;
        v12 = (uint32_t)v9;
        for (;;) {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(v10 + ((uint64_t)v13 << 2));
            v8 = v4 + v14;
            v15 = *(uint32_u *)((v14 != 0 ? (uint64_t)v8 : (uint64_t)v14) + 32);
            if (v15 == a1) break;
            if (v15 > a1) {
                v12 = v13 - 1;
            } else {
                v11 = v13 + 1;
            }
            if ((int32_t)v11 > (int32_t)v12) {
                return 0;
            }
        }
    }
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x19_8 != 1) {
        return 0;
    }
    sub_140019da0(*(uint32_u *)(v8->f0x10_64 + 16), &local_c);
    v16 = *(ptr_u *)&g_14a922f20;
    if (v16 == NULL) {
        return 0;
    }
    v17 = local_c;
    if (v17 == 0) {
        return 0;
    }
    if (v16->f0x20_8 != 1 || v16->f0x21_8 == 1) {
        v18 = v16->f0x14_32;
        if (v18 == 0) {
            return 0;
        }
        v19 = (void *)v16->f0x18_64;
        v20 = (uint64_t)v18 << 2;
        v21 = 0;
        do {
            v22 = *(uint32_u *)(v19 + v21);
            v23 = v4 + v22;
            v24 = (struct s_141fbcaa0_36 *)(v22 != 0 ? (uint64_t)v23 : (uint64_t)v22);
            if (v24->f0x20_32 != v17) goto continue_141fbcbd1;
            if (v23 == NULL) {
                return 0;
            }
            return v23->f0x19_8;
        continue_141fbcbd1:
            v21 = v21 + 4;
        } while (v20 != v21);
        return 0;
    }
    v25 = v16->f0x14_32 - 1;
    if (v25 < 0) {
        return 0;
    }
    v26 = (void *)v16->f0x18_64;
    v27 = 0;
    v28 = (uint32_t)v25;
    do {
        v29 = (uint32_t)(v27 + v28) >> 1;
        v30 = *(uint32_u *)(v26 + ((uint64_t)v29 << 2));
        v23 = v4 + v30;
        v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v23 : (uint64_t)v30) + 32);
        if (v31 == v17) {
            v24 = (struct s_141fbcaa0_36 *)(uint64_t)v29;
            if (v23 == NULL) {
                return 0;
            }
            return v23->f0x19_8;
        }
        if (v31 > v17) {
            v28 = v29 - 1;
        } else {
            v27 = v29 + 1;
        }
    } while ((int32_t)v27 <= (int32_t)v28);
    return 0;
}
