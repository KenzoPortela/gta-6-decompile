#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"

int8_t sub_140d2bd10(struct s_140d2bd10_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140d2bd10_32 *v2, *v4, *v6, *v8, *v9;
    bool v3;
    uint8_t v5, v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 7), 1)) {
        return 0;
    }
    v1 = a2;
    switch (v1) {
    case 0:
        return 1;
    case 1:
        v2 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v3 = v2->f0x30_32 == 3;
        return v3;
    case 2:
        v2 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v3 = v2->f0x30_32 == 2;
        return v3;
    case 3:
        v2 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v3 = v2->f0x30_32 == 1;
        return v3;
    case 4:
        v4 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v5 = v4->f0x34d_8;
        return (v5 & 0x10) >> 4;
    case 5:
        v6 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v7 = v6->f0x352_8;
        break;
    case 6:
        v8 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v7 = v8->f0x362_8;
        break;
    case 7:
        v9 = (struct s_140d2bd10_32 *)a1->f0x10_64;
        v5 = v9->f0x35b_8;
        return (v5 & 0x10) >> 4;
    default:
        __unreachable();
    }
    return (v7 & 0x20) >> 5;
}
