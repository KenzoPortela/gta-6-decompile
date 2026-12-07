#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f280.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f450.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"

void sub_14124f280(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v12;
    int32_t v2;
    int64_t v4;
    uint128_t v5;
    uint64_t v6, v7, v11, v15;
    struct s_14124f280_32 *v8;
    uint8_t v9;
    uint32_t v10, v14;
    struct s_14124f280_33 *v13;

    v1 = (void *)a5;
    if (a2 == NULL) {
        return;
    }
    v2 = 1 - a3;
    v3 = a1 + ((int64_t)a3 << 8);
    if ((*(uint8_t *)(v3 + 92) & 1) != 0) {
        if ((*(uint8_t *)(a1 + ((int64_t)v2 << 8) + 92) & 1) == 0) {
            v4 = (uint32_t)v2;
        } else {
            v4 = (uint32_t)a3;
        }
    } else {
        v4 = (uint32_t)a3;
    }
    sub_14124f450(a1, v4, (uint32_t)a3);
    v5 = sub_14124f450(a1, (uint32_t)v2, (uint32_t)a3);
    v6 = VCALL(a2, 3)(a2, 0x4bc594cb, (uint32_t)a3);
    v7 = VCALL(a2, 3)(a2, 0xc3628da0, v5);
    v8 = *(ptr_u *)(v3 + 40);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        if ((uint8_t)sub_1454275b0(*(uint64_u *)(v3 + 64)) != 0) {
            v10 = 22;
        } else {
            v10 = v8->f0x8_8;
        }
        sub_1409438a0(v10);
        v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x80f3c3e);
        v11 = sub_14077d830(v10);
        VCALL(a2, 3)(a2, 0xe6257238, (uint32_t)v11);
    }
    v12 = a1 + ((int64_t)v2 << 8);
    v13 = *(ptr_u *)(v12 + 40);
    if (v13 != NULL) {
        if ((uint8_t)sub_1454275b0(*(uint64_u *)(v12 + 64)) != 0) {
            v14 = 22;
        } else {
            v14 = v13->f0x8_8;
        }
        sub_1409438a0(v14);
        v9 = v9 | ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0xdc68b735);
        v15 = sub_14077d830(v14);
        VCALL(a2, 3)(a2, 0xa7f15f5d, (uint32_t)v15);
    }
    if (v1 != NULL) {
        *(uint8_t *)v1 = v9;
    }
    if (a4 != NULL) {
        *(uint8_t *)a4 = (uint8_t)v6 | (uint8_t)v7;
    }
    return;
}
