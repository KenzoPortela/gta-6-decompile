#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d9330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"

void sub_1423d9330(struct class_1461cf360 *a1, void *a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v10, *v21;
    uint32_t v2, v7, v8, v11, v14, v16, v19, v20;
    uint64_t v5, v6, v13, v15, v18;
    int32_t v9, v17;
    bool v12;

    v1 = (void *)a1 + 176;
    sub_140004b40(v1);
    v2 = a1->f0xd4_32;
    if ((int32_t)v2 < 1) {
        *(uint32_u *)a2 = 0x3fffff;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0xd8_64;
    v4 = (void *)a1->f0x70_64;
    v5 = a1->f0x88_64;
    v6 = 0;
    v7 = 0xffffffff;
    v8 = 0xffffffff;
    do {
        v9 = *(uint32_u *)(v3 + (v6 << 2)) & 0x3fffff;
        v10 = v4 + (v9 == 4194303 ? -1 : v9) * v5;
        v11 = *(uint32_u *)(v10 + 44);
        v12 = v11 >= v8;
        v13 = *(uint64_u *)(v10 + 16);
        v14 = v13 == 0 ? v7 : (v12 ? v7 : (uint32_t)v6);
        v6 = v6 + 1;
        v7 = v14;
        v8 = v13 != 0 ? (v12 ? v8 : v11) : v8;
    } while (v2 != v6);
    if (v14 != -1 && (a3 != 0 || v2 >= a1->f0xf4_32)) {
        v15 = (uint64_t)v14 << 2;
        v16 = *(uint32_u *)(v3 + v15);
        *(uint32_u *)a2 = v16;
        v17 = v16 & 0x3fffff;
        v18 = (uint64_t)v4 + v5 * (v17 != 4194303 ? v17 : -1) + 41;
        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
        v19 = a1->f0xd4_32 - 1;
        if (v19 == v14) {
            v20 = v14;
        } else {
            v21 = (void *)a1->f0xd8_64;
            *(uint32_u *)(v21 + v15) = *(uint32_u *)(v21 + ((uint64_t)v19 << 2));
            v20 = a1->f0xd4_32 - 1;
        }
        a1->f0xd4_32 = v20;
        sub_144d9dab0(v1); return;
    }
    *(uint32_u *)a2 = 0x3fffff;
    sub_144d9dab0(v1); return;
}

int8_t sub_1423d9470(struct class_1461cf360 *a1)
{
    uint32_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1423d9330(a1, &local_20, 1);
    v1 = local_20;
    v2 = v1 & 0x3fffff;
    if (v2 != 0x3fffff) {
        if ((uint8_t)sub_14503f4a0(a1->f0x8_32, v1) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_1c, v1);
            sub_144f665e0(local_1c);
        }
    }
    return v2 != 0x3fffff;
}

void sub_1423d94e0(struct class_1461cf360 *a1)
{
    do {
    } while ((uint8_t)sub_1423d9470(a1) != 0);
    return;
}
