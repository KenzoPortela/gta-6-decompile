#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205b7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_141a02150.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_14205b7b0(uint64_t a1)
{
    void *v1, *v2, *v6, *v9, *v14;
    uint32_t v3, v5, v8, v10, v12, v15;
    uint64_t v4, v13;
    struct s_14205b7b0_32 *v7;
    struct s_14205b7b0_33 *v11;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v1) != 0) {
        return;
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_1454dcdb0(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (void *)(v4 + 96);
        sub_141a02150(v6, v1);
        v5 = *(uint32_u *)v2;
    }
    v7 = (struct s_14205b7b0_32 *)sub_144eb3780(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)sub_144db6280(v7->f0x8_64);
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v7 + 64;
    v10 = 0;
    do {
        v11 = (struct s_14205b7b0_33 *)sub_144db6390(v9, v10);
        if (v11 == NULL) goto continue_b8;
        v12 = v11->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v12) + 16) & 2) != 0) goto continue_b8;
        v13 = sub_1454dcdb0(v12);
        if (v13 != 0) {
            v14 = (void *)(v13 + 96);
            sub_141a02150(v14, v11);
        }
    continue_b8:
        v15 = v10 + 1;
        v10 = v15;
    } while (v8 != v10);
    return;
}
