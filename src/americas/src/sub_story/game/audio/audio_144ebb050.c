#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebb050.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14072e550.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"

void sub_144ebb050(struct s_144ebb050_0 *a1)
{
    uint32_t v1, v10, v14;
    uint64_t v2, v4, v6, v7, v8, v9, v12, v13;
    void *v3;
    int32_t v5, v11;
    uint8_t local_468[36];
    uint8_t local_444[1060];

    *(uint32_u *)&local_444[1056] = 0;
    v1 = a1->f0x68_32;
    if (v1 == 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x68_32, 0));
        return;
    }
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 3) + 108;
    v3 = (void *)a1 + 108;
    do {
        v4 = *(uint64_u *)v3;
        v5 = *(uint32_u *)&local_444[1056];
        if (__builtin_expect(!!(v5 != 0), 1)) {
            v6 = (uint64_t)local_444;
            v7 = (int64_t)v5 << 3;
            do {
                if (*(uint32_u *)(v6 + 4) != (uint32_t)(v4 >> 32)) goto continue_144ebb0b5;
                v8 = v6 - (uint64_t)local_444;
                if ((~v8 & 0x7fffffff8) == 0) break;
                v9 = (uint64_t)local_468 + (v8 & 0x7fffffff8) + 36;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 >= (uint32_t)v4 ? (uint32_t)v4 : v10;
                goto continue_144ebb0fe;
            continue_144ebb0b5:
                v6 = v6 + 8;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        *(uint32_u *)&local_444[1056] = v5 + 1;
        *(uint64_u *)(local_468 + ((int64_t)v5 << 3) + 36) = v4;
    continue_144ebb0fe:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != v2);
    v11 = *(uint32_u *)&local_444[1056];
    if (v11 != 0) {
        v12 = (uint64_t)local_468 + ((int64_t)v11 << 3) + 36;
        v13 = (uint64_t)local_444;
        do {
            v14 = *(uint32_u *)v13;
            sub_144ebb160(sub_144dccaf0(*(uint32_u *)(v13 + 4)), v14);
            v13 = v13 + 8;
        } while (v13 != v12);
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x68_32, 0));
    return;
}

void sub_144ebb160(struct s_144ebb160_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint16_t v3;
    struct s_144ebb160_32 *v4;

    v1 = a1->f0x7d8_32;
    a1->f0x7d8_32 = a2 < v1 ? a2 : v1;
    v2 = 0;
    do {
        v3 = *(uint16_u *)((void *)a1 + (v2 << 1) + 1064);
        if (v3 == 0xffff) goto continue_b2;
        v4 = (struct s_144ebb160_32 *)sub_144dccae0(v3);
        if (v4 == NULL) goto continue_b2;
        v5 = sub_144dccaf0(v4->f0x18_16);
        if (v5 != 0) {
            sub_144ebb160(v5, a2);
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 96);
    return;
}
