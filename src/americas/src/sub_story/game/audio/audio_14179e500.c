#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179e500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"

void sub_14179e500(struct class_1463c0050 *a1)
{
    struct s_14179e500_32 *v1;
    uint16_t v2, v3;
    void *v4, *v12;
    uint64_t v5, v6;
    uint32_t v7, v9, v10, v11;
    struct s_14179e500_33 *v8;

    v1 = (struct s_14179e500_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0) == 0) {
        return;
    }
    v2 = a1->f0x140_16;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x3c_32;
    v4 = (void *)a1->f0x138_64;
    v5 = (uint32_t)v2 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(v4 + v6);
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = *(ptr_u *)&g_14ab83d70;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff) goto continue_b9;
        v11 = v8->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b9;
        v12 = (void *)v8->f0x0_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_14179e5c0(*(uint32_u *)(v12 + v9 * v8->f0x8_32 + 348), !((v3 >> 10) & 1));
        }
    continue_b9:
        v6 = v6 + 4;
    } while (v5 != v6);
    return;
}

void sub_14179e5c0(uint32_t a1, uint8_t a2)
{
    struct s_14179e5c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1454f4350_0 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_1454f4350_0 *)sub_145162130(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_1454f4350(v5, a2); return;
            }
        }
    }
    return;
}
