#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfe770.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int32_t sub_143dfe770(struct s_143dfe770_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
    } else {
        v2 = (void *)a1 + 40;
    }
    v3 = strcmp(v2, "true");
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v3 == 0) {
        *(uint8_t *)a2 = v1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)strcmp(v2, "True") == 0) {
        *(uint8_t *)a2 = v1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint32_t)strcmp(v2, "false") != 0) {
        if ((uint32_t)strcmp(v2, "False") != 0) {
            return 0;
        }
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = 0;
    *(uint8_t *)a2 = v1;
    return (v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_143dfe7f0(struct s_143dfe7f0_0 *a1)
{
    struct s_143dfe7f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfe7f0_32 *)a1->f0x0_64;
    v2 = sub_143dfe770(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
