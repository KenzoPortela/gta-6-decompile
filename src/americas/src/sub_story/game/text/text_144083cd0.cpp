#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144083cd0.h"
#include "americas/src/sub_story/game/control/control_140deee40.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"

void *class_14659e670::sub_144083cd0(void *a2, uint64_t a3)
{
    uint16_t v1, v5;
    struct class_1465a13c0 *v2;
    void *v3, *v4, *v6;

    v1 = this->f0x88_16;
    if (v1 >= this->f0x8a_16) {
        v2 = NULL;
    } else {
        v3 = (void *)this->f0x80_64;
        this->f0x88_16 = v1 + 1;
        v4 = ((char *)(v3)) + (uint64_t)v1 * 100;
        sub_144083d90(((struct s_144083dc0_0 *)(v4)));
        *(uint32_u *)(((char *)(v4)) + 24) = (uint32_t)sub_144fc1290(30, a2);
        *(uint64_u *)(((char *)(v4)) + 16) = 0;
        *(uint8_t *)(((char *)(v4)) + 28) = 12;
        *(uint64_u *)(((char *)(v4)) + 36) = a3;
        *(uint16_u *)(((char *)(v4)) + 30) = 1;
        v2 = (struct class_1465a13c0 *)sub_144f97130(16);
        if (v2 != NULL) {
            v2->f0x8_64 = (uint64_t)v4;
            v2->vt = ((struct class_1465a13c0_vtbl *)((void *)&g_1465a13c0));
        }
        v5 = this->f0x28_16;
        v6 = (void *)this->f0x20_64;
        this->f0x28_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = v2;
    }
    return (void *)v2;
}

void sub_144083d90(struct s_144083dc0_0 *a1)
{
    sub_144083dc0(a1);
    *(v256_u *)(((char *)((void *)a1)) + 60) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 36) = v256(0, 0, 0, 0);
    return;
}

void sub_144083dc0(struct s_144083dc0_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x1c_16 = 255;
    a1->f0x1e_32 = 0xffff0000;
    a1->f0x22_16 = 0;
    *(uint128_u *)a1 = 0;
    return;
}
