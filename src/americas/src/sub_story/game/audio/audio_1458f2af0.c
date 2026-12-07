#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f2af0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421021c0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_1458f2af0(uint64_t a1, struct s_1458f2af0_1 *a2, struct s_1458f2af0_2 *a3, struct s_140ea9f40_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1458f2af0_36 *v1;
    struct s_1458f2af0_32 *v2;
    void *v3, *v4;
    struct s_1458f2af0_33 *v5;
    uint32_t v6;

    v1 = (struct s_1458f2af0_36 *)a6;
    v2 = (struct s_1458f2af0_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1) {
        v3 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = v3 + 152;
        v2 = v3 + 128;
    } else {
        v4 = (void *)v2 + 24;
    }
    v5 = (struct s_1458f2af0_33 *)a3->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (a2->f0xb8_8 == 0) {
        a4 = (struct s_140ea9f40_0 *)sub_1458f2b90(*(uint64_u *)(v5->f0x28_64 + 152), v5->f0x40_64, a4, v2->f0x0_64, v2->f0x20_32);
        a2 = (struct s_1458f2af0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)a4;
}

int32_t sub_1458f2b90(struct s_1411dbb40_1 *a1, struct s_141126d90_0 *a2, struct s_140ea9f40_0 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;

    v1 = a5;
    *(uint64_u *)local_58 = a4;
    *(uint64_u *)&local_58[8] = v1;
    sub_1411dbb40(local_48, a1, local_58);
    v2 = sub_141126d90(a2, local_48);
    v3 = local_38;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_38);
        } else {
            sub_145282af0(&local_38);
        }
    }
    sub_140a86af0(local_40);
    if (v2 == 0) {
        v4 = sub_1421021c0(a3);
    } else {
        v4 = sub_140ea9f40(a3, sub_140d64af0(*(uint64_u *)(*(uint64_u *)v2 + 208)));
    }
    return v4;
}
