#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513f360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140274740.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"

void sub_14513f360(struct class_1461d96f0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v10, v12, v14, v15, v16, v18;
    void *v3, *v6, *v9, *v13, *v19;
    struct s_14513f360_33 *v7;
    struct s_14513f360_34 *v11;
    struct s_14513f360_32 *v17;
    uint8_t local_b8[32];

    v1 = a1->f0x394_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        if ((uint32_t)sub_14513f620(a1->f0x30_64, a1->f0xd8_32) != -1) goto L_b3;
        sub_141045dc0((void *)a1 + 8);
        v2 = 0;
    } else if (v1 == 1) {
        v4 = a1->f0xd8_32;
        v3 = (void *)a1->f0x30_64;
        if (__builtin_expect(!!((uint32_t)sub_14513f620(v3, v4) != -1), 0)) {
            if ((uint8_t)sub_1404a5140(v3, v4) == 0) goto L_b3;
            v5 = 2;
            a1->f0x394_32 = v5;
            goto L_b3;
        }
        sub_141045dc0((void *)a1 + 8);
        v2 = 0;
    } else {
        if (v1 != 3) goto L_b3;
        v6 = (void *)a1->f0x30_64;
        if (v6 == NULL) {
            sub_141045dc0((void *)a1 + 8);
            v2 = 0;
        } else {
            v7 = *(ptr_u *)v6;
            if ((uint32_t)sub_140274740(v7->f0x7d4_32) != 0 || v7->f0x7e0_32 != 0) goto L_b3;
            sub_141045dc0((void *)a1 + 8);
            v2 = 0;
        }
    }
    a1->f0x394_32 = v2;
L_b3:
    v8 = a1->f0x398_32;
    if (__builtin_expect(!!(v8 == 3), 1)) {
        v9 = (void *)a1->f0x108_64;
        if (v9 == NULL) {
            sub_141045dc0((void *)a1 + 224);
            v10 = 0;
            a1->f0x398_32 = v10;
            goto L_b6;
        }
        v11 = *(ptr_u *)v9;
        if ((uint32_t)sub_140274740(v11->f0x7d4_32) != 0 || v11->f0x7e0_32 != 0) goto L_b6;
        sub_141045dc0((void *)a1 + 224);
        v12 = 0;
    } else if (v8 == 2) {
        if ((uint32_t)sub_14513f620(a1->f0x108_64, a1->f0x1b0_32) != -1) goto L_b6;
        sub_141045dc0((void *)a1 + 224);
        v12 = 0;
    } else {
        if (v8 != 1) goto L_b6;
        v14 = a1->f0x1b0_32;
        v13 = (void *)a1->f0x108_64;
        if ((uint32_t)sub_14513f620(v13, v14) == -1) {
            sub_141045dc0((void *)a1 + 224);
            v12 = 0;
        } else {
            if ((uint8_t)sub_1404a5140(v13, v14) == 0) goto L_b6;
            v12 = 2;
        }
    }
    a1->f0x398_32 = v12;
L_b6:
    if ((uint32_t)sub_14513f620(a1->f0x30_64, a1->f0xd8_32) == -1) {
        if ((uint32_t)sub_14513f620(a1->f0x108_64, a1->f0x1b0_32) == -1) {
            return;
        }
    }
    *(uint32_u *)local_b8 = 19;
    v15 = a1->f0x3bc_32;
    *(uint32_u *)&local_b8[8] = 0x85995b82;
    *(uint32_u *)&local_b8[12] = v15;
    v16 = a1->f0x3c0_32;
    *(uint32_u *)&local_b8[4] = 2;
    *(uint32_u *)&local_b8[16] = 0x44fbeafa;
    *(uint32_u *)&local_b8[20] = v16;
    v17 = (struct s_14513f360_32 *)a1->f0x1c0_64;
    if (v17 != NULL) {
        v18 = v17->f0x644_32;
        *(uint32_u *)&local_b8[4] = 3;
        *(uint32_u *)&local_b8[24] = 0xa6f24c99;
        *(uint32_u *)&local_b8[28] = v18;
    }
    v19 = (void *)a1 + 8;
    sub_14513f640(local_b8, 0xd792f7e3);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   != 0) {
        sub_14513f640(local_b8, 0xd7aa50b9);
    }
    sub_14513f640(local_b8, 0xa7e15b4e);
    sub_14513f640(local_b8, 0xaa3d9e9a);
    sub_14513f640(local_b8, 0xbfae6590);
    sub_14513f640(local_b8, 0x3c544ee1);
    sub_14513f640(local_b8, 0x6d438f02);
    sub_14513f640(local_b8, 0x839c296b);
    sub_1450e5ab0(v19, local_b8);
    sub_1450e5ab0((void *)a1 + 224, local_b8);
    return;
}

int32_t sub_14513f620(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint32_u *)(*(uint64_u *)a1 + 2004);
    } else {
        v1 = a2;
    }
    return v1;
}

uint64_t sub_14513f640(struct s_14513f640_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = sub_144f22cb0(a2);
    if (v1 != 0) {
        v2 = a1->f0x4_32;
        v3 = *(uint32_u *)v1;
        a1->f0x4_32 = v2 + 1;
        v4 = (void *)a1 + ((uint64_t)v2 << 3);
        *(uint32_u *)(v4 + 8) = a2;
        *(uint32_u *)(v4 + 12) = v3;
        v1 = v3;
    }
    return v1;
}
