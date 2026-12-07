#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_140869ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564d0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"

void sub_140869e30(struct class_1461da120 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v14, v18;
    void *v6, *v8, *v11, *v12;
    struct s_140869e30_33 *v13, *v15, *v16;
    uint64_t v17;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x35c_32;
    if (v1 == 1 || v1 == 5 || a1->f0x3a0_8 != 1) {
        return;
    }
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_14086a0c0(*(uint32_u *)(a1->f0x2f8_64 + 8));
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
        } else {
            v6 = *(ptr_u *)&g_14abcc538;
            v7 = v4;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 != v3) goto continue_140869ea6;
                v9 = *(uint32_u *)(v8 + 4);
                if (v9 == -1) {
                    v5 = 0x3fffff;
                    break;
                }
                v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
                break;
            continue_140869ea6:
                v10 = *(uint32_u *)(v8 + 8);
                if (v10 == -1) {
                    v5 = 0x3fffff;
                    break;
                }
                v7 = v10;
            }
        }
        if ((uint8_t)sub_1404fff40(&g_14abcc4b8, v5) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_28, v5);
            if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, local_28) == 0) {
                v2 = 1;
            } else {
                v11 = (void *)a1 + 704;
                sub_1451d0a60(&local_28, v5, *(uint32_u *)&g_14abcc4c4);
                sub_144fefc40(v11, local_28, (__clobbered_r8 & 0xffffffffffff0000) | 46);
                v2 = 2;
            }
        } else {
            v2 = 1;
        }
        a1->f0x35c_32 = v2;
    }
    if (v2 == 2) {
        v12 = (void *)a1 + 704;
        sub_144f16940(v12, &local_28);
        if ((uint8_t)sub_144e7ac10(v12) != 0) goto L_b22;
        v2 = a1->f0x35c_32;
    }
    if (v2 == 3) {
    L_b22:
        a1->f0x35c_32 = 6;
        sub_1453c62e0((void *)a1 + 704, &local_24);
        v13 = *(ptr_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, local_24);
        a1->f0x338_64 = (uint64_t)v13;
        if (v13 != NULL) {
            sub_1440564d0(v13);
            a1->f0x35c_32 = 4;
            goto L_b24;
        }
        v2 = a1->f0x35c_32;
    }
    if (v2 == 4) {
    L_b24:
        v14 = a1->f0x2c4_32;
        if ((uint8_t)sub_1453e9e90(v14, a1->f0x2c8_32) == 0) {
            v15 = (struct s_140869e30_33 *)a1->f0x338_64;
            if (v15 == NULL) {
                a1->f0x35c_32 = 6;
            } else {
                v16 = (struct s_140869e30_33 *)v15->f0x0_64;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v15->f0xf_8 < 0 ? (uint64_t)v15 : (v16 != NULL ? (uint64_t)v16 : (uint64_t)&g_14678d1bb),   &v17);
                if ((uint8_t)sub_141ca1780((void *)a1 + 708, (uint32_t)v17, 0) == 0) {
                    a1->f0x35c_32 = 6;
                }
            }
        }
        if ((uint8_t)sub_140c3f740((void *)a1 + 708) != 0) {
            v18 = 5;
            a1->f0x35c_32 = v18;
            return;
        }
        v2 = a1->f0x35c_32;
    }
    if (v2 == 6) {
        sub_1408081e0(a1);
        v18 = 1;
        a1->f0x35c_32 = v18;
    }
    return;
}

int32_t sub_14086a0c0(uint32_t a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    sub_145373ee0(local_28, "bink_%u", a1);
    return sub_144fc21d0(local_28, 0);
}
