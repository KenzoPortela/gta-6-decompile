#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee2be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1408cef70.h"
#include "americas/src/sub_story/game/scene/scene_14094df90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/audio/audio_1413acdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fa1930.h"
#include "americas/src/sub_story/game/network/network_1420965d0.h"
#include "americas/src/sub_story/game/system/system_1424e6700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_140ee2be0(struct s_1413acce0_0 *a1, void *a2)
{
    sub_140ee2bf0(a1, ((struct s_140ee2bf0_1 *)(((char *)(a2)) + 1072))); return;
}

void sub_140ee2bf0(struct s_1413acce0_0 *a1, struct s_140ee2bf0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v4, v5;
    void *v3, *v7;
    struct s_140ee2bf0_32 *v6;
    uint64_t v8;
    struct class_1462b03e0 *v9;
    uint8_t local_f0[24];
    uint32_t local_d8;

    sub_1424e6700(a1, a2);
    v1 = a2->f0x6c4_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    *(uint16_u *)local_f0 = a2->f0x644_16;
    *(uint64_u *)&local_f0[4] = 0xffffffff00000000;
    *(uint16_u *)&local_f0[12] = 256;
    *(uint8_t *)&local_f0[16] = 0;
    *(uint8_t *)&local_f0[17] = v1;
    *(uint8_t *)&local_f0[18] = 0;
    *(uint32_u *)&local_f0[20] = 0x3fffff;
    *(uint8_t *)&local_f0[15] = a2->f0x264_32 != 0;
    *(uint8_t *)&local_f0[19] = (uint8_t)sub_14094dff0(((struct s_1408b1290_0 *)(a2)));
    v3 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
    *(uint8_t *)&local_f0[14] = a2->f0x6c8_8;
    sub_140ecece0(((struct s_140ecece0_0 *)(v3)), ((struct s_140ecece0_1 *)(local_f0)));
    sub_1420965d0(a1);
    if (a2->f0x691_8 == 1) {
        if (a2->f0x696_8 != 1) {
            sub_1413acdc0(a1, a2->f0x63c_32);
        } else {
            sub_1413acce0(a1, 0);
        }
    }
    v4 = a2->f0x640_32;
    if (v4 != 0) {
        sub_1454bfed0(&local_d8, v4);
        v5 = local_d8;
        if (v5 != 0) {
            v6 = (struct s_140ee2bf0_32 *)sub_144f61f30(v5);
            if (v6 != NULL && v6->f0x344_8 != 7) {
                if (*(uint64_u *)(((char *)(sub_144f61f30(v5))) + 888) != 0) {
                    if (a2->f0x698_8 == 1) {
                        v7 = *(ptr_u *)(((char *)(sub_144f61f30(v5))) + 888);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 29))(v7)   == 0) goto L_b12;
                    }
                    v8 = *(uint64_u *)(((char *)(sub_144f61f30(v5))) + 888);
                    sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x698_8, v2, 0, v8, 0);
                }
            }
        }
    }
L_b12:
    if (a2->f0x690_8 == 1) {
        ((struct class_146229fc0 *)((struct class_146229fc0 *)&local_d8))->ctor(a1);
        v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v9->vt->vf1(v9, &local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)&local_d8))->dtor();
    }
    sub_143f30d40(((struct s_140f3dfb0_0 *)(*(uint64_u *)&g_1499aad30)), a1);
    return;
}
