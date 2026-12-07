#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

void sub_140a96670(struct s_140a96670_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x208_64;
    v4 = a1->f0x0_8;
    if ((v3 >> 21) & 1) {
        v5 = a1->f0xe8_32;
        v6 = a1->f0xe4_32;
        v7 = (v4 & 2) == 0 ? v6 : (v5 == 0 ? v6 : v5);
        *(uint32_u *)a2 = v7;
        if (v7 != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((v3 >> 24) & 1), 1)) {
        v8 = a1->f0xf0_32;
        v9 = a1->f0xec_32;
        v10 = (v4 & 2) == 0 ? v9 : (v8 == 0 ? v9 : v8);
        *(uint32_u *)a2 = v10;
        if (v10 != 0) {
            return;
        }
    }
    v11 = a1->f0xe0_32;
    v12 = a1->f0xdc_32;
    v2 = (v4 & 2) == 0 ? v12 : (v11 == 0 ? v12 : v11);
    *(uint32_u *)a2 = v2;
    return;
}
