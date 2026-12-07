#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_141af30b0(struct s_141af30b0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    struct s_141af30b0_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v12, v13;
    struct s_141af30b0_33 *v4;
    void *v7, *v14;
    uint64_t v10, v15, v17;
    struct s_141af30b0_35 *v11;
    struct s_141af3230_0 *v16;
    uint8_t local_68[64];

    v1 = a1->f0xa6_8;
    v2 = (struct s_141af30b0_32 *)((rax & 0xffffffffffffff00) | v1);
    if ((v1 & 4) != 0) {
        return (uint64_t)v2;
    }
    if ((v1 & 1) == 0) {
        a1->f0xa6_8 = a1->f0xa6_8 | 4;
        return (uint64_t)v2;
    }
    v2 = (struct s_141af30b0_32 *)sub_140f371e0(a1->f0x88_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a1->f0xa6_8 = a1->f0xa6_8 | 4;
        return (uint64_t)v2;
    }
    v3 = a1->f0x58_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156);
                    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v8) + 16) & 4) == 0), 0)) {
                        v9 = v2->f0x2a78_32;
                        v10 = (uint64_t)v9 & 0x1ffff;
                        if (v10 != 0x1ffff) {
                            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                            if (v11 != NULL) {
                                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                                    v13 = v11->f0x30_32;
                                    if ((v12 & v13) == v13) {
                                        v14 = (void *)v11->f0x0_64;
                                        if (v14 != NULL && v2->f0x2b58_32 == 1) {
                                            v15 = (uint32_t)v10 * v11->f0x8_32;
                                            v16 = (struct s_141af3230_0 *)sub_140512920(v8);
                                            if (v16 != NULL) {
                                                sub_145224aa0(local_68, v14 + v15);
                                                sub_141af3230(v16);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v17 = VCALL(v2, 50)(v2, a1);
    if ((uint8_t)v17 != 0) {
        v2 = (struct s_141af30b0_32 *)VCALL(v2, 37)(v2, a1);
    } else {
        v2 = (struct s_141af30b0_32 *)v17;
    }
    a1->f0xa6_8 = a1->f0xa6_8 | 4;
    return (uint64_t)v2;
}

void sub_141af3230(struct s_141af3230_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x2cc_8 != 1), 0)) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141af3260)((void *)a1 + 688, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_141af3260(void *a1)
{
    uint64_t rdx;

    VCALL(a1, 5)(a1, rdx, 0.0); return;
}
