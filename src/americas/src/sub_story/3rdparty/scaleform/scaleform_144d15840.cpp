#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d15840.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13450.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

uint64_t sub_144d15840(struct s_144d15840_0 *a1, struct s_145490090_0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144d15840_32 *v1, *v4;
    uint64_t v2, v8, v12, v13, v14, v16, v17, v19, v25, v29, v30, v32, v34, v36;
    struct s_144d15840_33 *v3;
    struct s_144d15840_34 *v5;
    uint32_t v6, v10, v20, v38;
    struct s_144d15840_35 *v7, *v9;
    void *v11, *v15, *v21, *v31;
    struct s_144d15840_36 *v18;
    struct s_140d64a50_2 *v22;
    struct s_144d15840_37 *v23;
    struct s_140d64990_1 *v24;
    struct s_144d15840_40 *v26;
    struct s_144d15840_39 *v27, *v33;
    struct s_144d15840_41 *v28;
    struct s_140d64990_1 *v35;
    struct s_144d15840_43 *v37;
    uint8_t local_a8[80];

    v1 = (struct s_144d15840_32 *)a1->f0x28_64;
    *(uint64_u *)&local_a8[72] = a4;
    v2 = a1->f0x50_64;
    v3 = (struct s_144d15840_33 *)sub_140d64af0(v1);
    v4 = (struct s_144d15840_32 *)a1->f0x28_64;
    v5 = (struct s_144d15840_34 *)v4->f0x98_64;
    v6 = v4->f0x80_32;
    *(uint64_u *)&local_a8[40] = v3->f0x28_64;
    v7 = (struct s_144d15840_35 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (v7 == NULL) {
        v8 = (uint64_t)local_a8;
        v9 = NULL;
    } else {
        ((struct class_14674acb0 *)((struct class_14674acb0 *)v7))->ctor(v4);
        v8 = (uint64_t)local_a8;
        v9 = v7;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_a8)));
    v10 = *(uint32_u *)local_a8;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
        }
    }
    v11 = ((char *)((void *)v7)) + 64;
    *(uint64_u *)&local_a8[64] = v2;
    *(ptr_u *)&local_a8[32] = v11;
    v12 = sub_141848cd0(((struct s_14130e080_0 *)(v11)), local_a8);
    if (*(uint8_t *)local_a8 == 1) {
        if (a1->f0x60_32 != 0) {
            v13 = v7->f0x60_64;
            v14 = 0;
            do {
                v15 = (void *)a1->f0x58_64;
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v13 + 1);
                v13 = v7->f0x60_64;
                v16 = v14 + 1;
                *(uint64_u *)(v7->f0x58_64 + (v13 << 3) - 8) = *(uint64_u *)(((char *)(v15)) + (v14 << 3));
                v12 = a1->f0x60_32;
                v14 = v16;
            } while (v14 < v12);
        }
    }
    *(ptr_u *)&local_a8[48] = a1;
    if (a3 == 0) {
        return v12;
    }
    *(uint64_u *)&local_a8[56] = a3;
    v17 = 0;
    for (;;) {
        v18 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)&local_a8[64]));
        v19 = *(uint64_u *)&local_a8[72] + (v17 << 5);
        v20 = *(uint32_u *)v19;
        v21 = (void *)(v19 + 16);
        v22 = ((struct class_14663e700 *)(*(ptr_u *)v21));
        v23 = (struct s_144d15840_37 *)sub_1453f0c50(v18, v20, v22);
        v24 = (struct s_140d64990_1 *)sub_140d64a50(v18, v20, v22);
        if ((v23->f0x88_8 & 1) != 0) {
            v25 = sub_140d64990(((struct class_146732990 *)(v18->f0x248_64)), v24);
            v26 = ((struct s_144d0e0b0_40 *)(*(ptr_u *)&local_a8[48]));
            if ((uint8_t)v25 != 0) {
                v27 = (struct s_144d15840_39 *)v26->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v27->f0x10_64 + 536))));
                v12 = sub_1445e1130(v27, local_a8);
                break;
            }
            if (*(uint64_u *)&local_a8[40] == (uint64_t)v24) {
                v28 = ((struct s_1400eb5c0_0 *)(*(ptr_u *)v21));
                v12 = sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_a8[32])), local_a8);
                if (*(uint8_t *)local_a8 != 1) goto continue_b23;
                if (v28->f0x60_32 == 0) goto continue_b23;
                v29 = v7->f0x60_64;
                v30 = 0;
                for (;;) {
                    v31 = (void *)v28->f0x58_64;
                    sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v29 + 1);
                    v29 = v7->f0x60_64;
                    v32 = v30 + 1;
                    *(uint64_u *)(v7->f0x58_64 + (v29 << 3) - 8) = *(uint64_u *)(((char *)(v31)) + (v30 << 3));
                    v12 = v28->f0x60_32;
                    if (v32 >= v12) goto continue_b23;
                    v30 = v32;
                }
            }
            v33 = (struct s_144d15840_39 *)v26->f0x50_64;
        } else {
            v34 = *(uint64_u *)&local_a8[48] + 80;
            v35 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)v34)), *(uint32_u *)v19, ((struct class_14663e700 *)(*(uint64_u *)v21)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)&local_a8[40])), v35) != 0) {
                v36 = *(uint64_u *)v21;
                v12 = sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_a8[32])), local_a8);
                if (*(uint8_t *)local_a8 != 1) goto continue_b23;
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                v12 = v7->f0x58_64;
                *(uint64_u *)(v12 + (v7->f0x60_64 << 3) - 8) = v36;
                goto continue_b23;
            }
            v33 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)v34));
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v33->f0x10_64 + 536))));
        v12 = sub_1445df7b0(v33, local_a8);
        break;
    continue_b23:
        v17 = v17 + 1;
        if (v17 == *(uint64_u *)&local_a8[56]) {
            return v12;
        }
    }
    v37 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
    v38 = v37->f0x18_32;
    v37->f0x18_32 = v38 - 1;
    if (v38 == 1) {
        v12 = ((uint64_t)(sub_140d0a190(v37, __noarg)));
    }
    return v12;
}
