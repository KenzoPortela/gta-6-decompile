#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140f30ae0(void *a1)
{
    sub_140f30d20(a1);
    sub_140f30bf0(((char *)(a1)) + 8);
    sub_140f30b10(((char *)(a1)) + 16);
    return a1;
}

void sub_140f30b10(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        }
        sub_144da62a0(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_140f30bf0(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1465c3250 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1465c3250 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_1465c3250 *)(*(ptr_u *)a1));
    }
    ((struct class_1465c3250 *)(v6))->ctor(((void *)(*(uint64_u *)v1))); return;
}

void sub_140f30d20(void *a1)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = v4 + sub_144da62d0(v3, v5);
    *(uint64_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)a1;
    }
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)v1;
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((void *)(v6 + 8)));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((void *)(v6 + 24))); return;
}

void class_1465c3250::ctor(void *a2)
{
    uint32_t v1, v2, v6, v9, v12;
    uint64_t v3, v4, v5, v7, v8, v10, v11, v13, v14;

    v1 = (uint32_t)this->f0x8_8 - 1;
    if (v1 > 9) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        this->vt = ((struct class_1465c3250_vtbl *)((void *)&g_1465c3250));
        ((void (*)(FD_ANYARGS))sub_144da62a0)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, 76);
        v2 = this->f0x14_32;
        if (v2 == 0) {
            v3 = (uint64_t)&g_1465c3660;
        } else {
            v4 = this->f0x18_64;
            v5 = (uint64_t)v2 << 3;
            do {
                sub_140f30bf0(((void *)(v4)));
                v4 = v4 + 8;
                v5 = v5 - 8;
            } while (v5 != 0);
            v3 = (uint64_t)&g_1465c3660;
        }
        break;
    case 1:
        this->vt = ((struct class_1465c3250_vtbl *)((void *)&g_1465c3250));
        ((void (*)(FD_ANYARGS))sub_144da62a0)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, 76);
        v6 = this->f0x14_32;
        if (v6 == 0) {
            v3 = (uint64_t)&g_1465c3680;
        } else {
            v7 = this->f0x18_64;
            v8 = (uint64_t)v6 << 3;
            do {
                sub_140f30bf0(((void *)(v7)));
                v7 = v7 + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
            v3 = (uint64_t)&g_1465c3680;
        }
        break;
    case 2:
        this->vt = ((struct class_1465c3250_vtbl *)((void *)&g_1465c3250));
        ((void (*)(FD_ANYARGS))sub_144da62a0)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, 76);
        v9 = this->f0x14_32;
        if (v9 == 0) {
            v3 = (uint64_t)&g_1465c3690;
        } else {
            v10 = this->f0x18_64;
            v11 = (uint64_t)v9 << 3;
            do {
                sub_140f30bf0(((void *)(v10)));
                v10 = v10 + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
            v3 = (uint64_t)&g_1465c3690;
        }
        break;
    case 3:
        this->vt = ((struct class_1465c3250_vtbl *)((void *)&g_1465c3250));
        ((void (*)(FD_ANYARGS))sub_144da62a0)(*(uint64_u *)a2, ((char *)((void *)this)) + 24, 76);
        v12 = this->f0x14_32;
        if (v12 == 0) {
            v3 = (uint64_t)&g_1465c36a0;
        } else {
            v13 = this->f0x18_64;
            v14 = (uint64_t)v12 << 3;
            do {
                sub_140f30bf0(((void *)(v13)));
                v13 = v13 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
            v3 = (uint64_t)&g_1465c36a0;
        }
        break;
    case 4:
        v3 = (uint64_t)&g_1465c36b0;
        break;
    case 5:
        v3 = (uint64_t)&g_1465c36d0;
        break;
    case 6:
        v3 = (uint64_t)&g_1465c36e0;
        break;
    case 7:
        v3 = (uint64_t)&g_1465c36f0;
        break;
    case 8:
        v3 = (uint64_t)&g_1465c3710;
        break;
    case 9:
        v3 = (uint64_t)&g_1465c3720;
        break;
    default:
        __unreachable();
    }
    this->vt = ((struct class_1465c3250_vtbl *)((void *)v3));
    return;
}
