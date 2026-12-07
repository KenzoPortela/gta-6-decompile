#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e270c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559a30 *class_146559a30::vf3()
{
    struct class_146559a30 *v1;
    uint16_t v2, v7;
    uint64_t v3, v4, v6, v8, v9, v11;
    void *v5, *v10;

    v1 = (struct class_146559a30 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_146559a30_vtbl *)((void *)&g_146559a30));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x10_64 = v4;
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0x20_32 = this->f0x20_32;
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v7 = this->f0x30_16;
    if (v7 != 0) {
        v1->f0x30_16 = v7;
        v1->f0x32_16 = v7;
        v8 = (uint32_t)v7 << 2;
        v9 = sub_144d9c140(4, v8);
        v1->f0x28_64 = v9;
        v10 = (void *)this->f0x28_64;
        v11 = 0;
        do {
            *(uint32_u *)(v9 + v11) = *(uint32_u *)(((char *)(v10)) + v11);
            v11 = v11 + 4;
        } while (v8 != v11);
    }
    return v1;
}
