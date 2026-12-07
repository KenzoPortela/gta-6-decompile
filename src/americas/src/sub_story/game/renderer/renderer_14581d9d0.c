#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"

void sub_14581d9d0(struct class_1463bf710 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2, v5;
    struct s_14581d9d0_32 *v6;
    void *v9;

    sub_144ecf9d0(a1);
    v1 = a1->f0x158_32;
    if (v1 == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v2 << 2) + 348);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            sub_145991280(a1->f0x10_64, v9 + (uint32_t)v5 * v6->f0x8_32, a1->f0x308_64);
            v3 = a1->f0x158_32;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144ecf9b0(); return;
}
