#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18090.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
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
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/text/text_1458d0200.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

uint64_t sub_144d18090(struct s_144d18090_0 *a1, struct s_145490090_0 *a2, uint32_t a3, void *a4)
{
    struct s_144d18090_33 *v1;
    struct s_144d18090_34 *v2;
    struct s_144d18090_32 *v3;
    uint64_t v4, v8, v13, v14, v18, v27, v28, v35;
    struct s_144d18090_35 *v5;
    uint32_t v6, v10, v20, v36, v39;
    struct s_144d18090_36 *v7, *v9;
    void *v11, *v15, *v16, *v19, *v21, *v29, *v30;
    struct s_144d18090_37 *v12;
    struct s_144d18090_39 *v17;
    struct s_140d64a50_2 *v22;
    struct s_144d18090_41 *v23;
    struct s_140d64990_1 *v24;
    struct s_144d18090_50 *v25;
    struct s_144d18090_44 *v26;
    struct s_144d18090_45 *v31;
    struct s_140d64990_1 *v32;
    struct s_144d18090_43 *v33;
    bool v34;
    struct s_144d18090_47 *v37;
    struct s_144d18090_52 *v38;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (struct s_144d18090_33 *)a1->f0x50_64;
    v2 = (struct s_144d18090_34 *)sub_140d64af0(((struct class_14663e220 *)(a1->f0x28_64)));
    v3 = (struct s_144d18090_32 *)a1->f0x28_64;
    v4 = v2->f0x28_64;
    local_88 = (uint64_t)a1;
    v5 = (struct s_144d18090_35 *)v3->f0x98_64;
    v6 = v3->f0x80_32;
    *(uint64_u *)&local_80[48] = v4;
    v7 = (struct s_144d18090_36 *)sub_140d04ce0(v6, ((void *)(v5->f0x48_64)));
    if (v7 != NULL) {
        ((struct class_14672f960 *)((struct class_14672f960 *)v7))->ctor_2(v3);
        v8 = (uint64_t)local_80;
        v9 = v7;
    } else {
        v8 = (uint64_t)local_80;
        v9 = NULL;
    }
    *(uint32_u *)v8 = 0;
    *(uint64_u *)(v8 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v8)), v9);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_80)));
    v10 = *(uint32_u *)local_80;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    v11 = ((char *)((void *)v7)) + 64;
    *(ptr_u *)&local_80[40] = v11;
    v12 = (struct s_144d18090_37 *)sub_141848cd0(((struct s_14130e080_0 *)(v11)), local_80);
    if (*(uint8_t *)local_80 == 1) {
        v12 = (struct s_144d18090_37 *)local_88;
        if (v12->f0x60_32 != 0) {
            v13 = v7->f0x60_64;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(local_88 + 88);
                sub_1458d7230(((struct s_141496eb0_0 *)(((char *)((void *)v7)) + 88)), ((void *)(v7->f0x70_64)), v13 + 1);
                v16 = (void *)v7->f0x58_64;
                v13 = v7->f0x60_64;
                v17 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v15)) + (v14 << 3))));
                if (v17 != NULL) {
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                }
                *(ptr_u *)(((char *)(v16)) + (v13 << 3) - 8) = v17;
                v14 = v14 + 1;
                v12 = (struct s_144d18090_37 *)(uint64_t)*(uint32_u *)(local_88 + 96);
            } while (v14 < (uint64_t)v12);
        }
    }
    if (a3 == 0) {
        return (uint64_t)v12;
    }
    *(ptr_u *)&local_80[32] = ((char *)((void *)v7)) + 88;
    *(uint64_u *)&local_80[56] = a3;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(a4)) + (v18 << 5);
        v20 = *(uint32_u *)v19;
        v21 = ((char *)(v19)) + 16;
        v22 = ((struct class_14663e700 *)(*(ptr_u *)v21));
        v23 = (struct s_144d18090_41 *)sub_1453f0c50(v1, v20, v22);
        v24 = (struct s_140d64990_1 *)sub_140d64a50(v1, v20, v22);
        if ((v23->f0x88_8 & 1) != 0) {
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(v1->f0x248_64)), v24) != 0) {
                v25 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v25->f0x10_64 + 536))));
                v12 = (struct s_144d18090_37 *)sub_1445e1130(v25, local_80);
                break;
            }
            if (*(uint64_u *)&local_80[48] == (uint64_t)v24) {
                v26 = ((struct s_1400eb5c0_0 *)(*(ptr_u *)v21));
                v12 = (struct s_144d18090_37 *)sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 != 1) goto continue_b30;
                if (v26->f0x60_32 == 0) goto continue_b30;
                v27 = v7->f0x60_64;
                v28 = 0;
                for (;;) {
                    v29 = (void *)v26->f0x58_64;
                    sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v27 + 1);
                    v30 = (void *)v7->f0x58_64;
                    v27 = v7->f0x60_64;
                    v31 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v29)) + (v28 << 3))));
                    if (v31 != NULL) {
                        v31->f0x18_32 = v31->f0x18_32 + 1;
                    }
                    *(ptr_u *)(((char *)(v30)) + (v27 << 3) - 8) = v31;
                    v28 = v28 + 1;
                    v12 = (struct s_144d18090_37 *)(uint64_t)v26->f0x60_32;
                    if (v28 >= (uint64_t)v12) goto continue_b30;
                }
            }
        } else {
            v32 = (struct s_140d64990_1 *)sub_140d64a50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(local_88 + 80))), *(uint32_u *)v19, ((struct class_14663e700 *)(*(uint64_u *)v21)));
            if ((uint8_t)sub_140d64990(((struct class_146732990 *)(*(uint64_u *)&local_80[48])), v32) != 0) {
                v33 = ((struct s_1402bd670_32 *)(*(ptr_u *)v21));
                v34 = v33 == NULL;
                if (!v34) {
                    v33->f0x18_32 = v33->f0x18_32 + 1;
                }
                v12 = (struct s_144d18090_37 *)sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[40])), local_80);
                if (*(uint8_t *)local_80 == 1) {
                    sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[32])), ((void *)(v7->f0x70_64)), v7->f0x60_64 + 1);
                    v12 = (struct s_144d18090_37 *)v7->f0x58_64;
                    v35 = v7->f0x60_64;
                    if (!v34) {
                        v33->f0x18_32 = v33->f0x18_32 + 1;
                    }
                    *(ptr_u *)(((char *)((void *)v12)) + (v35 << 3) - 8) = v33;
                }
                if (v34) goto continue_b30;
                v36 = v33->f0x18_32;
                v33->f0x18_32 = v36 - 1;
                if (v36 != 1) goto continue_b30;
                v12 = (struct s_144d18090_37 *)sub_140d0a190(v33, __noarg);
                goto continue_b30;
            }
        }
        v37 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(local_88 + 80)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v37->f0x10_64 + 536))));
        v12 = (struct s_144d18090_37 *)sub_1445df7b0(v37, local_80);
        break;
    continue_b30:
        v18 = v18 + 1;
        if (v18 == *(uint64_u *)&local_80[56]) {
            return (uint64_t)v12;
        }
    }
    v38 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        v12 = (struct s_144d18090_37 *)sub_140d0a190(v38, __noarg);
    }
    return (uint64_t)v12;
}
