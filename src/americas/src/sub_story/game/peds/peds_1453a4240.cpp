#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a4240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"

int32_t class_146632400::vf4(float a2, float a3)
{
    uint64_t v1, v2, v3, v6, v8;
    struct s_1453a36d0_0 *v4;
    void *v5;
    uint32_t v7;

    v1 = this->f0x78_64;
    v2 = v1 >> 4;
    if (v2 >= this->f0x80_64) {
        v3 = this->f0x88_64;
        if (v3 <= v2) {
            v4 = (struct s_1453a36d0_0 *)this->f0x70_64;
            if (this->f0x90_64 != 0) {
                v5 = (void *)sub_1453a36d0(v4, v3 << 4);
                memcpy(v5, ((void *)(this->f0x90_64)), this->f0x80_64 << 3);
                this->f0x90_64 = (uint64_t)v5;
                this->f0x88_64 = this->f0x88_64 << 1;
            } else {
                this->f0x88_64 = 16;
                this->f0x90_64 = ((uint64_t)(sub_1453a36d0(v4, 128)));
            }
        }
        v6 = ((uint64_t)(sub_1453a36d0(((struct s_1453a36d0_0 *)(this->f0x70_64)), 128)));
        *(uint64_u *)(this->f0x90_64 + (v2 << 3)) = v6;
        this->f0x80_64 = this->f0x80_64 + 1;
        v1 = this->f0x78_64;
    }
    v7 = (uint32_t)v1 & 0xf;
    v8 = *(uint64_u *)(this->f0x90_64 + (v2 << 3)) + ((uint64_t)v7 << 3);
    *(float_u *)v8 = a2;
    *(float_u *)(v8 + 4) = a3;
    this->f0x78_64 = this->f0x78_64 + 1;
    return v7;
}
