#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b2630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

uint64_t sub_1440b2630(struct s_1440b2630_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12;
    struct s_1440b2760_0 *v2;
    struct s_1440b2630_32 *v3;
    void *v6, *v9;
    uint64_t v8, v13, v14;
    struct s_1440b2630_33 *v10;

    v1 = a1->f0x0_32;
    v2 = (struct s_1440b2760_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1440b2760_0 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 1)) {
        v9 = (void *)a1 + 12;
    } else {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v9 = (void *)a1 + 12;
        } else {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                v9 = (void *)a1 + 12;
            } else {
                v12 = v10->f0x30_32;
                if ((v11 & v12) != v12) {
                    v9 = (void *)a1 + 12;
                } else {
                    v13 = v10->f0x0_64;
                    v9 = (void *)a1 + 12;
                    if (v13 != 0) {
                        v14 = v13 + (uint32_t)v8 * v10->f0x8_32;
                        goto L_b14;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)v9 == 0) {
        return (uint64_t)v2;
    }
    v14 = 0;
L_b14:
    v2 = (struct s_1440b2760_0 *)sub_141967a40(*(uint32_u *)(v6 + (uint64_t)v2 + 156));
    if (v2 != NULL) {
        return sub_1440b2760(v2, v14, v9, a1->f0xe_8);
    }
    return (uint64_t)v2;
}

uint64_t sub_1440b2760(struct s_1440b2760_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v2;
    uint32_t local_24;

    sub_140004b40(&g_1499a80c8);
    local_24 = 0;
    if (a2 == NULL) {
        if (a3 != NULL) {
            v1 = *(uint8_t *)a3;
            if (v1 != 0) {
                sub_1440b29b0(a1->f0x24_32, a1->f0x28_64, v1, a4, &local_24);
            }
        }
    } else {
        if (a3 != NULL) {
            v2 = *(uint8_t *)a3;
            if (v2 != 0) {
                sub_1440b2810(a1->f0x24_32, a1->f0x28_64, a2, v2, a4, &local_24);
                return sub_144d9dab0(&g_1499a80c8);
            }
        }
        sub_1440b28f0(a1->f0x24_32, a1->f0x28_64, a2, &local_24);
    }
    return sub_144d9dab0(&g_1499a80c8);
}

void sub_1440b2810(uint32_t a1, void *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v3;
    int8_t v2, v11;
    uint64_t v4, v6, v8;
    uint32_t v5, v9, v10;
    struct s_1440b2810_32 *v7;

    v1 = (void *)a6;
    v2 = a5;
    if (a1 == 0) {
        return;
    }
    v3 = a2 + 24;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 - 8);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 != 0x1ffff), 1)) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v10 = v7->f0x30_32;
                v8 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
            }
        } else {
            v8 = 0;
        }
        if (v8 != a3) goto continue_b12;
        if (a4 != 0) {
            v11 = *(uint8_t *)v3;
            if (v2 == 0) {
                if ((v11 & a4) == 0) goto continue_b12;
            } else if (v11 != a4) goto continue_b12;
        }
        if (v1 == NULL) {
            return;
        }
        *(uint32_u *)v1 = v4;
        return;
    continue_b12:
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (a1 != v4);
    return;
}

void sub_1440b28f0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v4, v6;
    uint32_t v3, v7, v8;
    struct s_1440b28f0_32 *v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + 16;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = v5->f0x30_32;
                v6 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64;
            }
        } else {
            v6 = 0;
        }
        if (v6 != a3) goto continue_1440b2994;
        if (a4 == NULL) {
            return;
        }
        *(uint32_u *)a4 = v2;
        return;
    continue_1440b2994:
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (a1 != v2);
    return;
}

void sub_1440b29b0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    sub_144fc0a20(a1, a2, a3, a4, a5); return;
}
