#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1df10.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_140e1df10(struct s_140e1df10_0 *a1)
{
    struct s_140e1df10_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e1df10_32 *)a1->f0x0_64;
    v2 = sub_140e1df40(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_140e1df40(struct s_140e1df40_0 *a1, struct s_140e1df40_1 *a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    void *v3, *v4;

    v1 = (uint64_t)a1 | (uint64_t)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((a2->f0x14_8 & 4) != 0), 0)) {
            v3 = (void *)a2->f0x28_64;
        } else {
            v3 = (void *)a2 + 40;
        }
        if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
            v4 = (void *)a1->f0x28_64;
        } else {
            v4 = (void *)a1 + 40;
        }
        v5 = strcmp(v4, v3);
        v2 = (uint32_t)v5 == 0;
    }
    return v2;
}
