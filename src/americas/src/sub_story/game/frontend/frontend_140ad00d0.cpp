#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ad00d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14430de10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465c64e0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_140ad00d0_32 *v1, *v3;
    struct s_140ad00d0_33 *v2;
    struct s_140ad00d0_34 *v4;
    uint32_t v5, v10;
    void *v6, *v11, *v12;
    uint64_t v7, v8, v13, v14;
    uint16_t v9;

    v1 = (struct s_140ad00d0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return this->f0x20_8;
    }
    v2 = (struct s_140ad00d0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_140ad00d0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return this->f0x20_8;
        }
        v3 = (struct s_140ad00d0_32 *)sub_14430de10(((struct s_14430de10_0 *)(v1->f0x20_64)));
        if (v3 == NULL) {
            v1 = v3;
            return this->f0x20_8;
        }
        v1 = v3;
    } else {
        v4 = (struct s_140ad00d0_34 *)v2->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b8;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v3 = ((struct s_140ad00d0_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (__builtin_expect(!!(v3 != NULL), 1)) {
                    v1 = (struct s_140ad00d0_32 *)VCALL(v3, 0)(v3, 0xfd5ee426);
                    if ((uint8_t)(uint64_t)v1 != 0) goto break_b12;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b8:
            v4 = (struct s_140ad00d0_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                return this->f0x20_8;
            }
        }
    }
break_b12:
    v9 = this->f0x18_16;
    if (v9 == 0) {
        return this->f0x20_8;
    }
    v10 = v3->f0x24_32;
    v11 = (void *)this->f0x10_64;
    v12 = (void *)v3->f0x28_64;
    v13 = (uint32_t)v9 << 2;
    v14 = 0;
    for (;;) {
        v1 = (struct s_140ad00d0_32 *)sub_140ad01b0(v10, v12, *(uint32_u *)(((char *)(v11)) + v14));
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v14 = v14 + 4;
        if (v13 == v14) {
            return this->f0x20_8;
        }
    }
    return this->f0x20_8 ^ 1;
}

int32_t sub_140ad01b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = 1;
        v1 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = ((char *)(a2)) + (v3 << 3);
            if (*(uint32_u *)(((char *)(v4)) - 8) == a3) {
                if ((uint8_t)sub_140006170(*(uint32_u *)(((char *)(v4)) - 4)) != 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < v2);
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
