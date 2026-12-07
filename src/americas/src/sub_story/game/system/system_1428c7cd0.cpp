#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c7cd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t class_1462fc810::vf30(struct s_140040120_33 *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_30[12];

    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    v1 = (void *)sub_1428c8150(this, a2, ((struct s_140123730_33 *)(local_30)));
    v2 = (void *)this->f0x8_64;
    v3 = VCALL(v2, 30)(v2, local_30, a3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (*(uint16_u *)&local_30[10] != 0) {
        v4 = *(uint64_u *)local_30;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return v3;
}

uint64_t class_1462fc810::vf32(struct s_140040120_33 *a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_30[12];

    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    v1 = (void *)sub_1428c8150(this, a2, ((struct s_140123730_33 *)(local_30)));
    v2 = (void *)this->f0x8_64;
    v3 = VCALL(v2, 32)(v2, local_30, a3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (*(uint16_u *)&local_30[10] != 0) {
        v4 = *(uint64_u *)local_30;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return v3;
}

uint64_t class_1462fc810::vf34(void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) == (uint64_t)local_118) {
        v1 = (void *)this->f0x8_64;
        v2 = VCALL(v1, 34)(v1, local_118, a3);
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t class_1462fc810::vf42()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 42)(v1);
}

uint64_t class_1462fc810::vf44(void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[264];

    v1 = ((uint64_t)(sub_140643c10(this, local_118, a2)));
    if (v1 == (uint64_t)local_118) {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 44)(v2, local_118);
    }
    return v1;
}

uint64_t class_1462fc810::vf46(void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) == (uint64_t)local_118) {
        v1 = (void *)this->f0x8_64;
        v2 = VCALL(v1, 46)(v1, local_118, a3);
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t class_1462fc810::vf52(struct s_140040120_33 *a2, uint64_t a3)
{
    uint16_t v1, v7;
    bool v2;
    void *v3, *v6, *v8, *v10, *v12;
    uint64_t v4, v5, v9, v11, v13, v14, v15, v16;
    uint8_t local_160[24];
    uint8_t local_148[264];

    v1 = a2->f0x8_16;
    v2 = v1 == 0;
    if (v2) {
        *(uint64_u *)local_160 = 0;
        *(uint32_u *)&local_160[8] = 0;
        v3 = NULL;
    } else {
        v4 = (uint64_t)v1 << 3;
        *(uint64_u *)&local_160[16] = a3;
        v3 = (void *)sub_144d9c140(8, v4);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v7 = a2->f0x8_16;
        *(uint64_u *)local_160 = 0;
        *(uint32_u *)&local_160[8] = 0;
        if (v7 != 0) {
            v8 = (void *)sub_144d9c140(8, (uint32_t)v7 << 3);
            *(uint16_u *)&local_160[10] = v7;
            *(ptr_u *)local_160 = v8;
            if (a2->f0x8_16 != 0) {
                v9 = 0;
                v10 = v3;
                do {
                    sub_140643c10(this, local_148, ((void *)(*(uint64_u *)(a2->f0x0_64 + (v9 << 3)))));
                    v9 = v9 + 1;
                    sub_140c1b970(v10, local_148);
                    v11 = *(uint64_u *)v10;
                    *(uint16_u *)&local_160[8] = v9;
                    *(uint64_u *)v8 = v11;
                    v10 = ((char *)(v10)) + 8;
                    v8 = ((char *)(v8)) + 8;
                } while (v9 < a2->f0x8_16);
            }
        }
    }
    v12 = (void *)this->f0x8_64;
    v13 = VCALL(v12, 52)(v12, local_160);
    if (*(uint16_u *)&local_160[10] != 0) {
        v14 = *(uint64_u *)local_160;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    if (v2) {
        return v13;
    }
    v15 = (uint32_t)v1 << 3;
    v16 = 0;
    do {
        sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v3)) + v16))));
        v16 = v16 + 8;
    } while (v15 != v16);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return v13;
}

uint64_t class_1462fc810::vf53(void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) != (uint64_t)local_118) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 53)(v2, local_118, a3);
    }
    return v1;
}

uint64_t class_1462fc810::vf57(void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_118[264];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) == (uint64_t)local_118) {
        v1 = (void *)this->f0x8_64;
        v2 = VCALL(v1, 57)(v1, local_118);
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t class_1462fc810::vf64()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 64)(v1);
}

uint64_t class_1462fc810::vf65()
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 65)(v1);
}

void sub_1428c8120(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2032);
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
}

void *sub_1428c8150(struct class_1462fc810 *a1, struct s_1428c8150_1 *a2, struct s_1428c8150_2 *a3)
{
    uint16_t v1, v3;
    void *v2, *v4, *v5, *v6;
    uint64_t v7, v8;

    v1 = a2->f0x8_16;
    v2 = (void *)sub_144f97130((uint32_t)v1 << 8);
    if (a3->f0xa_16 < v1) {
        v3 = a3->f0x8_16;
        v4 = (void *)a3->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v5;
    }
    a3->f0x8_16 = v1;
    if (a2->f0x8_16 != 0) {
        v6 = v2;
        v7 = 0;
        do {
            v8 = v7 << 3;
            sub_140643c10(a1, v6, ((void *)(*(uint64_u *)(a2->f0x0_64 + v8))));
            *(ptr_u *)(a3->f0x0_64 + v8) = v6;
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 256;
        } while (v7 < a2->f0x8_16);
    }
    return v2;
}
