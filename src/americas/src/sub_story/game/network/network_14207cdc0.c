#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/text/text_1418aa020.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_14207cdc0(struct class_14652e0f0 *a1, struct s_14207cdc0_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_1405bd470_0 *v3;
    struct s_14207cdc0_32 *v5;
    uint64_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    uint32_t v12;
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint8_t local_40[16];

    sub_144ecf9d0(a1);
    v1 = (void *)sub_14151de00(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_145311e80(VCALL(v1, 5)(v1)) != 0) {
            sub_144fa06a0(VCALL(v1, 5)(v1), local_58);
            sub_1415503b0(a1, local_58, 0, 0);
            sub_14151d730(a1);
            if ((uint8_t)sub_1451565c0(a1->f0x950_32, a1->f0x968_32) != 0) {
                v2 = (void *)a1 + 1136;
                if ((uint8_t)sub_145311e80(v2) != 0) {
                    v3 = (struct s_1405bd470_0 *)sub_144dd79f0(a2->f0x9c_32);
                    if (v3 != NULL) {
                        v4 = (void *)a1 + 2320;
                        v5 = (struct s_14207cdc0_32 *)sub_140922090(v3, v4);
                        *(uint64_u *)local_40 = v5->f0x0_64;
                        *(uint64_u *)&local_40[8] = v5->f0x8_64;
                        sub_1419de530(a1, local_40);
                        sub_140d498f0(v3, local_40, v4);
                        if (((uint32_t)sub_141059680(v3, v4) & 0xfffffffd) == 5) {
                            sub_144fa06a0(v2, local_68);
                            sub_1405bd470(v3, local_68, 0, v4);
                        }
                    }
                }
            }
        }
    }
    sub_1419dc0e0(a1);
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        sub_144ecf9b0();
        return;
    }
    v6 = a1->f0x820_64;
    if (((uint8_t)v6 & 8) == 0) {
        a1->f0x820_64 = v6 | 8;
    }
    v7 = sub_144f3aef0(a2->f0x9c_32);
    if (v7 == 0) {
        v8 = __clobbered_rdx;
    } else {
        v9 = sub_1450e52e0(v7 + 16, 98);
        if ((uint32_t)v9 == 0) {
            v8 = 98;
        } else {
            v10 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v9, 98);
            if ((uint32_t)v10 <= (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f)) {
                v11 = a1->f0x820_64;
                if ((v11 >> 19) & 1) {
                    a1->f0x820_64 = v11 & 0xfffffffffff7ffff;
                }
                a1->f0x9c8_32 = 11;
                if (a1->f0x950_32 != -1) {
                    a1->f0x950_32 = 0xffffffff;
                }
                sub_1419de4b0(a1, 18);
                sub_144ecf9b0();
                return;
            }
            v8 = __clobbered_rdx;
        }
    }
    if ((uint8_t)sub_1418aa020(a1, (v8 & 0xffffffffffffff00) | 1) == 0) {
        v12 = (int32_t)a1->f0xd0_32 >> 25;
        if (v12 - 3 > 1) {
            if (v12 != 0) {
                v13 = a1->f0x820_64;
                if ((v13 >> 19) & 1) {
                    a1->f0x820_64 = v13 & 0xfffffffffff7ffff;
                }
                v14 = v12;
                sub_1419de4b0(a1, v14);
            } else {
                sub_1419dbd80(a1);
            }
        } else {
            v15 = 2;
            sub_1419de4b0(a1, v15);
        }
    } else {
        v16 = a1->f0x820_64;
        if (((uint32_t)v16 & 0x80004) != 4) {
            a1->f0x820_64 = (~(uint32_t)v16 & 4) | (v16 & 0xfffffffffff7ffff);
        }
        if (a1->f0x950_32 != -1) {
            a1->f0x950_32 = 0xffffffff;
        }
        v17 = 9;
        sub_1419de4b0(a1, v17);
    }
    a1->f0x9b4_32 = 0;
    sub_145118560((void *)a1 + 1216);
    sub_14541a710(a2->f0x9c_32, (void *)a1 + 2312, 0);
    sub_14151e520(a1);
    sub_144ecf9b0();
    return;
}
