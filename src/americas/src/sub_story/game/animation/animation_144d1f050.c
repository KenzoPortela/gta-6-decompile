#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144d1f050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1f20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d1f050(struct s_144d1f050_0 *a1, void *a2, void *a3)
{
    struct s_144d1f050_32 *v1;
    uint8_t v2;
    struct s_144d1f050_34 *v3, *v4;
    uint64_t v5, v6;
    struct s_144d1f050_36 *v7, *v8;
    uint32_t v9, v10, v13, v15;
    void *v11, *v12;
    struct class_14663bde0 *v14;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint32_t local_78;
    uint8_t local_58[16];

    *(ptr_u *)local_58 = "flash.utils.System";
    *(uint64_u *)&local_58[8] = 18;
    sub_1411dbb40(local_88, a1, local_58);
    v1 = (struct s_144d1f050_32 *)sub_141126b80(a1, local_88, a1->f0x1c8_64);
    if (v1 == NULL || v1->f0xd0_64 == 0) {
        sub_140ebb920(&local_90);
    } else {
        v2 = *(uint8_t *)(sub_140d64af0(v1) + 80);
        sub_140ebb920(&local_90);
        if (v2 == 1) {
            v3 = *(ptr_u *)a3;
            sub_1445c1e10(v3->f0x0_64, v3->f0x20_32, &local_90);
            goto L_b6;
        }
    }
    sub_1445d62e0(local_58, *(uint64_u *)&g_14abcc310);
    v4 = *(ptr_u *)a3;
    v5 = sub_1445c25a0(v4->f0x0_64, v4->f0x20_32, local_58);
    sub_1445d6310(&local_90, *(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
    sub_1445d6390(*(uint64_u *)local_58);
    if ((uint8_t)v5 != 0) {
    L_b6:
        v6 = local_90 & 0xfffffffffffffffc;
        v7 = (struct s_144d1f050_36 *)sub_140ea9560(*(uint64_u *)(a1->f0x10_64 + 536), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
        v7->f0x18_32 = v7->f0x18_32 + 2;
        v8 = *(ptr_u *)a2;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, __noarg);
        }
        *(ptr_u *)a2 = v7;
        v10 = v7->f0x18_32;
        v7->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
    v11 = (void *)(local_90 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14abcc310;
        v14->vt->vf12__purecall(v14, v11);
    }
    v15 = local_78;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(&local_78);
        } else {
            sub_145282af0(&local_78);
        }
    }
    sub_140a86af0(local_80);
    return;
}
