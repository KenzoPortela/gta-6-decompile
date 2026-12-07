#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"

int8_t class_1465d6b90__vf4(uint64_t a1, struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_140a7ba40_32 *v2;
    uint8_t v3;
    struct s_140a7ba40_33 *v4;
    uint64_t local_18;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_140a7ba40_32 *)sub_140a7bac0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (v2->f0x88_8 & 0x40) >> 6;
    } else {
        if (__builtin_expect(!!(sub_140a7bae0(v1) == 0), 1)) {
            if (__builtin_expect(!!(sub_140a7bb00(v1) == 0), 1)) {
                local_18 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1409749c0(a2, &local_18) != 0), 0)) {
                    v4 = (struct s_140a7ba40_33 *)local_18;
                    return (v4->f0x350_8 & 8) >> 3;
                }
            }
        }
        v3 = 0;
    }
    return v3;
}

void *sub_140a7bac0(struct s_140a7bac0_0 *a1)
{
    if (a1 == NULL || a1->f0x28_32 != 1) {
        a1 = NULL;
    }
    return (void *)a1;
}

uint64_t sub_140a7bae0(struct s_140a7bae0_0 *a1)
{
    if (a1 == NULL || a1->f0x28_32 != 5) {
        a1 = NULL;
    }
    return (uint64_t)a1;
}

uint64_t sub_140a7bb00(struct s_140a7bb00_0 *a1)
{
    if (a1 == NULL || a1->f0x28_32 != 4) {
        a1 = NULL;
    }
    return (uint64_t)a1;
}
