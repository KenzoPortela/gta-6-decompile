#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdcc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1c1d0.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412ea5a0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/renderer_1436ac700.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_140cdcc50(void *a1, uint8_t a2)
{
    struct s_140cdcc50_32 *v1;
    uint32_t v2, v6, v9, v12, v18;
    struct s_140cdcc50_33 *v3;
    struct s_1424b8ef0_1 *v4;
    uint64_t v5, v10, v14, v17;
    struct s_140cdcc50_34 *v7;
    struct s_140cdcc50_35 *v8;
    struct s_140cdcc50_38 *v11;
    struct s_14132ff90_0 *v13;
    struct s_140cdcc50_36 *v15;
    struct s_140cdcc50_37 *v16;
    struct s_1424b8ef0_1 *v19;
    uint8_t local_a8[60];
    uint32_t local_6c;
    uint32_t local_68;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140cdcc50_33 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 != NULL) {
        if ((v3->f0x534_8 & 0x20) == 0) {
            v4 = (struct s_1424b8ef0_1 *)sub_145440e00(v3->f0x1e0_64, v3->f0x3f0_64);
            v5 = sub_1436ac700(v1, a2, v4, sub_140a09cc0(v3->f0x138_64, v3->f0x140_16), v3);
            return v5;
        }
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (struct s_140cdcc50_34 *)sub_144da10f0(v2);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = (struct s_140cdcc50_35 *)sub_144f3ea40(v7->f0x650_64, 13);
            if (v8 == NULL) {
                v9 = (uint32_t)sub_14522cfa0(v1, &local_68, 6);
                if (v9 == 0) {
                    v6 = 0;
                    return (uint64_t)v6;
                }
                v10 = 0;
                for (;;) {
                    v11 = *(ptr_u *)(local_a8 + (v10 << 3) + 64);
                    if (v11 != NULL) {
                        v12 = v11->f0x9c_32;
                        if ((uint8_t)sub_1411693a0(v12, 62) != 0) {
                            v13 = (struct s_14132ff90_0 *)sub_1450da490(v12);
                            if (v13 != NULL) {
                                if ((uint8_t)sub_14132ff90(v13) != 0) {
                                    v14 = v2;
                                    v6 = (v14 & 0xffffffffffffff00) | 1;
                                    return (uint64_t)v6;
                                }
                            }
                        }
                    }
                    v10 = v10 + 1;
                    if (v9 == v10) {
                        v6 = 0;
                        return (uint64_t)v6;
                    }
                }
            }
            v15 = (struct s_140cdcc50_36 *)sub_141778ed0(v8->f0x158_64, v8->f0x3a4_32);
            if (v15 == NULL) {
                v6 = 0;
                return (uint64_t)v6;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 98))(v15, 0)   == 0) {
                v6 = 0;
                return (uint64_t)v6;
            }
            v16 = (struct s_140cdcc50_37 *)VCALL(v15, 97)(v15);
            if (v16 == NULL) {
                v6 = 1;
                return (uint64_t)v6;
            }
            if ((uint8_t)sub_140a1c1d0(*(uint64_u *)a1, v16) != 0) {
                v6 = 0;
                return (uint64_t)v6;
            }
            v17 = sub_144de6230(v16->f0x9c_32);
            if (v17 == 0 || v17 != *(uint64_u *)a1) {
                v6 = 0;
                return (uint64_t)v6;
            }
            sub_1412ea5a0(v15, &local_68);
            v18 = local_68;
            if (v18 == 0) {
                v6 = 0;
                return (uint64_t)v6;
            }
            sub_14182f040(&local_6c, *(uint64_u *)a1, v18, 0, 0, 0);
            v19 = (struct s_1424b8ef0_1 *)sub_14058c230(local_6c);
            if ((uint8_t)sub_1436ac700(*(uint64_u *)a1, a2, v19, v16, 0) == 0) {
                v6 = 0;
                return (uint64_t)v6;
            }
            v14 = 0;
            v6 = (v14 & 0xffffffffffffff00) | 1;
        }
    }
    return (uint64_t)v6;
}
