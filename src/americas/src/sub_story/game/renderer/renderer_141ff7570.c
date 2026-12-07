#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7570.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

int8_t sub_141ff7570(struct s_141ff7570_0 *a1)
{
    void *v1;
    bool v2;
    struct s_141ff7570_32 *v3;
    int32_t v4;
    struct s_141ff7570_33 *v5;
    uint64_t v6;
    uint8_t local_40[44];

    v1 = (void *)sub_140813670(a1->f0x780_64, a1->f0x7c8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14528f110(v1, 0) == 0;
    v3 = (struct s_141ff7570_32 *)sub_14528f110(sub_140813670(a1->f0x780_64, a1->f0x7c8_32), v2);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_40 = v3->f0x40_64;
    *(uint64_u *)&local_40[8] = 0xffffffff;
    *(uint64_u *)&local_40[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_40[24] = 0;
    *(uint64_u *)&local_40[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_40[40] = 0x18bbda93;
    sub_144dd6e40(local_40);
    v4 = *(uint32_u *)&local_40[8];
    if (v4 >= *(int32_u *)&local_40[16]) {
        v5 = *(ptr_u *)local_40;
        if (v4 < (int32_t)(v5->f0x1c_32 & 0x7fffffff)) {
            v6 = v5->f0x20_64;
            if (v6 != 1) {
                if (v6 != 0xffffffffffffffe0 - (uint64_t)v5) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
