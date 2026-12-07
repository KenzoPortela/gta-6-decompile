#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e030.h"
#include "americas/src/sub_story/game/text/text_1417fb820.h"
#include "americas/src/sub_story/game/camera/camera_14203c650.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/audio/audio_1442bcb80.h"
#include "americas/src/sub_story/game/audio/audio_1442bcc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/animation/animation_145f070d0.h"

uint64_t class_1465d81b0__vf1(uint64_t a1, struct s_140217050_1 *a2, struct s_140217050_2 *a3, struct s_140217050_3 *a4)
{
    struct s_140217050_32 *v1;
    uint16_t v2;
    struct s_140217050_33 *v3;
    uint64_t v4, v5, v16, v21, v22;
    void *v6, *v8, *v9, *v20;
    uint32_t v7, v11, v12, v13, v15, v17, v19;
    struct s_140217050_34 *v10;
    struct s_140210950_0 *v14;
    struct s_1453de340_3 *v18;
    uint64_t local_c0;
    uint64_t local_b4;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((struct s_140217050_32 *)(*(ptr_u *)&g_14a952388));
    local_b4 = 5;
    local_c0 = 0;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_140217050_33 *)v1->f0x80_64;
    v4 = v2;
    v1 = (struct s_140217050_32 *)v3;
    do {
        v5 = v4 >> 1;
        v6 = ((char *)((void *)v1)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v4 = v7 > 0xa6585a58 ? v5 : ~v5 + v4;
        v1 = (struct s_140217050_32 *)(v7 < 0xa6585a59 ? (uint64_t)v6 + 16 : (uint64_t)v1);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v1 == (uint64_t)v3 + ((uint32_t)v2 << 4) || *(uint32_u *)v1 != 0xa6585a59) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)(((char *)((void *)v1)) + 8);
    v1 = (struct s_140217050_32 *)VCALL(v8, 5)(v8, 0x326d421a, v4, v5);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v1 = (struct s_140217050_32 *)sub_143669d50(v8, ((struct s_140001550_33 *)(&local_b4)), ((struct s_1400763f0_34 *)(a2)), local_58);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_78 = local_98;
    *(ptr_u *)&local_78[8] = (void *)sub_1442bcb80;
    *(ptr_u *)local_98 = a4;
    *(ptr_u *)&local_98[8] = a3;
    *(ptr_u *)&local_98[16] = &local_c0;
    *(ptr_u *)&local_98[24] = a2;
    *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v9 = *(ptr_u *)v1;
    v1 = (struct s_140217050_32 *)VTCALL(v9, 15)(v1, local_78, v9, sub_1403a85f0);
    v10 = (struct s_140217050_34 *)local_c0;
    if (v10 == NULL) {
        return (uint64_t)v1;
    }
    v11 = v10->f0x20_32;
    v12 = v11 == 2 ? (uint32_t)0x1aecde4d : 0xbee46552;
    v13 = v11 != 1 ? v12 : 0x9284a36;
    ((struct class_14647d560 *)((struct class_14647d560 *)local_78))->ctor((uint64_t)((uint8_t)v12));
    *(uint8_t *)&local_78[8] = v10->f0x13_8;
    ((struct class_14647d560 *)((struct class_14647d560 *)local_78))->vf2(((struct s_14004dc20_0 *)(a2)), a4);
    ((struct class_14647d560 *)((struct class_14647d560 *)local_98))->ctor();
    *(uint8_t *)&local_98[8] = *(uint8_t *)(local_c0 + 18);
    ((struct class_14647d560 *)((struct class_14647d560 *)local_98))->vf1(((struct s_14004dc20_0 *)(a2)), a4);
    v14 = (struct s_140210950_0 *)a4->f0x50_64;
    v15 = a3->f0x1c_32;
    if (*(uint8_t *)(local_c0 + 16) != 1) {
        v16 = 0x6ce70741;
    } else {
        v16 = 0xe5a5390e;
    }
    sub_140210950(v14, v15, v16);
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x4576a052, v13);
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x75adb9c3, *(uint32_u *)(local_c0 + 20));
    sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0xd4ece65e, *(uint32_u *)(local_c0 + 24));
    v17 = *(uint32_u *)(local_c0 + 28);
    v18 = (struct s_1453de340_3 *)sub_1402a23d0(v17 != 0 ? v17 : 0x9746f072, 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a4->f0x50_64)), 0xc6380e97, v18);
    if (*(uint32_u *)(local_c0 + 36) == 1) {
        sub_140210950(((struct class_14633aab0 *)(a4->f0x50_64)), 0x4984365c, 0x3ae81bdf);
    }
    v1 = (struct s_140217050_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140217050_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    v19 = *(uint32_u *)(((char *)((void *)v1)) + 4);
    if (v19 == 0) {
        return (uint64_t)v1;
    }
    v20 = *(ptr_u *)(((char *)((void *)v1)) + 8);
    v21 = (uint64_t)v19 << 3;
    v22 = 0;
    for (;;) {
        v1 = (struct s_140217050_32 *)sub_145f070d0(((struct s_145f070d0_0 *)(*(uint64_u *)(((char *)(v20)) + v22))));
        if (v1 != NULL) break;
        v22 = v22 + 8;
        if (v21 == v22) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140217050_32 *)((uint64_t (*)(FD_ANYARGS))sub_1442bcc00)(v1, local_c0);
    return (uint64_t)v1;
}
