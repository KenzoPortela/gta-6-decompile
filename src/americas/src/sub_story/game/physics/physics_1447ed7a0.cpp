#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ed7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145e716c0.h"
#include "americas/src/sub_story/game/physics/physics_145e71740.h"

void class_14667d420::vf3()
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v8, v9;
    uint32_t v5, v6;

    v1 = this->f0x10_16;
    if (this->f0x12_16 > v1) {
        v2 = (void *)this->f0x8_64;
        if (v1 == 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x8_64 = 0;
            this->f0x10_32 = 0;
        } else {
            v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
            v4 = (void *)sub_144d9c140(16, v3);
            memcpy(v4, v2, v3);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            this->f0x12_16 = v1;
            this->f0x8_64 = (uint64_t)v4;
        }
    }
    v5 = this->f0x18_32;
    if (v5 != 0) {
        v6 = this->f0x1c_32;
        if (v5 > v6) {
            if (v6 != 0) {
                v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
                memcpy(v7, ((void *)(this->f0x20_64)), (uint64_t)this->f0x1c_32 << 4);
                v8 = this->f0x20_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                this->f0x20_64 = (uint64_t)v7;
            } else {
                v9 = this->f0x20_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                this->f0x20_64 = 0;
            }
            this->f0x18_32 = v6;
        }
    }
    sub_145e71740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)));
    sub_145e71740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 56)));
    sub_145e71740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72)));
    sub_145e716c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88))); return;
}
