#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"

int8_t sub_1419db220(struct s_1419db220_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1419db2d0(a1->f0x16c_32, a1->f0x170_64);
    v2 = (uint8_t)sub_1419db260(a1->f0xe8_64) & (uint8_t)v1;
    return v2;
}

int8_t sub_1419db260(void *a1)
{
    struct s_1419db260_32 *v1;
    uint8_t v2;

    v1 = (struct s_1419db260_32 *)sub_1419db280(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_8;
    }
    return v2;
}

void *sub_1419db280(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_1419db2c0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1419db2c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974718;
    return;
}

int32_t sub_1419db2d0(int32_t a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_1405c63d0((uint32_t)a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        v2 = VTCALL(v3, 22)(v1, v3, 0)   != 0;
    }
    return v2;
}
