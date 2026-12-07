#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_14173ca00.h"
#include "americas/src/sub_story/game/camera/camera_141849730.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff67c0.h"
#include "americas/src/sub_story/game/system/system_14270cc20.h"
#include "americas/src/sub_story/game/system/system_14270cd00.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_145cc8a50.h"
#include "americas/src/sub_story/game/peds/peds_145d296c0.h"
#include "americas/src/sub_story/game/network/network_145ec5080.h"
#include "americas/src/sub_story/game/network/network_145ef7bc0.h"

void sub_141aec700(struct s_141aec700_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v14;
    struct s_141aec700_33 *v2;
    struct s_140872830_3 *v3;
    struct s_141aec700_32 *v4;
    void *v7, *v15, *v16;
    struct class_14622d090 *v8;
    bool v9;
    struct s_141aec700_34 *v10, *v20;
    uint8_t v11;
    uint64_t v12, v19;
    struct s_1450cb0e0_0 *v13;
    struct s_1430ac5d0_0 *v17;
    struct s_1430ac5d0_0 *v18;
    struct s_1450cb0e0_0 *v21;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint64_t local_d8;
    uint8_t local_a0[56];
    uint8_t local_68[56];

    v1 = a1->f0x378_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v2 = NULL;
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v3 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32));
                v2 = (struct s_141aec700_33 *)sub_144fbbe70(*(uint32_u *)(((char *)((void *)v3)) + 156));
            }
        }
    }
    if ((uint8_t)sub_141ff67c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x4f8_64, a2, v2) == 0) {
        return;
    }
    v8 = (struct class_14622d090 *)sub_140871a00();
    if (v8 != NULL) {
        ((struct class_14622d090 *)(v8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x10_64)), v3, a2);
    }
    *(ptr_u *)local_1d8 = &local_1e0;
    *(ptr_u *)&local_1d8[8] = (void *)sub_142f885b0;
    local_1e0 = (uint64_t)v8;
    *(ptr_u *)&local_1d8[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1d8)));
    v9 = v2 != NULL;
    if (v9) {
        sub_145ec5080(((struct class_146303640 *)(v2->f0x40_64)), a2);
    }
    if (a2 == 1) {
        v10 = (struct s_141aec700_34 *)a1->f0x10_64;
        v11 = a1->f0x500_8;
        v12 = sub_144e52860(v10->f0x9c_32);
        if ((v11 & 0x40) != 0 && (uint8_t)v12 != 0) {
            ((struct class_1462679f0 *)((struct class_1462679f0 *)local_1d8))->ctor_2(v10, v3);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1d8)), ((struct s_140057960_0 *)(local_a0)));
            *(ptr_u *)local_1d8 = (void *)&g_1467149b0;
            v13 = (struct s_1450cb0e0_0 *)local_d8;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, &local_d8);
            }
            local_d8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_1d8))->dtor();
        }
        if (v9) {
            sub_145ef7bc0(((struct class_146528800 *)(v2)), 3);
        }
        v14 = *(uint32_u *)&g_149a630a8 + *(uint32_u *)&g_14abbef40;
        v15 = (void *)a1->f0x368_64;
        if (v15 != NULL) {
            sub_1430ac670(((struct s_14075c920_0 *)(((char *)(v15)) + 48)), v14);
        }
        v16 = (void *)a1->f0x370_64;
        if (v16 != NULL) {
            sub_1430ac670(((struct s_14075c920_0 *)(((char *)(v16)) + 48)), v14);
        }
        if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0) {
            if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
                sub_1430ac6d0(a1, *(uint32_u *)&g_149a630a8);
            }
        }
    } else {
        if (a2 != 0) {
            a1->f0x4f8_8 = a1->f0x4f8_8 | 1;
            return;
        }
        if (v9) {
            sub_145ef7bc0(((struct class_146528800 *)(v2)), 7);
            if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
                v17 = (struct s_1430ac5d0_0 *)sub_1430ac5a0(((void *)(a1->f0x368_64)));
                if (v17 != NULL) {
                    sub_1430ac5d0(v17, 0xf7685686);
                    if ((uint8_t)sub_1419a0f70(a1) != 0) {
                        v18 = (struct s_1430ac5d0_0 *)sub_1430ac5a0(((void *)(a1->f0x370_64)));
                        if (v18 != NULL) {
                            sub_1430ac5d0(v18, 0xf7685686);
                        }
                    }
                }
            }
            if ((uint8_t)sub_145d296c0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                v19 = sub_14036d6c0(3);
                sub_14173ca00(((struct class_146303640 *)(v2->f0x40_64)), v19, 3);
            }
        }
        v20 = (struct s_141aec700_34 *)a1->f0x10_64;
        if ((uint8_t)sub_144e52860(v20->f0x9c_32) != 0) {
            ((struct class_146269520 *)((struct class_146269520 *)local_1d8))->ctor(v20, v3);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_68)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1d8)), ((struct s_140057960_0 *)(local_68)));
            *(ptr_u *)local_1d8 = (void *)&g_1467149b0;
            v21 = (struct s_1450cb0e0_0 *)local_d8;
            if (v21 != NULL) {
                sub_1450cb0e0(v21, &local_d8);
            }
            local_d8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_1d8))->dtor();
        }
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 | 1;
    return;
}
