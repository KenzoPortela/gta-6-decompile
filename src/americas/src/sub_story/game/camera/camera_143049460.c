#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143049460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1415268a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int32_t sub_143049460(struct class_1463bbf80 *a1, struct s_141526a50_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v7, v8;
    int32_t v6;

    sub_144ecf9d0(a1);
    v1 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        if ((*(uint8_t *)(v1 + 28) & 0x40) != 0) {
            a1->f0x148_32 = a1->f0x148_32 + 1;
            v3 = 1;
            goto L_b8;
        }
        v2 = (*(uint8_t *)(v1 + 168) & 0x40) >> 6;
    }
    if (v2 != 0) {
        a1->f0x148_32 = a1->f0x148_32 + 1;
        v3 = 1;
    } else if (a1->f0x180_8 == 0) {
        a1->f0x148_32 = a1->f0x148_32 + 1;
        v3 = 1;
    } else {
        v3 = 0;
    }
L_b8:
    v4 = a1->f0x140_32;
    if (v4 == 0) {
        if (a1->f0x154_8 == 1) {
            if (a1->f0x155_8 == 0) {
                v5 = a1->f0x14c_32;
                v6 = *(uint32_u *)&g_14abbef40;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                a1->f0x14c_32 = v7;
                a1->f0x155_8 = 0;
                v5 = v7;
                v6 = v7;
            }
            if ((int32_t)(v5 + a1->f0x150_32) <= v6) {
                v8 = 1;
                sub_144ecf9b0();
                return v8;
            }
        }
    } else if (a1->f0x148_32 >= v4) {
        v8 = 1;
        sub_144ecf9b0();
        return v8;
    }
    if (v3 == 0) {
        sub_1451ba480(a1, 4);
    }
    sub_141526a50(a1, a2);
    v8 = 0;
    sub_144ecf9b0();
    return v8;
}
