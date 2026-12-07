#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1450ea090.h"

int32_t sub_14021fd30(struct s_14021fd30_0 *a1)
{
    uint64_t v1, v5;
    struct s_14021fd30_32 *v2;
    uint32_t v3;
    void *v4;

    v1 = sub_1450ea090(a1, 0);
    if ((uint32_t)v1 >= (uint32_t)sub_14021fd90(a1->f0x20_64)) {
        return 0xffffffff;
    }
    v2 = (struct s_14021fd30_32 *)a1->f0x8_64;
    v3 = v2->f0x34_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)(v2->f0x38_64 + 64);
    v5 = 0;
    while (*(uint64_u *)v4 != 0) {
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0xffffffff;
        }
        v4 = v4 + 272;
    }
    return v5;
}

int32_t sub_14021fd90(struct s_14021fd90_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x8_8;
}
