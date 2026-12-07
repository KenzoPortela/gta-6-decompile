#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a534a0.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70410.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"

void sub_142a534a0(void *a1, uint64_t a2)
{
    struct s_142a534a0_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142a53680(v1->f0xa8_64, v1->f0xb0_64, a2); return;
}

void sub_142a534c0(struct s_142a534c0_0 *a1)
{
    sub_1408e1630(*(uint64_u *)(a1->f0x10_64 + ((int64_t)(int32_t)a1->f0xc_32 << 4) - 8));
    a1->f0x18_8 = 1;
    return;
}

void *sub_142a534f0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a24ad0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void *sub_142a53530(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a25280(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a53570(struct s_142a53570_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint8_t local_48[32];

    if ((uint8_t)sub_142a25010(a1->f0xc_32, a1->f0x10_64, a3) == 0) {
        v1 = (void *)a5;
        sub_142a25070((void *)a1 + 64, a1->f0x0_64, a4, a3);
        *(v256_u *)local_48 = *(v256_u *)v1;
        sub_142a250a0(a1, a2, local_48);
    }
    return;
}

void *sub_142a535e0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a265b0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a53620(struct s_142a53620_0 *a1)
{
    sub_140c5fce0(*(uint64_u *)((a1->f0x48_64 != 0 ? (uint64_t)a1 + 64 : a1->f0x10_64 + ((int64_t)(int32_t)a1->f0xc_32 << 4) - 16) + 8)); return;
}

uint64_t sub_142a53650(void *a1, void *a2, void *a3)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    *(v256_u *)local_48 = *(v256_u *)a2;
    return VCALL(a1, 6)(a1, local_48, local_28);
}

void sub_142a53680(uint64_t a1, uint64_t a2, uint64_t a3)
{
    if (a2 == 0) {
        return;
    }
    if (a1 == 0) {
        ((fn_t)a2)(a3, a2, a3); return;
    }
    ((fn_t)a2)(a1, a3, a3); return;
}
