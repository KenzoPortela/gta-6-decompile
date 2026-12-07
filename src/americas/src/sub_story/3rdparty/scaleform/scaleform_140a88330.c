#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88330.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_140686300.h"

void sub_140a88330(struct s_140a88330_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3;
    struct s_140a88330_32 *v6;

    v1 = a1->f0x68_64;
    if (((uint8_t)v1 & 0x40) != 0) {
        a1->f0x68_64 = v1 & 0xffffffffbfffffff;
        return;
    }
    v2 = a1->f0x2b4_32;
    v3 = (void *)a1->f0x2b8_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x2b4_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    a1->f0x68_64 = v1 & 0xfffffffffbffffbf;
    sub_140a883d0(a1);
    v6 = (struct s_140a88330_32 *)a1->f0x18_64;
    v1 = a1->f0x68_64;
    if (v6->f0x43c_32 != 8 || (v6->f0x497_8 & 0x10) == 0 || !((v1 >> 25) & 1)) {
        a1->f0x5c_64 = 0xbf800000bf800000;
        v1 = v1 & 0xffffffffffe7ffff;
    }
    a1->f0x68_64 = v1 & 0xffffffffbfffffff;
    return;
}

void sub_140a883d0(struct s_140a883d0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x68_64;
    a1->f0x68_64 = v1 & 0xfffffffbdfffffff;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0x330_32 = 0xbf800000;
        a1->f0x68_64 = v1 & 0xfffffffbdfdffffe;
    }
    return;
}
