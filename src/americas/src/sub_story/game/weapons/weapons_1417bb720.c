#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb720.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_141921a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

void sub_1417bb720(void *a1)
{
    uint32_t local_14;

    sub_144f61e80(&local_14);
    sub_1417bb760(sub_144f61f30(local_14) + 1064, a1); return;
}

void sub_1417bb760(uint64_t a1, void *a2)
{
    uint32_t v1, v11;
    struct s_1417bb760_32 *v2;
    uint64_t v3, v5;
    void *v4, *v6, *v7, *v8;
    struct s_14139b230_0 *v9, *v10;
    struct s_14139b230_0 *v12;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1417bb760_32 *)sub_1455315b0(a1, (uint32_t)(int8_t)v1);
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = sub_141921a60(v2->f0x4_32, v2->f0x8_64, v1);
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint32_u *)a2 = 0;
    v4 = (void *)v2->f0x8_64;
    v5 = v2->f0x4_32;
    v6 = (void *)(v3 + 8);
    v7 = v4 + (v5 << 3);
    if (v6 != v7) {
        do {
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            v10 = *(ptr_u *)v6;
            if (v9 == v10) goto continue_b7;
            *(uint64_u *)v6 = 0;
            *(ptr_u *)v8 = v10;
            if (v9 != NULL) {
                sub_14139b230(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v6 != v7);
        v5 = v2->f0x4_32;
        v4 = (void *)v2->f0x8_64;
    }
    v11 = (uint32_t)v5 - 1;
    v2->f0x4_32 = v11;
    v12 = *(ptr_u *)(v4 + ((uint64_t)v11 << 3));
    if (v12 == NULL) {
        return;
    }
    sub_14139b230(v12);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48); return;
}
