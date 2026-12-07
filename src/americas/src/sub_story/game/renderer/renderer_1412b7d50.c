#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7d50.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int32_t sub_1412b7d50(struct s_1412b7d50_0 *a1)
{
    struct s_1412b7d50_32 *v1;
    int64_t v2;

    v1 = (struct s_1412b7d50_32 *)a1->f0x0_64;
    v2 = sub_1412b7d80(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_1412b7d80(struct s_1412b7d80_0 *a1, struct s_1412b7d80_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    int32_t v4;

    if (a1 == NULL) {
        v1 = -(int32_t)(a2 != NULL);
    } else if (a2 == NULL) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
            v2 = (void *)a2->f0x28_64;
        } else {
            v2 = (void *)a2 + 40;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v3 = (void *)a1->f0x28_64;
        } else {
            v3 = (void *)a1 + 40;
        }
        v4 = (uint32_t)strcmp(v3, v2);
        v1 = v4 < 1 ? (int32_t)-(int32_t)(v4 != 0) : 1;
    }
    return v1;
}
