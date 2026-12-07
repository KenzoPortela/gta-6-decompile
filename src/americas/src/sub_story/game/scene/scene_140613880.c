#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140613880.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/script/script_140193f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/script/script_144c11250.h"

uint64_t sub_140613880(struct s_140613880_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    struct s_140613880_32 *v3;
    uint64_t v4;
    uint64_t local_30;

    if (a1->f0x8_64 == 0 || a1->f0x4_32 != a3) {
        sub_144c11250(&local_30, a3);
        v1 = (void *)a1->f0x8_64;
        v2 = (void *)local_30;
        if (v1 == v2) {
            if (v1 != NULL) {
                VCALL(v2, 0)(v2, 1);
            }
        } else {
            a1->f0x8_64 = (uint64_t)v2;
            if (v1 != NULL) {
                VCALL(v1, 0)(v1, 1);
            }
        }
    }
    a1->f0x10_32 = a4;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    v3 = (struct s_140613880_32 *)sub_140193f90(a4, a3, a2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x8_64;
        v4 = VCALL(v5, 1)(v5, v3->f0x0_64, v3->f0x8_64, a5, a6, a2);
    }
    return v4;
}
