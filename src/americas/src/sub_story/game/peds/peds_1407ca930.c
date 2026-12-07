#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ca930.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"

int8_t sub_1407ca930(void *a1, struct s_1407ca990_0 *a2)
{
    uint64_t v1;
    int8_t v2, v3;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + 8);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v1 + 9);
    if (v2 >= 1) {
        v1 = sub_1407cab70(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    if (v3 != 0) {
        if (a2 != NULL) {
            v1 = sub_1407ca990(a2, a1);
            if ((uint32_t)v1 >= (uint32_t)v3) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1407ca990(struct s_1407ca990_0 *a1, void *a2)
{
    struct s_1407ca990_32 *v1;
    uint32_t v2, v3, v9, v10, v16, v18, v20;
    void *v4;
    uint64_t v5, v6, v12, v15;
    struct s_1407ca990_33 *v7;
    struct s_1407ca990_34 *v8;
    bool v11, v17, v22, v26;
    struct s_1407ca990_35 *v13;
    struct s_1407ca990_36 *v14;
    int64_t v19, v21, v23, v24, v25;
    uint64_t local_48;

    v1 = (struct s_1407ca990_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x34_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x38_64;
            v5 = (uint64_t)v3 * 272;
            v6 = 0;
            v2 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6 + 64);
                if (v7 != NULL && v7->f0xe0_64 == (uint64_t)a1) {
                    v2 = v2 + (uint8_t)sub_145405f60(v7->f0x64_32, v7->f0x68_64, a2);
                }
                v6 = v6 + 272;
            } while (v5 != v6);
        }
    }
    v8 = *(ptr_u *)&g_14a9f48e8;
    if (v8 == NULL || v8->f0x8_64 == 0) {
        return v2;
    }
    v9 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v9 & 0x1ff0000) == 0) {
            v10 = atomic_cas32((uint64_t)&g_149e74ba0, v9, v9 + 1);
            v11 = v9 == v10;
            if (v9 != v10) {
                v9 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                continue;
            }
            v12 = 0;
            do {
                if (*(uint64_u *)(g_149e72940 + v12) != (uint64_t)v8) goto continue_b28;
                v13 = *(ptr_u *)(g_149e72938 + v12);
                if (v13 == NULL) goto continue_b28;
                v14 = (struct s_1407ca990_36 *)v13->f0x40_64;
                if (v14 != NULL && v14->f0xe0_64 == (uint64_t)a1) {
                    v2 = v2 + (uint8_t)sub_145405f60(v14->f0x64_32, v14->f0x68_64, a2);
                }
            continue_b28:
                v12 = v12 + 64;
            } while (v12 != 8192);
            sub_140323580(&g_149e74ba0);
            break;
        }
        v15 = v9;
        v16 = atomic_cas32((uint64_t)&g_149e74ba0, v9, v9 + 256);
        v17 = v9 == v16;
        if (v9 != v16) {
            v9 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_149e74ba8;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_149e74ba8;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b26;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_149e74ba8;
        do {
            local_48 = v24;
            for (; v24 <= 4294967295; v24 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_48) != 0) goto L_b26;
            }
            v25 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (local_48 != (uint64_t)v24);
    L_b26:
        v9 = v15;
    }
    return v2;
}

int32_t sub_1407cab70(void *a1)
{
    uint32_t v1, v2, v5, v7, v10, v14, v15, v17, v19, v21;
    bool v3, v18, v23, v27;
    struct s_1407cab70_32 *v4;
    uint64_t v6, v12, v13, v16;
    struct s_1407cab70_33 *v8;
    struct s_1407cab70_34 *v9;
    void *v11;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e74ba0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = (int8_t)v4->f0x8_8;
            }
            v6 = 0;
            v7 = 0;
            for (;;) {
                v8 = *(ptr_u *)(g_149e72938 + v6);
                if (v8 == NULL) goto continue_b28;
                v9 = (struct s_1407cab70_34 *)v8->f0x40_64;
                if (v9 == NULL) goto continue_b28;
                v10 = v9->f0x64_32;
                if (v10 == 0) goto continue_b28;
                v11 = (void *)v9->f0x68_64;
                v12 = (uint64_t)v10 << 4;
                v13 = 0;
                while (*(uint64_u *)(v11 + v13) != (uint64_t)a1) {
                    v13 = v13 + 16;
                    if (v12 == v13) goto continue_b28;
                }
                v14 = v7 + 1;
                if (v14 >= v5) {
                    v15 = 0;
                    break;
                }
                v7 = v14;
            continue_b28:
                if (v6 == 8128) {
                    v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    break;
                }
                v6 = v6 + 64;
            }
            ((void (*)(FD_ANYARGS))sub_140323580)(&g_149e74ba0, 56);
            return v15;
        }
        v16 = v1;
        v17 = atomic_cas32((uint64_t)&g_149e74ba0, v1, v1 + 256);
        v18 = v1 == v17;
        if (v1 != v17) {
            v1 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_149e74ba8 >> 7) & 0xffffff;
        v20 = *(uint64_u *)&g_149e74ba8;
        v21 = v19;
        while (v21 != 0) {
            if (v20 < 4294967296) {
                pause();
                v20 = *(uint64_u *)&g_149e74ba8;
            } else {
                v22 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                v23 = v20 == v22;
                v24 = v23 ? v20 : v22;
                if (v20 == v24) goto L_b17;
                v20 = v24;
            }
            v21 = v21 - 1;
        }
        v25 = *(uint64_u *)&g_149e74ba8;
        do {
            local_38 = v25;
            for (; v25 <= 4294967295; v25 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e74ba8, 1, &local_38) != 0) goto L_b17;
            }
            v26 = atomic_cas64((uint64_t)&g_149e74ba8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_38 != (uint64_t)v25);
    L_b17:
        v1 = v16;
    }
}
