#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145372e40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/control/control_1406b0990.h"
#include "americas/src/sub_story/game/audio/audio_1406b09c0.h"
#include "americas/src/sub_story/game/scene/scene_1406b0af0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4f10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/renderer/renderer_145006470.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int32_t class_1465f7b50::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    bool v2;
    uint64_t v3, v9;
    void *v4, *v5, *v8;
    v256_t v6, v7;
    uint8_t local_78[84];

    if ((uint8_t)sub_145372f40(this) != 0) {
        sub_1406b09c0(this, a2, a3);
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        v2 = this->f0x198_32 == -1;
        v3 = v1;
        return (v3 & 0xffffffffffffff00) | (uint8_t)!v2;
    }
    v4 = *(ptr_u *)&g_14ab73aa0;
    if (v4 == NULL) {
        v2 = this->f0x198_32 == -1;
        v3 = v1;
        return (v3 & 0xffffffffffffff00) | (uint8_t)!v2;
    }
    v5 = *(ptr_u *)(((char *)(v4)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v5 == NULL) {
        v2 = this->f0x198_32 == -1;
        v3 = v1;
        return (v3 & 0xffffffffffffff00) | (uint8_t)!v2;
    }
    if (this->f0x19c_8 != 0) {
        v6 = *(v256_u *)a3;
        v7 = *(v256_u *)(((char *)(a3)) + 52);
        v8 = ((char *)(v5)) + v1 * *(uint32_u *)&g_14ab73a88;
        *(v256_u *)&local_78[32] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)local_78 = v6;
        *(v256_u *)&local_78[52] = v7;
        v9 = sub_144ddab50(((struct class_1465f7e20 *)(v8)), a2, ((struct s_144ddab50_2 *)(local_78)));
        return v9;
    }
    sub_1406b09c0(this, a2, a3);
    if (this->f0xb4_16 != 0xffff) {
        v3 = *(uint64_u *)&g_14ab73aa0;
        if (v3 != 0) {
            v2 = *(uint64_u *)(v3 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) == 0;
            return (v3 & 0xffffffffffffff00) | (uint8_t)!v2;
        }
    }
    return 0;
}

int8_t sub_145372f40(struct class_1465f7b50 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_20;

    v1 = a1->f0x198_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = (int64_t)v1 * 376;
    if (*(uint32_u *)(g_149c4f2e8 + v2) != 2) {
        return 0;
    }
    local_38 = *(uint64_u *)(g_149c4f2e0 + v2);
    if ((uint32_t)sub_1406b0af0(a1, ((struct s_140196350_32 *)(&local_38))) == 0) {
        v3 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_38)), ((struct s_140196350_32 *)(local_30)));
        if (*(uint32_u *)local_30 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_30 = v3 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_30)), ((struct s_140196350_32 *)(&local_20)));
            v4 = local_20;
            sub_145213ee0(((struct s_140196350_32 *)(&local_38)), ((struct s_140196350_32 *)(&local_28)));
            if (v4 != local_28) {
                v5 = sub_145006470(local_38, ((struct class_1465f9120 *)(a1)), ((struct s_140140740_2 *)(((char *)((void *)a1)) + 120)), ((struct s_1411a4eb0_3 *)(((char *)((void *)a1)) + 256)), 0);
                sub_144ed3190(((struct class_1465f9850 *)(a1)), 0, ((void *)(v5)));
            }
        }
    }
    sub_1406b0990(a1);
    return 1;
}
