#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_14044e720(struct s_14044e720_0 *a1, struct s_14044e720_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x94_8 >> 3;
    if ((v1 & (a3 ^ 1)) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        sub_14044e770((void *)a1 + ((a2->f0x20_32 & 3) << 4) + 16, a2);
        v3 = (a2->f0x8_32 & 0x8fffffff) | 0x30000000;
        a2->f0x8_32 = v3;
        v2 = v3;
    }
    return v2;
}

void sub_14044e770(struct s_14044e780_0 *a1, struct s_14044e780_1 *a2)
{
    sub_14044e780(a1, a2); return;
}

void sub_14044e780(struct s_14044e780_0 *a1, struct s_14044e780_1 *a2)
{
    struct s_14044e780_1 *v1;

    v1 = (struct s_14044e780_1 *)a1->f0x0_64;
    a2->f0x10_64 = (uint64_t)v1;
    a2->f0x18_64 = 0;
    if (v1 != NULL) {
        v1->f0x18_64 = (uint64_t)a2;
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    a2->f0xb_8 = a2->f0xb_8 | 0x80;
    return;
}
