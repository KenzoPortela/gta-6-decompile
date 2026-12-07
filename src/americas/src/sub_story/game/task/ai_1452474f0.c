#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452474f0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_140092b80.h"
#include "americas/src/sub_story/game/camera/camera_140092bd0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1403d5ae0.h"
#include "americas/src/sub_story/game/audio/audio_1403d5b30.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

int32_t sub_1452474f0(void *a1, void *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1452474f0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v15;
    struct s_1452474f0_35 *v10;
    struct s_1400746e0_0 *v12;
    uint32_t v13, v16, v17, v19, v20, v21, v25, v26, v27, v28;
    struct s_1452474f0_36 *v14;
    struct s_1401b5a00_0 *v18;
    struct class_1463d19d0 *v22;
    struct s_1452474f0_37 *v23;
    struct s_1452474f0_38 *v24;
    uint8_t local_78[4];
    uint32_t local_74;
    uint8_t local_70[16];
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = *(ptr_u *)a2;
    sub_140008c80(v1, local_58);
    v2 = *(ptr_u *)&local_58[8];
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = v3 != 1 ? v3 + (uint64_t)v2 + 8 : 0;
        v5 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
        if (v5 != 0) {
            v6 = v5 << 2;
            v7 = 0;
            v8 = (uint64_t)local_58;
            do {
                v8 = (v8 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)(v4 + v7) == 0xde7ecd51) {
                    return v8;
                }
                v7 = v7 + 4;
            } while (v6 != v7);
            v9 = 0;
            do {
                if (*(uint32_u *)(v4 + v9) == 0x25584db6) {
                    return v8;
                }
                v9 = v9 + 4;
            } while (v6 != v9);
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 664) + 24);
    v11 = *(uint64_u *)(v10->f0x0_64 + 64);
    if (v11 != (uint64_t)class_14633c140__vf8) {
        v12 = (struct s_1400746e0_0 *)((fn_t)v11)(v10);
    } else {
        v12 = (struct s_1400746e0_0 *)class_14633c140__vf8((struct class_14633c140 *)v10);
    }
    sub_1403d5ae0(*(uint64_u *)a2, &local_5c);
    v13 = local_5c;
    local_74 = 0xffffffff;
    v14 = (struct s_1452474f0_36 *)sub_1403d5b30(v12, v13, &local_74);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f21430(v1) != 0) {
        sub_140092fd0(*(uint64_u *)a2, local_78);
        v15 = (uint64_t)local_78;
    } else {
        if ((uint32_t)sub_144f215a0(*(uint64_u *)a2) != 3) {
            sub_140092bd0(*(uint64_u *)a2, local_70);
            v16 = *(uint32_u *)local_70;
            if (v16 == 0) {
                return 0;
            }
            *(uint32_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 0;
            sub_140092f40(local_70, v16, v10);
            v17 = *(uint32_u *)local_70;
            v18 = *(ptr_u *)&local_70[8];
            if ((uint8_t)sub_14505bd10(v17, v18) == 0) {
                return 0;
            }
            v19 = (uint32_t)sub_1401b5910(v17, v18);
            goto L_b15;
        }
        sub_140092b80(*(uint64_u *)a2, local_78);
        v15 = (uint64_t)local_78;
    }
    v20 = *(uint32_u *)v15;
    *(uint32_u *)local_70 = 0xffffffff;
    sub_1400746e0(v12, v20, local_70);
    v19 = *(uint32_u *)local_70;
L_b15:
    if (v19 == -1) {
        return 0;
    }
    v21 = local_74;
    if (v21 != v19) {
        if ((uint8_t)sub_144e06070(v12, v21, v19) == 0) {
            return 0;
        }
    }
    v22 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v23 = (struct s_1452474f0_37 *)sub_144da1090(v12, 0, local_70);
    v24 = (struct s_1452474f0_38 *)sub_144da1090(v12, v19, local_70);
    v25 = v14->f0x1c_32;
    v26 = v23->f0x1c_32;
    if (v25 == v26) {
        v27 = v25;
    } else if ((uint8_t)sub_144e06070(v12, v23->f0x48_16, v19) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf36)(v22, v25)   == 0) {
            return 0;
        }
        v27 = v23->f0x1c_32;
    } else {
        v27 = v26;
    }
    v28 = v24->f0x1c_32;
    v8 = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
    if (v28 == v27) {
        return v8;
    }
    if ((uint8_t)sub_144e06070(v12, v23->f0x48_16, v19) == 0) {
        v8 = ((uint32_t (*)(FD_ANYARGS))v22->vt->vf36)(v22, v28);
    }
    return v8;
}
