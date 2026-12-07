#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145332100.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_145332100(void)
{
    struct s_145332100_32 *v1;
    int32_t v2;
    uint32_t v3, v4;
    void *v5, *v6, *v7, *v8;

    if (*(uint64_u *)&g_147bdf720 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_147bdf728;
    v2 = 4;
    v3 = 0;
    do {
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_147bdf720;
            *(ptr_u *)&g_147bdf728 = v1;
        }
        v4 = v1->f0x10_32;
        v5 = (void *)v1 + (uint64_t)v4 * 48;
        if (*(uint16_u *)(v5 + 60) > 64) {
            sub_145296600(v5 + 24);
            v2 = v2 - 1;
        }
        v6 = (void *)v1 + (~v4 & 1) * 48;
        v7 = v6 + 24;
        if (*(uint16_u *)(v6 + 60) > 64) {
            sub_145296600(v7);
            v2 = v2 - 1;
        }
        if (v1->f0x104_16 > 64) {
            v8 = (void *)v1 + 224;
            sub_145296600(v8);
            v2 = v2 - 1;
        }
        v1 = *(ptr_u *)(*(uint64_u *)&g_147bdf728 + 480);
        *(ptr_u *)&g_147bdf728 = v1;
        if (v3 > 30) break;
        v3 = v3 + 1;
    } while (v2 > 0);
    return;
}
