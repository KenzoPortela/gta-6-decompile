#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436539d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"

void sub_1436539d0(struct s_1436539d0_0 *a1)
{
    void *v1, *v3, *v7, *v8;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_1436539d0_32 *v6;

    v1 = (void *)a1->f0xb0_64;
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = *(uint64_u *)8;
        v3 = v1;
        v5 = (uint64_t)v2 << 3;
        for (;;) {
            v6 = *(ptr_u *)v3;
            if (v6 != NULL && v6->f0x8_64 == v4) break;
            if (v5 == 8) {
                return;
            }
            v3 = v3 + 8;
            v5 = v5 - 8;
        }
    }
    v7 = v1 + ((uint64_t)v2 << 3);
    if (v3 == v7) {
        return;
    }
    v8 = v3 + 8;
    memmove(v3, v8, v7 - (uint64_t)v8);
    a1->f0xac_32 = a1->f0xac_32 - 1;
    return;
}
