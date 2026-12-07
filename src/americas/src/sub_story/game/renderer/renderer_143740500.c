#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int32_t class_1465ee1e0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_143740500_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_143740500_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_1450e1520(v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        sub_1406ecfd0(&local_24, v3, 0);
        if ((~local_24 & 0x3fffff) != 0) {
            return 0;
        }
        sub_1406ecfd0(&local_28, v3, 1);
        if ((~local_28 & 0x3fffff) != 0) {
            return 0;
        }
        rbx = (uint64_t)&local_28;
    }
    if ((uint8_t)sub_143740590(v2) != 0) {
        return 0;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int32_t sub_143740590(uint32_t a1)
{
    uint64_t rsi;
    struct s_143740590_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143740590_33 *v6;

    v1 = (struct s_143740590_32 *)sub_144fbf8e0(a1);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        rsi = 0;
        return rsi;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((v6->f0xfc_8 & 1) != 0) {
            return rsi;
        }
        if ((uint8_t)sub_14526dfb0(v6) != 0) {
            return rsi;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    rsi = 0;
    return rsi;
}
