#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145ec2d00(struct s_145ec2d00_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_145ec2d70(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 5);
    *(uint16_u *)(v4 + 16) = 0;
    *(uint8_t *)(v4 + 18) = 0;
    *(uint64_u *)(v4 + 20) = 0xffffffff00000000;
    *(uint16_u *)(v4 + 28) = 0xffff;
    return v4;
}

void sub_145ec2d70(struct s_145ec2d70_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v7;
    struct s_145ec2d70_32 *v6;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        memcpy(v3, v1, v4 << 5);
    }
    if (a3 != a2) {
        v5 = v4 << 5;
        v6 = v3 + v5;
        v7 = v2 - v5;
        do {
            if (v6 != NULL) {
                v6->f0x10_16 = 0;
                v6->f0x12_8 = 0;
                v6->f0x14_64 = 0xffffffff00000000;
                v6->f0x1c_16 = 0xffff;
            }
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
