#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da3800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"

void sub_145da3800(struct class_14652e0f0 *a1)
{
    struct s_145da3800_32 *v1;
    uint32_t v2;
    struct s_145da3800_33 *v3;
    struct s_145da3800_34 *v4;
    uint8_t v5;
    uint64_t v6, v11;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v10;
    uint16_t local_210;
    uint8_t local_208[30];
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    if ((a1->f0x898_32 & 0xfffffffe) != 4) {
        return;
    }
    v1 = (struct s_145da3800_32 *)a1->f0x10_64;
    sub_1407d1e30(local_1e8);
    v2 = a1->f0x898_32;
    if (v2 != 5) {
        if (v2 != 4) goto L_145da3891;
        *(uint32_u *)&local_c8[16] = 0xfc127ef8;
    } else {
        *(uint32_u *)&local_c8[16] = 0x4e620d19;
        if (sub_144f20050(v1->f0x9c_32) == 0) goto L_145da3891;
        v3 = (struct s_145da3800_33 *)a1->f0x3b8_64;
        if (v3 == NULL) goto L_145da3891;
        v4 = (struct s_145da3800_34 *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) goto L_145da3891;
        if (!(v4->f0x200_f32 + v4->f0x1fc_f32 >= 3.5f)) goto L_145da3891;
        *(uint32_u *)&local_c8[16] = 0x8e45348;
    }
    *(ptr_u *)local_208 = v1;
    local_210 = (uint16_t)sub_1450caf90(v1, local_208);
    *(uint64_u *)&local_208[16] = 0;
    *(uint32_u *)&local_208[24] = 0x41700000;
    v5 = *(uint8_t *)&local_208[29];
    *(uint8_t *)&local_208[28] = 68;
    *(uint8_t *)&local_208[29] = (v5 & 0xf0) | 4;
    v6 = sub_144ef6160(v1);
    *(uint8_t *)&local_208[29] = (*(uint8_t *)&local_208[29] & 0xfe) | (uint8_t)v6;
    if (sub_145454420(&local_210) == 0) {
        if (*(uint32_u *)&local_c8[16] != 0x8e45348) {
            v7 = *(ptr_u *)&local_208[16];
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)&local_208[8]);
            }
            *(uint64_u *)&local_208[16] = 0;
            v8 = *(ptr_u *)local_208;
            if (v8 == NULL) goto L_b7;
            sub_1452e2b10(v8, local_210);
            goto L_b7;
        }
        *(uint32_u *)&local_c8[16] = 0x4e620d19;
    }
    v9 = *(ptr_u *)&local_208[16];
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_208[8]);
    }
    *(uint64_u *)&local_208[16] = 0;
    v10 = *(ptr_u *)local_208;
    if (v10 != NULL) {
        sub_1452e2b10(v10, local_210);
    }
L_145da3891:
    *(uint8_t *)&local_c8[172] = 1;
    sub_140fbd330(v1, local_1e8);
L_b7:
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v11 = *(uint64_u *)&local_1e8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}
