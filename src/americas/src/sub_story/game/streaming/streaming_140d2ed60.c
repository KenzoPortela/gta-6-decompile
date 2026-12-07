#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e6e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_140d2ed60(struct s_140d2ed60_0 *a1)
{
    return sub_140d2ed90(a1, sub_144f3e760(a1->f0x8_64, 0));
}

int32_t sub_140d2ed90(struct s_140d2ed90_0 *a1, void *a2)
{
    struct s_140d2ed90_32 *v1;
    uint32_t v2, v11;
    struct s_140d2ed90_33 *v3;
    struct s_140d2ed90_34 *v4;
    struct s_140d2ed90_36 *v5;
    uint8_t v6;
    uint64_t v7, v9;
    int8_t v8;
    struct s_140d2f470_0 *v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140d2ed90_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d2ed90_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140d2ed90_34 *)v3->f0x10a8_64;
    }
    v5 = *(ptr_u *)(sub_144da6540(v2) + 4304);
    v6 = (v5->f0x14_32 != 0) & (v5->f0x18_32 == 0);
    v7 = sub_1450e1330(a2, 179);
    if (v4 != NULL) {
        if ((uint8_t)v7 != 0) {
            v8 = v4->f0xcb2_8;
            v9 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (v8 < 0) goto L_b10;
            if ((((v8 & 4) >> 2) | v6) != 0) goto L_b10;
        }
    }
    v10 = (struct s_140d2f470_0 *)((void * (*)(FD_ANYARGS))sub_144f3e6e0)(v1, 179);
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d2ee90(a1, v10, a2) != 0) {
        return 0;
    }
    v9 = (uint32_t)sub_140d0cb10(v1, 1, 0);
L_b10:
    if ((v6 | ((uint8_t)v9 ^ 1)) != 0) {
        return v9;
    }
    v9 = (v9 & 0xffffffffffffff00) | 1;
    if (a1->f0x1474_8 != 0) {
        return v9;
    }
    v11 = a1->f0x1478_32;
    if (v11 != 0) {
        if ((uint32_t)sub_144dc06c0(v11) <= 149) {
            return v9;
        }
    }
    return 0;
}
