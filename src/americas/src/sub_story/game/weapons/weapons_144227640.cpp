#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144227640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b8100 *class_1465b8100::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1465b8100::vf3(uint8_t a2)
{
    uint64_t v1;
    struct s_144227670_32 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    this->f0x28_8 = 0;
    v1 = this->vt->vf4(this);
    if ((uint8_t)v1 == 0) {
        this->f0x27_8 = a2;
    } else {
        v2 = (struct s_144227670_32 *)this->f0x8_64;
        v3 = v2->f0x18_32;
        if (v3 == 0) {
            this->f0x26_8 = 0;
        } else {
            v4 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v3);
            this->f0x26_8 = v4;
            if (v4 != 0) {
                v5 = *(uint32_u *)&g_14abbef40;
                if (v5 <= v2->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v5;
                    this->f0x28_8 = 1;
                }
            }
        }
        v1 = this->sub_1442276f0();
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return v1;
}

uint64_t class_1465b8100::sub_1442276f0()
{
    struct s_1442276f0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_1442276f0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442276f0_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 7856)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)(((char *)((void *)v1)) + 120);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = ((char *)(v2)) + 24;
    v4 = sub_145272f60(v3, 2, 9);
    v1 = (struct s_1442276f0_32 *)sub_145272f60(v3, 2, 10);
    if (((uint8_t)v4 != 0 && this->f0x27_8 != 0) || ((uint8_t)(uint64_t)v1 != 0 && this->f0x27_8 == 0)) {
        this->f0x26_8 = 1;
    }
    return (uint64_t)v1;
}

void class_1465b8100::dtor()
{
    this->vt = ((struct class_1465b8100_vtbl *)((void *)&g_1465b8100));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}
