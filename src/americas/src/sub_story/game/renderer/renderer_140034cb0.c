#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

int32_t sub_140034cb0(struct s_140034cb0_0 *a1, struct s_140034cb0_1 *a2, struct s_140034cb0_2 *a3)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    void *v5, *v7, *v8;

    if (__builtin_expect(!!((a3->f0x4_32 | a2->f0x4_32) != 0), 0)) {
        a2->f0x4_32 = 0;
        a3->f0x4_32 = 0;
    }
    if (a1->f0x64_32 == 0) {
        return a2->f0x4_32;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x68_64 + v1;
        if (*(uint8_t *)(*(uint64_u *)v3 + 26) != 2) goto continue_140034d13;
        v4 = a2->f0x4_32;
        if (v4 != a2->f0x0_32) {
            v5 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v4 + 1;
            *(uint64_u *)(v5 + ((uint64_t)v4 << 3)) = *(uint64_u *)(v3 + 24);
        }
        v6 = a3->f0x4_32;
        if (v6 != a3->f0x0_32) {
            v7 = (void *)a1->f0x68_64;
            v8 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v6 + 1;
            *(uint64_u *)(v8 + ((uint64_t)v6 << 3)) = *(uint64_u *)(v7 + v1);
        }
    continue_140034d13:
        v2 = v2 + 1;
        v1 = v1 + 56;
    } while (v2 < a1->f0x64_32);
    return a2->f0x4_32;
}
