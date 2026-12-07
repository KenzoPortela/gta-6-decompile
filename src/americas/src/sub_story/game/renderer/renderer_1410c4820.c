#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_142cf7cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_1410c4820(void *a1)
{
    sub_1410c4830(a1 + 16); return;
}

void sub_1410c4830(struct s_1410c4830_0 *a1)
{
    struct s_1410c4830_32 *v1;
    uint64_t v2;

    if (a1->f0x57a_8 == 0) {
        sub_140af9f80(a1);
    }
    v1 = (struct s_1410c4830_32 *)sub_14532e230(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140afb160(v1);
    sub_1410c48c0(v1);
    sub_140af8c20(v1);
    v2 = v1->f0x12d8_64;
    if ((v2 >> 33) & 1) {
        sub_140af93b0(v1);
        v2 = v1->f0x12d8_64;
    }
    if ((v2 >> 35) & 1) {
        sub_1410c49c0(v1);
    }
    sub_140af8ee0(v1); return;
}

void sub_1410c48c0(struct s_1410c48c0_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2, v4;
    struct s_1410c48c0_33 *v3;
    struct s_1410c48c0_32 *v8;
    void *v11;

    v1 = a1->f0x127c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = *(ptr_u *)&g_14abb6918;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0) {
        if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (((v11 == NULL) | (v4 == 0)) == 0) {
                sub_1419dce80(v11 + v9 * v8->f0x8_32, v4, 1, 0, 0);
                a1->f0x127c_32 = 0x1ffff;
            }
        }
    }
    return;
}

void sub_1410c49c0(struct s_1410c49c0_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563);
    a1->f0x12d8_64 = ((uint64_t)v1 << 35) | (a1->f0x12d8_64 & 0xfffffff7ffffffff);
    if (v1 == 0) {
        if ((uint8_t)sub_1410c4a30(a1) != 0) {
            sub_142cf7cb0(a1); return;
        }
    }
    return;
}

int8_t sub_1410c4a30(struct s_1410c4a30_0 *a1)
{
    struct s_1410c4a30_33 *v1;
    struct s_1410c4a30_34 *v2;

    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
            v1 = *(ptr_u *)&g_14abb6918;
            v2 = (struct s_1410c4a30_34 *)sub_1401ee510(*(uint64_u *)&g_149dc5c30, (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
            if (v2 != NULL) {
                return (v2->f0x3e0_8 & 4) >> 2;
            }
        }
    }
    return 0;
}
