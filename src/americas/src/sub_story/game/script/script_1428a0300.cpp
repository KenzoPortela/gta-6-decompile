#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1462fa8d0::dtor()
{
    struct class_1462fa760 *v1;
    struct class_1462fb3c0 *v2;
    struct class_1462fb400 *v3;
    uint32_t v4, v6, v9;
    void *v5, *v7;
    uint64_t v8, v10;

    this->vt = ((struct class_1462fa8d0_vtbl *)((void *)&g_1462fa8d0));
    sub_141cd6a20(this);
    v1 = (struct class_1462fa760 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    this->f0x10_64 = 0;
    v2 = (struct class_1462fb3c0 *)this->f0x30_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0x30_64 = 0;
    v3 = (struct class_1462fb400 *)this->f0x38_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    this->f0x38_64 = 0;
    v4 = this->f0x44_32;
    v5 = (void *)(this->f0x48_64 + 16);
    v6 = v4;
    while (v6 != 0) {
        v7 = ((char *)(v5)) - 16;
        if (*(uint32_u *)v7 == 0) goto continue_b12;
        *(uint32_u *)v7 = 0;
        *(uint32_u *)(((char *)(v5)) - 4) = 0;
        v8 = *(uint64_u *)v5;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(((char *)(v5)) - 8) = 0;
        *(uint64_u *)v5 = 0;
        v9 = this->f0x44_32 - 1;
        this->f0x44_32 = v9;
        v6 = v9;
    continue_b12:
        v5 = ((char *)(v5)) + 24;
    }
    v10 = this->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->ctor();
}

uint64_t class_1462fa870::ctor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1462fa870_vtbl *)((void *)&g_1462fa870));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_1462fa870;
    } else {
        v2 = VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    return v2;
}
