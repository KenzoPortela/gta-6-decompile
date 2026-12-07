#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/task/ai_1450420c0.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"

void sub_14150e930(struct s_14150e930_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3, *v8;
    struct s_14150e930_33 *v5;
    struct s_1406d7dd0_0 *v9;
    uint64_t v10;

    v1 = a1->f0xb4_32;
    if (v1 != 0) {
        v2 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
        v3 = v2;
        do {
            v2 = v2 - 4;
            v4 = *(uint32_u *)v2;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = (struct s_1406d7dd0_0 *)sub_144e591d0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
                            if (v9 == NULL) goto continue_b8;
                            sub_1406d7dd0(v9);
                            goto continue_b8;
                        }
                    }
                }
            }
            sub_140188d30(a1, v3);
        continue_b8:
            v3 = v3 - 4;
        } while ((uint64_t)v2 != a1->f0xb8_64);
    }
    if (a1->f0x31_8 != 0) {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
        *(uint32_u *)v10 = 6;
    } else if (a1->f0x8_32 == 9) {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
        *(uint32_u *)v10 = 3;
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
        if (a1->f0x180_8 != 1) goto L_b12;
        *(uint32_u *)v10 = 11;
    }
    sub_14150ec90(a1);
    *(uint32_u *)v10 = 21;
L_b12:
    *(uint32_u *)v10 = 7;
    sub_14150ea90(a1);
    *(uint32_u *)v10 = 14;
    sub_14150eb70(a1);
    *(uint32_u *)v10 = 21;
    return;
}

void sub_14150ea90(struct s_14150ea90_0 *a1)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v3, *v8, *v9;
    struct s_14150ea90_32 *v5;

    if (a1->f0x160_8 != 1) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
    v3 = v2;
    do {
        v2 = v2 - 4;
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = v8 + v6 * v5->f0x8_32;
        if ((uint8_t)sub_1454883a0(v9) == 0) goto continue_b8;
        if ((uint8_t)sub_1405196a0(v9, 1, 0) != 0) {
            sub_140cdde50(v9);
            sub_140188d30(a1, v3);
        }
    continue_b8:
        v3 = v3 - 4;
    } while ((uint64_t)v2 != a1->f0xb8_64);
    return;
}

void sub_14150eb70(struct s_14150eb70_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    void *v2, *v3, *v4, *v9, *v10;
    struct s_14150eb70_32 *v6;
    struct s_14150eb70_33 *v11;
    uint64_t v12, v13;
    uint8_t local_48[12];

    if (a1->f0x188_8 != 1) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = v2 + ((uint64_t)v1 << 2);
    v4 = v3;
    do {
        v3 = v3 - 4;
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b9;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + v7 * v6->f0x8_32;
        v11 = (struct s_14150eb70_33 *)sub_144e591d0(*(uint32_u *)(v10 + 156));
        if (v11 == NULL || v11->f0xb8_32 != 4) goto continue_b9;
        sub_1450420c0(local_48, v10);
        v12 = sub_143b708a0(*(uint64_u *)(a1->f0x28_64 + 120), *(uint32_u *)&local_48[8]);
        v13 = sub_144ebac60();
        if ((uint8_t)sub_144ebac70((uint32_t)v13, (uint32_t)v12) == 0) {
            if ((uint8_t)sub_1405196a0(v10, 0, 0) != 0) {
                sub_140cdde50(v10);
                sub_140188d30(a1, v4);
            }
        }
        v2 = (void *)a1->f0xb8_64;
    continue_b9:
        v4 = v4 - 4;
    } while (v3 != v2);
    return;
}

int32_t sub_14150ec90(struct s_14150ec90_0 *a1)
{
    uint32_t v1, v2, v5, v7, v8;
    void *v3, *v4, *v9, *v10;
    struct s_14150ec90_32 *v6;

    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0xc4_32 = v2;
        return v2;
    }
    v3 = (void *)(((uint64_t)v1 << 2) + a1->f0xb8_64);
    v4 = v3;
    do {
        v3 = v3 - 4;
        v5 = *(uint32_u *)v3;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = v9 + v7 * v6->f0x8_32;
                        if ((uint8_t)sub_1405196a0(v10, 0, 0) == 0) goto continue_b7;
                        sub_140cdde50(v10);
                    }
                }
            }
        }
        sub_140188d30(a1, v4);
    continue_b7:
        v4 = v4 - 4;
    } while ((uint64_t)v3 != a1->f0xb8_64);
    v2 = *(uint32_u *)&g_14abbef40;
    a1->f0xc4_32 = v2;
    return v2;
}
