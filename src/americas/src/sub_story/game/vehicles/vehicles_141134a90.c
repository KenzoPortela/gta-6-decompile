#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134a90.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int32_t sub_141134a90(struct s_141134a90_0 *a1, struct s_141134a90_0 *a2, void *a3)
{
    uint32_t v1, v2;
    uint32_t local_24;

    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return v1;
    }
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        sub_14544b920(a2, 0xb5dc6dee, (float)(int32_t)(uint32_t)a1->f0x0_8 * 0.003921569f, 1);
        v2 = *(uint32_u *)a3;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_14544b920(a2, 0x2edb3bdd, (float)(int32_t)(uint32_t)a1->f0x1_8 * 0.003921569f, 1);
        v2 = *(uint32_u *)a3;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_14544b920(a2, 0x4d0a9362, (float)(int32_t)(int8_t)a1->f0x2_8 * 0.007874016f, 1);
        v2 = *(uint32_u *)a3;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_14544b920(a2, 0x629e3e89, (float)(int32_t)(int8_t)a1->f0x3_8 * 0.007874016f, 1);
        v2 = *(uint32_u *)a3;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_140940480(a1->f0x4_8, &local_24);
        sub_1403e1f30(a2, 0xa44995a8, local_24);
        v2 = *(uint32_u *)a3;
    }
    if ((int8_t)v2 < 0) {
        sub_14544b920(a2, 0xe9656dc2, a1->f0x8_32, 1);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 >> 8) & 1) {
        sub_14544b920(a2, 0xa1ef2323, a1->f0xc_32, 1);
        v2 = *(uint32_u *)a3;
    }
    if ((v2 >> 9) & 1) {
        return sub_14544b920(a2, 0xc7e330cb, a1->f0x10_32, 1);
    }
    return v2;
}
