#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e10090.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/peds/peds_141474e00.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/script/script_14258b010.h"
#include "americas/src/sub_story/game/script/script_14258d670.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141e10090(uint16_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct class_14619b600 *v7;
    struct class_14619b600 *v19;
    struct s_14258d670_0 *v20;
    uint8_t local_2ca8[44];
    uint8_t local_2c7c[12];
    uint8_t local_2c70[9560];

    __chkstk();
    sub_141474e00();
    v1 = sub_144d9eda0();
    sub_1400e8f70(local_2c7c, 0);
    memcpy(local_2c70, v1 + 0x13a80, 0x2c48);
    sub_1400e8c30(local_2c7c);
    if (a1 > 48) {
        v2 = *(uint64_u *)&local_2c70[9552];
        v3 = *(uint64_u *)&local_2c70[9480] + *(uint64_u *)&local_2c70[9456] + *(uint64_u *)&local_2c70[9504] + *(uint64_u *)&local_2c70[9528];
        v4 = sub_14258b010();
        Sleep((uint32_t)v4);
        sub_1409d8ec0();
        if (v2 + v3 != 0) {
            for (;;) {
                sub_141474e00();
                v5 = sub_144d9eda0();
                sub_1400e8f70(local_2c7c, 0);
                memcpy(local_2c70, v5 + 0x13a80, 0x2c48);
                sub_1400e8c30(local_2c7c);
                if (*(uint64_u *)&local_2c70[9480] + *(uint64_u *)&local_2c70[9456] + *(uint64_u *)&local_2c70[9504] + *(uint64_u *)&local_2c70[9528] + *(uint64_u *)&local_2c70[9552] == 0) break;
                v6 = sub_14258b010();
                Sleep((uint32_t)v6);
                sub_1409d8ec0();
                v7 = *(ptr_u *)&g_147bdfaa0;
                v7->vt->vf2(v7);
            }
        }
    } else {
        v8 = (uint64_t)local_2ca8 + ((uint32_t)((uint64_t)a1 * 3) << 6);
        v9 = v8 + 128;
        v10 = v8 + 152;
        v11 = v8 + 224;
        v12 = *(uint64_u *)v11;
        v13 = v8 + 176;
        v14 = v8 + 200;
        v15 = *(uint64_u *)v10 + *(uint64_u *)v9 + *(uint64_u *)v13 + *(uint64_u *)v14;
        v16 = sub_14258b010();
        Sleep((uint32_t)v16);
        sub_1409d8ec0();
        if (v12 + v15 == 0) {
            return;
        }
        for (;;) {
            sub_141474e00();
            v17 = sub_144d9eda0();
            sub_1400e8f70(local_2c7c, 0);
            memcpy(local_2c70, v17 + 0x13a80, 0x2c48);
            sub_1400e8c30(local_2c7c);
            if (*(uint64_u *)v10 + *(uint64_u *)v9 + *(uint64_u *)v13 + *(uint64_u *)v14 + *(uint64_u *)v11 == 0) break;
            v18 = sub_14258b010();
            Sleep((uint32_t)v18);
            sub_1409d8ec0();
            v19 = *(ptr_u *)&g_147bdfaa0;
            v19->vt->vf2(v19);
        }
    }
    if (a1 != 0xffff) {
        return;
    }
    v20 = *(ptr_u *)&g_147bc5d90;
    if (v20 == NULL) {
        __trap("bp");
    }
    sub_14258d670(v20);
    return;
}
