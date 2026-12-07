#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dde140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140164600.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"

void sub_140dde140(struct s_140dde140_0 *a1)
{
    struct s_140dde140_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[16];

    if (a1 != NULL) {
        v1 = (struct s_140dde140_32 *)sub_144e29d60(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14128acf0((void *)v1 + 16, 0);
            v2 = v1->f0x78_64;
            v3 = v1->f0x8_64;
            v4 = (uint32_t)v2 & 0x80;
            v1->f0x78_64 = v2 & 0xffffffffffffff7f;
            sub_140dde1d0(v3, v1->f0x84_8, local_38);
            VCALL(&v1->f0x10_64, 2)((void *)v1 + 16, local_38);
            v1->f0x78_64 = (v1->f0x78_64 & 0xffffffffffffff7f) | v4;
        }
    }
    return;
}

void sub_140dde1d0(uint64_t a1, uint8_t a2, void *a3)
{
    *(uint128_t *)a3 = 0;
    sub_140164600(a1, a2, a3); return;
}
