#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145af8c90.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/text/text_141ac9e80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"

void sub_145af8c90(void *a1, uint32_t a2, struct s_145af8c90_2 *a3)
{
    uint64_t v1, v4, v5, v7, v10, v11, v12, v14, v15, v16, v18, v19, v21;
    int32_t v2;
    uint128_t v3;
    uint32_t v6;
    uint8_t v8;
    void *v9, *v13, *v17, *v20;
    uint8_t local_88[8];
    uint8_t local_78;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    if (sub_overflow_s8(0, a3->f0xf_8) || a3->f0x0_64 == 0) {
        return;
    }
    sub_14195fac0(&local_50);
    sub_1403df4b0(&local_4c, local_50);
    v1 = sub_145af8eb0(local_4c);
    v2 = *(uint32_u *)&g_14ab5cdd0;
    local_48 = *(uint128_t *)(a1 + 112);
    ((void (*)(FD_ANYARGS))sub_14506f480)(&local_48, 1,   &v3);
    v4 = sub_145af8e80();
    if ((uint8_t)v1 != 0) {
        v5 = (int64_t)v2 * 715827883;
        v6 = ((uint32_t)(v5 >> 33) + (uint32_t)(v5 >> 63)) * 12;
        v7 = (uint32_t)v2 != v6 ? v2 - v6 : 12;
    } else {
        v7 = (uint32_t)v2;
    }
    v8 = a3->f0x3a_8;
    if (v8 != 0) {
        if (v8 != 2) {
            if (v8 != 1) {
                sub_14079e350(a3, &local_78);
                return;
            }
            v9 = (void *)"%02d:%02d";
            v10 = *(uint32_u *)&g_14ab5cdd4;
            v11 = (uint64_t)&local_78;
            goto L_b26;
        }
    } else {
        if ((uint8_t)a2 == 3) {
            v12 = (uint64_t)&local_78;
            v13 = (void *)"%02d:%02d";
            v14 = (uint32_t)v2;
            v15 = *(uint32_u *)&g_14ab5cdd4;
            sub_145af8ed0(v12, v13, v14, v15);
            sub_14079e350(a3, &local_78);
            return;
        }
        if ((uint8_t)a2 > 6) {
            sub_14079e350(a3, &local_78);
            return;
        }
        switch ((uint64_t)(uint8_t)a2) {
        case 0:
            local_78 = 0;
            sub_14079e350(a3, &local_78);
            return;
        case 1:
            v9 = (void *)"%02d:%02d";
            v10 = *(uint32_u *)&g_14ab5cdd4;
            v11 = (uint64_t)&local_78;
            goto L_b26;
        case 2:
            break;
        case 3:
            sub_14079e350(a3, &local_78);
            return;
        case 4:
            v16 = *(uint32_u *)&g_14ab5cdd4;
            *(uint64_u *)local_88 = v2 > 11 ? (uint64_t)"PM" : (uint64_t)"AM";
            v17 = (void *)"%02d:%02d %s";
            v18 = (uint64_t)&local_78;
            sub_145af8ed0(v18, v17, v7, v16);
            sub_14079e350(a3, &local_78);
            return;
        case 5:
            sub_145af8ed0(&local_78, "%s", v2 > 11 ? (uint64_t)"PM" : (uint64_t)"AM");
            sub_14079e350(a3, &local_78);
            return;
        case 6:
            sub_145af8ed0(&local_78, "%f %s", (double)as_f32((uint32_t)v3), (uint8_t)v4 != 0 ? (uint64_t)&g_14678826b : (uint64_t)&g_146787926);
            sub_14079e350(a3, &local_78);
            return;
        default:
            __unreachable();
        }
    }
    v19 = *(uint32_u *)&g_14ab5cdd4;
    *(uint32_u *)local_88 = *(uint32_u *)&g_14ab5cdd8;
    v20 = (void *)"%02d:%02d:%02d";
    v21 = (uint64_t)&local_78;
    sub_145af8ed0(v21, v20, v7, v19);
    sub_14079e350(a3, &local_78);
    return;
L_b26:
    sub_145af8ed0(v11, v9, v7, v10);
    sub_14079e350(a3, &local_78);
    return;
}

int8_t sub_145af8e80(void)
{
    bool v1;

    v1 = (uint32_t)sub_145af8ea0() == 1;
    return v1;
}

int32_t sub_145af8ea0(void)
{
    return *(uint32_u *)&g_148fdc7f8;
}

int8_t sub_145af8eb0(uint32_t a1)
{
    uint8_t v1;

    sub_141ac9e80();
    v1 = *(uint8_t *)(sub_140f1f330(a1) + 172);
    return v1;
}

void *sub_145af8ed0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 25, a2, shadow_2);
    return a1;
}
