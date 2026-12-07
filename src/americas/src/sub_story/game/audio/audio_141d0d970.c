#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_14116b4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8bc80.h"

void sub_141d0d970(struct s_141d0d970_0 *a1, void *a2)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4;
    uint64_t v3, v5, v10, v12;
    struct s_141d0d970_32 *v7;
    uint8_t v11;
    bool v13;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = (uint64_t)v1 << 2;
    sub_14116b4a0(local_38, v1);
    v4 = *(ptr_u *)&local_38[8];
    memcpy(v4, v2, v3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v4 + v5);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = v7->f0x0_64;
        v11 = a2 == NULL;
        v12 = v8 * v7->f0x8_32 + v10;
        v13 = v12 == (uint64_t)a2;
        if (v10 == 0) goto continue_b9;
        if ((v11 | v13) != 0) {
            sub_145a8bc80(a1, v12);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v3 != v5);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
