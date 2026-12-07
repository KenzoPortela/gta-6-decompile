#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de8760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

void *sub_142de8760(struct s_142de8760_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v10, v14, v15, v16, v20, v21, v22, v23, v24;
    struct s_142de8760_32 *v4;
    void *v7, *v12, *v18, *v25, *v26;
    uint8_t v11, v17;
    uint64_t v13, v19;

    v3 = a1->f0x30_32;
    v1 = a1->f0x2c_32;
    v2 = a1->f0x34_32;
    v4 = *(ptr_u *)&g_14a9b3f48;
    v5 = v1 & 0x1ffff;
    v6 = v2 & 0x1ffff;
    if (!(v3 != 0x1ffff)) {
        if (v1 != 0x1ffff) {
            v21 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v1 ^ v21) <= 0x1ffff && (v22 = v4->f0x30_32, (v21 & v22) == v22)) {
                v12 = (void *)v4->f0x0_64;
                if (v12 != NULL) {
                    v13 = v5 * v4->f0x8_32;
            if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
                        return v12 + v13;
                    }
                }
            }
        }
        if (v2 == 0x1ffff) {
            return NULL;
        }
        v23 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v2 ^ v23) > 0x1ffff || (v24 = v4->f0x30_32, (v23 & v24) != v24)) {
            return NULL;
        }
    } else {
        v7 = (void *)v4->f0x28_64;
        v8 = v4->f0x30_32;
        v9 = v3 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v10 = *(uint32_u *)(v7 + ((uint64_t)v5 << 2));
            v11 = ((v1 ^ v10) < 0x20000) & ((~v10 & v8) == 0);
            if (v2 == 0x1ffff) {
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = (void *)v4->f0x0_64;
                    if (v12 != NULL) {
                        v13 = v5 * v4->f0x8_32;
                        if (*(uint32_u *)(v12 + v13 + 36) == 0x8ce3527f) {
                            return v12 + v13;
                        }
                    }
                }
                v14 = *(uint32_u *)(v7 + ((uint64_t)v9 << 2));
                if ((((v3 ^ v14) > 0x1ffff) | ((~v14 & v8) != 0)) == 0) goto L_142de88bd;
                return NULL;
            }
            if (v11 != 0) {
                v12 = (void *)v4->f0x0_64;
                if (v12 != NULL) {
                    v13 = v5 * v4->f0x8_32;
                    if (*(uint32_u *)(v12 + v13 + 36) == 0x8ce3527f) {
                        return v12 + v13;
                    }
                }
            }
            v15 = *(uint32_u *)(v7 + ((uint64_t)v9 << 2));
            if ((((v3 ^ v15) > 0x1ffff) | ((~v15 & v8) != 0)) != 0) goto L_142de893b;
        } else {
            v16 = *(uint32_u *)(v7 + ((uint64_t)v9 << 2));
            v17 = ((v3 ^ v16) < 0x20000) & ((~v16 & v8) == 0);
            if (v2 == 0x1ffff) {
                if (v17 != 0) goto L_142de88bd;
                return NULL;
            }
            if (v17 == 0) goto L_142de893b;
        }
        v18 = (void *)v4->f0x0_64;
        if (v18 != NULL) {
            v19 = v9 * v4->f0x8_32;
            if (*(uint32_u *)(v18 + v19 + 36) == 0x8ce3527f) {
                return v18 + v19;
            }
        }
    L_142de893b:
        v20 = *(uint32_u *)(v7 + ((uint64_t)v6 << 2));
        if (__builtin_expect(!!((v2 ^ v23) > 0x1ffff || (v24 = v4->f0x30_32, (v23 & v24) != v24)), 0)) {
            return NULL;
        }
    }
    v25 = (void *)v4->f0x0_64;
    if (v25 == NULL) {
        return NULL;
    }
    v26 = v25 + v6 * v4->f0x8_32;
    if (*(uint32_u *)(v26 + 36) != 0x8ce3527f) {
        return NULL;
    }
    return v26;
L_142de88bd:
    v18 = (void *)v4->f0x0_64;
    if (v18 == NULL) {
        return NULL;
    }
    v19 = v9 * v4->f0x8_32;
    if (*(uint32_u *)(v18 + v19 + 36) == 0x8ce3527f) {
        return v18 + v19;
    }
    return NULL;
}
