#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140958bc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/audio/audio_14253cb80.h"

void sub_140958bc0(struct s_14253ce30_1 *a1, uint8_t a2)
{
    int32_t v1, v4;
    void *v2, *v5;
    int64_t v3;

    v1 = *(uint32_u *)&g_1495874f8;
    if (((v1 > 0) & a2) != 1) {
        return;
    }
    v2 = (void *)&g_1495871d8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)v2;
        if ((uint8_t)sub_140958c30(v5) != 0) {
            sub_14253ce20(v5, a1);
            v4 = *(uint32_u *)&g_1495874f8;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    return;
}

int8_t sub_140958c30(void *a1)
{
    return sub_140958c40(a1 + 1024);
}

int8_t sub_140958c40(struct s_140958c40_0 *a1)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5;

    if (__builtin_expect(!!((a1->f0xa4_8 & 0x28) == 0), 1)) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    v1 = a1->f0x80_32;
    if (v1 < 1) {
        rax = 0;
        return (uint8_t)rax & 1;
    }
    v2 = ((int64_t)v1 << 5) - 32;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1 + v3;
        v5 = (*(uint8_t *)(v4 + 16) ^ 1) | *(uint8_t *)(v4 + 17);
        rax = (rax & 0xffffffffffffff00) | v5;
        if ((v5 & 1) != 0) {
            return (uint8_t)rax & 1;
        }
        if (v2 != v3) {
            v3 = v3 + 32;
        } else {
            break;
        }
    }
    return (uint8_t)rax & 1;
}
