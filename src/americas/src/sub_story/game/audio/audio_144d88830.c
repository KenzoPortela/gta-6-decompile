#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d88830.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d88830(void *a1, struct s_144d88830_1 *a2, void *a3, uint32_t a4)
{
    struct s_141126d90_0 *v1;
    void *v2;
    struct s_144d88830_32 *v3;
    struct s_144d88830_33 *v4, *v5;
    uint32_t v6, v7, v8, v9;
    uint32_t local_a8;
    uint8_t local_88[17];
    uint8_t local_68[17];
    uint8_t local_40[16];

    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_a8, a2->f0x300_64 + 800);
    *(uint32_u *)local_88 = 1;
    *(uint64_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[16] = 0;
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = 1;
    v1 = (struct s_141126d90_0 *)a2->f0x1c8_64;
    *(ptr_u *)local_40 = "scaleform.gfx.MouseCursorEvent";
    *(uint64_u *)&local_40[8] = 30;
    v2 = (void *)sub_1411db8b0(a2, local_40, v1);
    if (v2 != NULL) {
        sub_140d04910(a2, a1, v2, 3, &local_a8);
        v3 = *(ptr_u *)a1;
        v3->f0x68_32 = a4;
        v4 = *(ptr_u *)a3;
        v4->f0x18_32 = v4->f0x18_32 + 1;
        v5 = (struct s_144d88830_33 *)v3->f0x60_64;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        v3->f0x60_64 = (uint64_t)v4;
    }
    v7 = *(uint32_u *)local_68;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v8 = *(uint32_u *)local_88;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    v9 = local_a8;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(&local_a8);
        } else {
            sub_145282af0(&local_a8);
        }
    }
    return;
}
