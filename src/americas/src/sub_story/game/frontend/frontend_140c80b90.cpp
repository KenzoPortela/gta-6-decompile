#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591140.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14230a660.h"

int8_t sub_140c80b90(struct s_140c80b90_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_1c[4];

    v1 = sub_140c80be0(((struct s_140c80be0_0 *)(a1)));
    sub_140c80bd0(local_1c);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_1c)   | (uint8_t)v1;
    return v2;
}

void sub_140c80bd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975418;
    return;
}

int8_t sub_140c80be0(struct s_140c80be0_0 *a1)
{
    struct s_140c80be0_32 *v1;
    uint8_t v2;
    uint32_t local_14;

    sub_140c80c20(&local_14);
    v1 = (struct s_140c80be0_32 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_14);
    if (v1 != NULL) {
        v2 = a1->f0x154_8 & v1->f0x3c_8;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140c80c20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685aaa0;
    return;
}

void *sub_140c80c30(struct s_14230a660_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_4;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        local_4 = a2;
        v1 = (void *)sub_14230a660(a1, &local_4);
    }
    return v1;
}

int8_t sub_140c80c60(struct s_140c80c60_0 *a1)
{
    struct s_140c80c60_32 *v1;
    uint8_t v2;
    uint8_t local_28[17];

    v1 = (struct s_140c80c60_32 *)sub_140c80cd0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x1c1_8;
    } else {
        ((struct class_146315380 *)((struct class_146315380 *)local_28))->ctor(a1);
        *(ptr_u *)local_28 = (void *)&g_1461af240;
        *(uint8_t *)&local_28[16] = 0;
        sub_140c80cb0(((struct s_140669d40_32 *)(a1->f0x78_64)), ((uint64_t)(local_28)));
        v2 = *(uint8_t *)&local_28[16];
    }
    return v2;
}

void sub_140c80cb0(struct s_140c80cb0_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_140c80d10(((void *)(a1->f0x0_64)), a1->f0x8_16, a2); return;
}

void *sub_140c80cd0(void *a1)
{
    uint8_t local_14[4];

    sub_140c80bd0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_140c80d10(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_140c80d10_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140591140_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v3 != NULL && v3->f0x30_64 != 0) {
            VCALL(v3, 9)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int32_t class_1461aa870::vf9(struct s_140108a20_32 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_2c);
    sub_140c80de0(&local_24);
    v1 = local_2c;
    if (v1 != local_24) {
        VCALL(a2, 1)(a2, &local_2c);
        sub_14105be90(&local_28);
        v2 = local_2c;
        if (v2 != local_28) {
            return (uint64_t)v2;
        }
        v3 = sub_140c80be0(((struct s_140c80be0_0 *)(sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64))))));
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x40_8;
    }
    a2->f0x10_8 = v3;
    return v3;
}
