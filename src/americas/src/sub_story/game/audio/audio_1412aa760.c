#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412aa760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"

void sub_1412aa760(struct s_1404fea20_0 *a1, struct s_1412aa820_0 *a2, void *a3, void *a4)
{
    float v1, v2;
    struct s_1412aa760_32 *v3;
    struct s_1412aa760_33 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        local_30 = 0xbf800000;
        local_2c = 0xbf800000;
        sub_1404fea20(a1, 0x4ed90d92, &local_2c);
        sub_1404fea20(a1, 0xa0165cff, &local_30);
        v1 = as_f32(local_2c);
        if (v1 != -1.0f) {
            v2 = as_f32(local_30);
            if (v2 != -1.0f) {
                *(float_u *)a3 = v1;
                *(float_u *)a4 = v2;
            }
        }
    } else {
        if (a2 == NULL) {
            return;
        }
        v3 = (struct s_1412aa760_32 *)sub_1412aa820(a2);
        v4 = (struct s_1412aa760_33 *)sub_1412aa850(a2);
        if (v3 != NULL) {
            *(uint32_u *)a3 = v3->f0x4_32;
        }
        if (v4 != NULL) {
            *(uint32_u *)a4 = v4->f0x4_32;
        }
    }
    return;
}

void *sub_1412aa820(struct s_1412aa820_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            if (*(uint32_u *)v2 == 0x4ed90d92) {
                return v2;
            }
            v2 = v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    return NULL;
}

void *sub_1412aa850(struct s_1412aa850_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            if (*(uint32_u *)v2 == 0xa0165cff) {
                return v2;
            }
            v2 = v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    return NULL;
}
