#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405daee0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142405cb0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t class_1461dcec0::vf9()
{
    uint64_t rdx;
    struct s_140a07620_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_144da31b0_0 *v4;
    uint64_t v5, v6, v7, v9;
    uint32_t v8;
    uint128_t v10;
    uint8_t local_3d8[8];
    uint8_t local_3d0[8];
    uint8_t local_3c8[630];
    uint8_t local_4e[46];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        sub_140a07820(this);
        rdx = __clobbered_rdx;
    } else if ((uint8_t)sub_144e23920(v1->f0x9c_32) != 0) {
        sub_140a07820(this);
        rdx = __clobbered_rdx;
    }
    if (this->f0x3dd_8 == 1) {
        v2 = (uint8_t)sub_142406670(this, rdx);
        this->f0x3df_8 = v2;
        if (v2 != 0) {
            if (this->f0x3e0_8 == 0) {
                if (0.5f >= this->f0xcc_f32) {
                    this->f0x3e0_8 = 1;
                    v3 = ((char *)((void *)this)) + 1000;
                    if (!(this->f0xc8_f32 > 0.35f)) {
                        sub_142406c80(((struct s_1404cd4d0_0 *)(v3)));
                        v4 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 164));
                        if (sub_144da31b0(v4) != 0) goto L_b4;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                        *(uint16_u *)&local_3c8[628] = 0;
                        v5 = (uint64_t)local_3d8;
                        v6 = 0x46ab3c4e;
                        v7 = (uint64_t)local_3c8;
                    } else {
                        sub_142406c30(((struct s_1404cd4d0_0 *)(v3)));
                        v4 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 156));
                        if (sub_144da31b0(v4) != 0) goto L_b4;
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                        *(uint16_u *)&local_3c8[628] = 0;
                        v5 = (uint64_t)local_3d0;
                        v6 = 0xfda3774c;
                        v7 = (uint64_t)local_3c8;
                    }
                    sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0xb0_64)), this->f0xbc_32, ((struct s_140196350_32 *)(v5)), v6);
                    sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), *(uint64_u *)v5, ((struct s_1409d8bb0_32 *)(v4)), v7);
                    sub_144de1380(local_4e);
                }
            }
        }
    } else {
        sub_140a07820(this);
    }
L_b4:
    v8 = this->f0xaf0_32;
    if (v8 == 0) {
        v9 = 0;
        v10 = 0;
        return sub_1405daf30(((struct class_1461dcdf0 *)(this)), v9, v10);
    }
    v10 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1624)), insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v8), 0, 32));
    if (as_f32((uint32_t)v10) >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x724_8 << 2) + 1816)) {
        v9 = 3;
    } else if (as_f32((uint32_t)v10) >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x714_8 << 2) + 1800)) {
        v9 = 2;
    } else if (as_f32((uint32_t)v10) >= *(float_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x704_8 << 2) + 1784)) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    return sub_1405daf30(((struct class_1461dcdf0 *)(this)), v9, v10);
}

void sub_140a07820(struct class_1461dcec0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    void *v4;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 148)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 156)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 164)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = ((char *)((void *)a1)) + 1000;
    sub_140a078d0(((struct s_1404cd4d0_0 *)(v4)));
    sub_140a07900(((struct s_1404cd4d0_0 *)(v4)));
    a1->f0x3e0_8 = 0;
    a1->f0x3dc_32 = 0;
    return;
}

void sub_140a078d0(struct s_140a078d0_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        a1->f0x20_64 = 0;
    }
    return;
}

uint64_t sub_140a07900(struct s_140a07900_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        v1 = (struct s_1414ea9b0_0 *)sub_1414ea9b0(v1, 0);
        a1->f0x18_64 = 0;
    }
    return (uint64_t)v1;
}
