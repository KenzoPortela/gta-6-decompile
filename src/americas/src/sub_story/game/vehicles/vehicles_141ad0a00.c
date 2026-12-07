#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1400c0340.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_141ad0a00(struct s_141ad0a00_0 *a1, struct s_14582ca10_0 *a2, struct s_141ad0a00_2 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    uint32_t local_2c;

    if (a2 == NULL || a3 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_1485684e8 != 1) {
        v1 = 0;
    } else {
        sub_140f0d1b0(a3->f0x10_64, &local_2c);
        v2 = local_2c;
        v1 = ((uint64_t)&local_2c & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 != 0) {
            v3 = a3->f0x20_32;
            if (a1->f0x218_32 != v3) {
                a1->f0x218_32 = v3;
                v4 = sub_14582ca50(a2);
                v5 = sub_14582ca10(a2);
                sub_141ad0a90(a1, v2, (uint8_t)v4, (uint8_t)v5);
            }
        }
    }
    return v1;
}

void sub_141ad0a90(struct s_141ad0a90_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint8_t local_41;

    v1 = (void *)a1 + 120;
    local_41 = a4;
    sub_141cebc00(v1, 0, 0, 0);
    v2 = (void *)a1 + 136;
    a1->f0x84_32 = 0;
    sub_141cebc00(v2, 0, 0, 0);
    v3 = (void *)a1 + 152;
    v4 = (void *)a1 + 440;
    v5 = (void *)a1 + 456;
    a1->f0x94_32 = 0;
    if (a3 == 0) {
        sub_141cebc00(v3, 0, 0, 0);
        a1->f0xa4_32 = 0;
        sub_141cebc00(v4, 0, 0, 0);
        a1->f0x1c4_32 = 0;
        sub_141cebc00(v5, 0, 0, 0);
        a1->f0x1d4_32 = 0;
        sub_141cebc00((void *)a1 + 376, 0, 0, 0);
        a1->f0x184_32 = 0;
    } else {
        sub_141cebc00(v3, 0xbac2b791, a2, 0xd609028b);
        a1->f0xa4_32 = 0;
        sub_141cebc00(v4, 0x2387f7c1, a2, 0xd609028b);
        a1->f0x1c4_32 = 0;
        sub_141cebc00(v5, 0x9eee75df, a2, 0xd609028b);
        a1->f0x1d4_32 = 0;
        if (a4 != 0) {
            sub_141cebc00(v1, 0x52bc41fa, a2, 0xd609028b);
            a1->f0x84_32 = 0;
            sub_141cebc00(v2, 0x52bc41fa, a2, 0x994edfe1);
            a1->f0x94_32 = 0;
        }
        sub_143307240((void *)a1 + 376, 0x583da02, a2, 0xd609028b);
    }
    if (a1->f0xbc_32 != 0x151386ec || a1->f0xc0_32 != a2 || a1->f0xc4_32 != 0xd609028b) {
        sub_141cebc00((void *)a1 + 188, 0x151386ec, a2, 0xd609028b);
        a1->f0xc8_64 = 0;
    }
    if (a1->f0xd0_32 != 0x151386ec || a1->f0xd4_32 != a2 || a1->f0xd8_32 != 0x994edfe1) {
        sub_141cebc00((void *)a1 + 208, 0x151386ec, a2, 0x994edfe1);
        a1->f0xdc_64 = 0;
    }
    sub_141cebc00((void *)a1 + 56, 0x9752184e, a2, 0xd609028b);
    a1->f0x44_32 = 0;
    sub_141cebc00((void *)a1 + 72, 0x9752184e, a2, 0x994edfe1);
    a1->f0x54_32 = 0;
    sub_141cebc00((void *)a1 + 88, 0x993c7b64, a2, 0xd609028b);
    a1->f0x64_32 = 0;
    sub_141cebc00((void *)a1 + 104, 0x993c7b64, a2, 0x994edfe1);
    a1->f0x74_32 = 0;
    sub_141cebc00((void *)a1 + 472, a1->f0x1d8_32, a2, a1->f0x1e0_32);
    a1->f0x1e4_32 = 0;
    sub_141cebc00((void *)a1 + 488, a1->f0x1e8_32, a2, a1->f0x1f0_32);
    a1->f0x1f4_32 = 0;
    return;
}
