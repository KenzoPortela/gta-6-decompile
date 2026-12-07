#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b9050.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b9180.h"

int32_t sub_1413b9050(struct s_1413b9050_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_1413b9050_32 *v2;
    uint32_t v3, v5;
    bool v4;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    a1->f0x20_64 = 0;
    v1 = a1->f0x30_64;
    if (v1 == 0) {
        a1->f0x30_64 = (uint64_t)sub_1413b9180;
        a1->f0x40_64 = 0;
        v1 = (uint64_t)sub_1413b9180;
    }
    if (a1->f0x38_64 == 0) {
        a1->f0x38_64 = (uint64_t)sub_141331200;
    }
    v2 = (struct s_1413b9050_32 *)((fn_t)v1)(a1->f0x40_64, 1, 9544);
    if (v2 == NULL) {
        v3 = 0xfffffffc;
    } else {
        a1->f0x28_64 = (uint64_t)v2;
        v4 = a2 > -1;
        v5 = a2 < 0 ? (uint32_t)-a2 : (uint32_t)a2 & 0xf;
        v2->f0x8_32 = v4;
        if (v5 >= 8) {
            v2->f0x28_32 = v5;
            v2->f0x38_64 = 0;
            return sub_1413b9120(a1);
        }
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v2, v4);
        a1->f0x28_64 = 0;
        v3 = 0xfffffffe;
    }
    return v3;
}

int32_t sub_1413b9120(struct s_1413b9120_0 *a1)
{
    uint32_t v1;
    struct s_1413b9120_32 *v2;
    void *v3;

    if (a1 == NULL) {
        v1 = 0xfffffffe;
    } else {
        v2 = (struct s_1413b9120_32 *)a1->f0x28_64;
        if (v2 == NULL) {
            v1 = 0xfffffffe;
        } else {
            v3 = (void *)v2 + 1352;
            v2->f0x1c_32 = 0;
            a1->f0x1c_32 = 0;
            a1->f0xc_32 = 0;
            a1->f0x20_64 = 0;
            a1->f0x4c_32 = 1;
            v2->f0x0_64 = 0;
            v2->f0xc_32 = 0;
            v2->f0x14_32 = 0x8000;
            v2->f0x20_64 = 0;
            v2->f0x2c_64 = 0;
            v2->f0x34_32 = 0;
            v2->f0x40_64 = 0;
            v2->f0x80_64 = (uint64_t)v3;
            v2->f0x60_64 = (uint64_t)v3;
            v2->f0x58_64 = (uint64_t)v3;
            v1 = 0;
        }
    }
    return v1;
}
