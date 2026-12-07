#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144083b00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/network/network_144064ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145f02b70.h"

void sub_144083b00(struct class_14659e670 *a1, void *a2)
{
    uint64_t v1;

    if ((a1->f0x78_8 & 2) != 0) {
        sub_144fc1290(30, a2);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, a2,   &v1);
    a1->f0x68_32 = v1;
    return;
}

struct class_14659e670 *class_14659e670::ctor(void *a2)
{
    uint64_t v1;
    void *v2, *v3;

    ((struct class_14659e650 *)((struct class_14659e650 *)this))->ctor();
    this->vt = ((struct class_14659e670_vtbl *)((void *)&g_14659e670));
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x78_8 = this->f0x78_8 | 6;
    sub_144083b00(this, a2);
    if (this->f0x2a_16 == 0) {
        sub_145f02b70(((struct s_140145b90_0 *)(((char *)((void *)this)) + 32)), this->f0x28_16);
    }
    if (this->f0x8a_16 == 0) {
        v1 = this->f0x88_16;
        v2 = (void *)this->f0x80_64;
        v3 = (void *)sub_144d9c140(1, 100);
        memcpy(v3, v2, v1 * 100);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x8a_16 = 1;
        this->f0x80_64 = (uint64_t)v3;
    }
    return this;
}

struct class_14659e670 *class_14659e670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14659e670::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14659e670_vtbl *)((void *)&g_14659e670));
    this->sub_144083c70();
    if (this->f0x8a_16 != 0) {
        v1 = this->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14659e650 *)((struct class_14659e650 *)this))->dtor(); return;
}

void class_14659e670::sub_144083c70()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4, *v6;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)this->f0x20_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(((char *)(v4)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v4 = (void *)this->f0x20_64;
                v3 = this->f0x28_16;
            }
            *(uint64_u *)(((char *)(v4)) + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x28_16 = 0;
    this->f0x88_16 = 0;
    return;
}
