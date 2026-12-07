#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14478a530.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *class_146675d20::vf1(void *a2)
{
    struct class_1466770e0 *v1;
    uint64_t v2, v6, v8;
    uint32_t v3, v9;
    void *v4, *v5, *v7;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (struct class_1466770e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1466770e0_vtbl *)((void *)&g_1466770e0));
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->f0xc_8 = this->f0xc_8;
    v2 = this->f0x10_64;
    v1->f0x20_64 = v2;
    if ((uint32_t)(v2 >> 32) != 1) {
        *(ptr_u *)a2 = v1;
        return a2;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        v4 = (void *)&g_1466770e0;
    } else {
        v5 = (void *)this->f0x20_64;
        v6 = (uint64_t)v3 << 2;
        v7 = ((char *)((void *)v1)) + 16;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            if (v9 != 0) {
                local_5c = v9;
                sub_142b96360(((struct s_140003fc0_0 *)(v7)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
            }
            v8 = v8 + 4;
        } while (v6 != v8);
        if (v1->f0x14_32 != 0) {
            *(ptr_u *)a2 = v1;
            return a2;
        }
        v4 = (void *)(uint64_t)v1->vt;
    }
    *(uint64_u *)a2 = 0;
    ((fn_t)*(uint64_u *)v4)(v1, 1);
    return a2;
}
