#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514990.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_144514990(uint32_t a1, void *a2)
{
    struct s_144514990_32 *v1;
    uint32_t v2;
    struct s_144514990_33 *v3, *v5;
    uint64_t v4;
    uint32_t local_2c;

    v1 = (struct s_144514990_32 *)sub_1401a3430(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    v3 = *(ptr_u *)a2;
    if (v3 == NULL || v3->f0xc_32 < v2) {
        sub_1414a2360(a2, sub_140aeb590(v2, v2, &g_14abc4288));
    } else {
        v3->f0x8_32 = v2;
    }
    if ((int32_t)v2 >= 1) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)a2;
            local_2c = *(uint32_u *)(v1->f0x50_64 + (v4 << 2));
            sub_1453c7f30(v5, (uint32_t)v4, &local_2c);
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    return;
}
