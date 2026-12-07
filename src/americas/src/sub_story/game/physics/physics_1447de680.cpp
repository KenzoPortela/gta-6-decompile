#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447de680.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667c4d0::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v13;
    uint64_t v3, v7, v9, v12, v14;
    uint32_t v5, v6, v10, v11;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        v2 = (void *)this->f0x10_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        } else {
            v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
            v4 = (void *)sub_144d9c140(4, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x1a_16 = v1;
            this->f0x10_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x20_32;
    if (v5 != 0) {
        v6 = this->f0x24_32;
        if (v5 > v6) {
            if (v6 == 0) {
                v7 = this->f0x28_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                this->f0x28_64 = 0;
            } else {
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
                memcpy(v8, ((void *)(this->f0x28_64)), (uint64_t)this->f0x24_32 << 2);
                v9 = this->f0x28_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v10 = this->f0x30_32;
    if (v10 == 0) {
        return;
    }
    v11 = this->f0x34_32;
    if (v10 <= v11) {
        return;
    }
    if (v11 == 0) {
        v12 = this->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        this->f0x38_64 = 0;
    } else {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 2);
        v14 = this->f0x38_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x38_64 = (uint64_t)v13;
    }
    this->f0x30_32 = v11;
    return;
}
