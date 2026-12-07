#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447eebd0.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667cc00::vf1()
{
    uint16_t v1;
    void *v2, *v4, *v8, *v14;
    uint64_t v3, v7, v9, v10, v13, v15;
    uint32_t v5, v6, v11, v12;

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
            v3 = (uint64_t)v1 * 112;
            v4 = (void *)sub_144d9c140(16, v3);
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
                v8 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
                v9 = this->f0x24_32;
                memcpy(v8, ((void *)(this->f0x28_64)), (v9 << 2) + (v9 << 3));
                v10 = this->f0x28_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x28_64 = (uint64_t)v8;
            }
            this->f0x20_32 = v6;
        }
    }
    v11 = this->f0x30_32;
    if (v11 == 0) {
        return;
    }
    v12 = this->f0x34_32;
    if (v11 <= v12) {
        return;
    }
    if (v12 == 0) {
        v13 = this->f0x38_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x38_64 = 0;
    } else {
        v14 = (void *)sub_144d9c140(16, (uint64_t)v12 << 4);
        memcpy(v14, ((void *)(this->f0x38_64)), (uint64_t)this->f0x34_32 << 4);
        v15 = this->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x38_64 = (uint64_t)v14;
    }
    this->f0x30_32 = v12;
    return;
}
