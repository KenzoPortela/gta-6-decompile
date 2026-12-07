#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"

void sub_143d43550(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d43550_32 *v2;
    void *v5, *v7;
    uint64_t v6;
    struct s_143d43550_33 *v8;
    struct s_145269840_3 *v9;
    uint32_t local_4;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_4 = 32;
    v7 = v5 + v6;
    v8 = *(ptr_u *)(v7 + 40);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_145269840_3 *)v8->f0x8_64;
    }
    sub_1452697f0(v8, v7, v9, &local_4);
    return;
}
