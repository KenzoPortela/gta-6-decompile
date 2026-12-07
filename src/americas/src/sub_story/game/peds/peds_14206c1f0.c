#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"

int8_t sub_14206c1f0(struct s_14206c1f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_14206c1f0_33 *v3;
    uint8_t v5;
    uint16_t v6;
    struct s_14206c1f0_34 *v8;
    int16_t v9;
    int32_t v10;
    uint32_t v11;

    v1 = (uint32_t)a2 >> 16;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = VCALL(v3, 22)(v3, v1);
    v5 = v3->f0x155_8;
    if ((uint8_t)v4 == 0) {
        if (v5 != 4) {
            return 0;
        }
    } else if (v5 != 4) goto L_b4;
    v3 = (struct s_14206c1f0_33 *)sub_1401bfba0(v3);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0) {
        return 0;
    }
L_b4:
    v6 = (uint16_t)sub_140193d70(v3, a2, 1);
    if (v6 == 0xffff) {
        v7 = 0;
    } else {
        v8 = (struct s_14206c1f0_34 *)v3->f0x1a8_64;
        v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
        if (v9 == -1) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
        }
    }
    v10 = (uint32_t)sub_14010a630(v3, v7);
    v11 = *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 24) + ((uint64_t)(uint32_t)(~(v10 >> 31) & v10) << 2));
    return v11 == a1->f0x10_32;
}
