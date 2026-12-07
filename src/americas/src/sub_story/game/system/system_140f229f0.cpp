#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1463e2e40 *class_1463e2e40::ctor(struct class_1463e2df0 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;

    v1 = a2->f0x8_32;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_32 = 256;
    this->f0x20_32 = v1;
    this->vt = ((struct class_1463e2e40_vtbl *)((void *)&g_1463e2e40));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    this->f0x58_64 = 127;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x60_32 = 0;
    this->f0x6c_32 = 1000;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    sub_144e523e0(&local_20, (uint32_t)v3 & 0x7fff);
    v4 = local_20;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    local_20 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    this->f0x70_32 = v6 - (uint32_t)(((uint64_t)v6 * 0x288df0cb) >> 36) * 101;
    sub_140f22ad0(this);
    return this;
}

void sub_140f22ad0(struct class_1463e2e40 *a1)
{
    struct class_1463e2df0 *v1;
    uint32_t v2, v4, v6, v8;
    void *v3, *v7;
    uint64_t v5, v9, v10;

    v1 = (struct class_1463e2df0 *)a1->f0x10_64;
    v2 = v1->f0x34_32;
    if (a1->f0x34_32 < v2) {
        if (a1->f0x30_32 < v2) {
            v3 = (void *)sub_144d9c140(1, v2);
            v4 = a1->f0x34_32;
            if (v4 != 0) {
                memcpy(v3, ((void *)(a1->f0x38_64)), v4);
            }
            v5 = a1->f0x38_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x38_64 = (uint64_t)v3;
            a1->f0x30_32 = v2;
            v1 = (struct class_1463e2df0 *)a1->f0x10_64;
        }
    }
    a1->f0x34_32 = v2;
    v6 = v1->f0x34_32;
    if (a1->f0x44_32 < v6) {
        if (a1->f0x40_32 < v6) {
            v7 = (void *)sub_144d9c140(1, v6);
            v8 = a1->f0x44_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(a1->f0x48_64)), v8);
            }
            v9 = a1->f0x48_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x48_64 = (uint64_t)v7;
            a1->f0x40_32 = v6;
            v1 = (struct class_1463e2df0 *)a1->f0x10_64;
        }
    }
    a1->f0x44_32 = v6;
    if (v1->f0x34_32 != 0) {
        v10 = 0;
        do {
            *(uint8_t *)(a1->f0x38_64 + v10) = 0;
            *(uint8_t *)(a1->f0x48_64 + v10) = 0;
            v10 = v10 + 1;
        } while (v10 < *(uint32_u *)(a1->f0x10_64 + 52));
    }
    return;
}
