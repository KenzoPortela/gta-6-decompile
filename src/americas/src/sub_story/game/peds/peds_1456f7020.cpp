#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456f7020.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84be0.h"

void class_146396e20::vf19()
{
    struct s_1456f7020_32 *v1;
    struct s_1456f7070_1 *v2;
    struct s_1456f7070_1 *v3;

    if ((this->f0x20_8 & 1) == 0) {
        return;
    }
    this->vf16();
    v1 = (struct s_1456f7020_32 *)this->f0x8_64;
    v2 = (struct s_1456f7070_1 *)v1->f0xa8_64;
    if (v2 != NULL) {
        sub_1456f7070(this, v2);
        v1 = (struct s_1456f7020_32 *)this->f0x8_64;
    }
    v3 = (struct s_1456f7070_1 *)v1->f0xb0_64;
    if (v3 != NULL) {
        sub_1456f7070(this, v3); return;
    }
    return;
}

void sub_1456f7070(struct class_146396e20 *a1, struct s_1456f7070_1 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v6, v7;
    uint16_t v4;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0xc5cafb2c)   != 0) {
        v1 = a1->f0x14_32;
        v2 = (void *)a1->f0x18_64;
        local_38 = *(uint128_u *)(((char *)((void *)a2)) + 32);
        if (sub_145a84c70(v1, v2, &local_38) == 0) {
            if (v1 == a1->f0x10_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 16)), (v1 > 1 ? v1 >> 1 : 1) + v1);
                v3 = a1->f0x14_32;
                v2 = (void *)a1->f0x18_64;
            } else {
                v3 = v1;
            }
            a1->f0x14_32 = v3 + 1;
            *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
        }
    } else {
        v4 = a2->f0x10_16;
        if (v4 != 0) {
            v5 = (void *)a2->f0x8_64;
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            do {
                sub_1456f7070(a1, ((struct s_1402d95b0_34 *)(*(uint64_u *)(((char *)(v5)) + v7))));
                v7 = v7 + 8;
            } while (v6 != v7);
        }
    }
    return;
}
