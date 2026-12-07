#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411462a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146370.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1411462a0(struct class_1463c0050 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_1411462a0_32 *v2;
    struct s_1411462a0_33 *v3;
    void *v4;

    v1 = sub_144f3aef0(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1411462a0_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1411462a0_33 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_141146370(v2->f0x48_32, 0x853d63c4) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_14875e670)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, &g_14875e690)   == 0) {
            return;
        }
        v5 = 225;
    } else {
        v5 = 224;
    }
    sub_145478af0(v1 + 16, v5, *(uint32_u *)&g_14abbef40); return;
}
