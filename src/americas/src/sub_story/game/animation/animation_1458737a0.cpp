#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458737a0.h"
#include "americas/src/sub_story/game/peds/peds_142f1bc00.h"
#include "americas/src/sub_story/game/animation/animation_142f1bfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct class_14639ac80 *class_14639ac80::ctor_2(struct class_14639abb0 *a2)
{
    uint16_t v1, v2;
    void *v3, *v6, *v9;
    uint64_t v4, v5, v7, v8;

    this->vt = ((struct class_14639ac80_vtbl *)((void *)&g_14639ac80));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return this;
    }
    sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 8)), v1, 0);
    v2 = a2->f0x10_16;
    if (v2 == 0) {
        return this;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            v7 = VCALL(v6, 1)(v6);
            v8 = this->f0x10_16;
            v9 = (void *)this->f0x8_64;
            this->f0x10_16 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + (v8 << 3)) = v7;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return this;
}

struct class_14639ac80 *class_14639abb0::vf1()
{
    struct class_14639ac80 *v1;

    v1 = (struct class_14639ac80 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639ac80 *)(v1))->ctor_2(this);
    }
    return v1;
}
