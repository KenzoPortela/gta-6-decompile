#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

uint64_t sub_145f1b210(void *a1, void *a2)
{
    struct s_145f1b210_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v5;
    struct s_145f1b210_33 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = *(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc;
    v3 = sub_1454c8ab0(v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    v4 = v3 & v1->f0x8_64;
    v5 = (void *)v1 + (v4 << 6);
    v6 = v5 + 16;
    if (v6->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (*(uint64_u *)(v5 + 24) != v4) {
        return 0xffffffffffffffff;
    }
    v7 = v4;
    v8 = v4;
    for (;;) {
        if (v7 == v4) {
            if ((uint32_t)sub_140b83810((v6->f0x10_64 & 0xfffffffffffffffc) + 12, (*(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc) + 12) == 0) {
                return v8;
            }
        }
        v8 = v6->f0x0_64;
        if (v8 == -1) break;
        v9 = *(uint64_u *)a1 + (v8 << 6);
        v7 = *(uint64_u *)(v9 + 24);
        v6 = (struct s_145f1b210_33 *)(v9 + 16);
    }
    return 0xffffffffffffffff;
}
