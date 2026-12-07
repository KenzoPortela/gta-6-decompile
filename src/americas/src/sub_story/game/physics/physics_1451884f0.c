#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451884f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/network/network_141918360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1451886f0.h"

void sub_1451884f0(struct s_1451884f0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10;
    uint64_t v3, v8;
    float v11, v12;

    a1->f0x16f0_64 = 0x4ee717723;
    a1->f0x16f8_32 = 0;
    a1->f0x16fc_8 = 0;
    a1->f0x166c_32 = 0;
    if (a1->f0x1eb0_64 == 0) {
        a1->f0x1eb8_32 = 0;
    } else if (a1->f0x1ea8_32 == 0) {
        v1 = a1->f0x1eb8_32;
        v2 = *(uint32_u *)&g_14abbef44;
        if (v1 != 0) {
            if (v1 <= v2) {
                sub_141918990((void *)a1 + 7792, 0);
            }
        } else {
            a1->f0x1eb8_32 = v2;
            sub_141918990((void *)a1 + 7792, 0);
        }
    } else {
        a1->f0x1eb8_32 = 0;
    }
    v3 = a1->f0x1ee8_64;
    if (v3 == 0 || a1->f0x1ee0_32 != 0) {
        a1->f0x1ef0_32 = 0;
    } else {
        v4 = a1->f0x1ef0_32;
        v5 = *(uint32_u *)&g_14abbef44;
        if (v4 != 0) {
            v6 = v4;
        } else {
            v7 = v5 + 5;
            a1->f0x1ef0_32 = v7;
            v6 = v7;
        }
        if (v6 <= v5) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 2);
            a1->f0x1ee8_64 = 0;
        }
    }
    v8 = a1->f0x1f20_64;
    if (v8 == 0) {
        a1->f0x1f28_32 = 0;
    } else if (a1->f0x1f18_32 == 0) {
        v9 = a1->f0x1f28_32;
        v10 = *(uint32_u *)&g_14abbef44;
        if (v9 == 0) {
            a1->f0x1f28_32 = v10;
        } else if (v9 > v10) goto L_b9;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 1);
        a1->f0x1f20_64 = 0;
    } else {
        a1->f0x1f28_32 = 0;
    }
L_b9:
    a1->f0x1708_32 = a1->f0x1708_32 & 0xfffffedf;
    v11 = a1->f0x1cf0_f32;
    if (v11 > 0.0f) {
        v12 = v11 - *(float_u *)&g_14abbef4c;
    } else {
        v12 = -1.0f;
    }
    a1->f0x1cf0_f32 = v12;
    sub_1451886a0((void *)a1 + 8144); return;
}

void sub_1451886a0(struct s_1451886b0_0 *a1)
{
    sub_1451886b0(a1); return;
}

void sub_1451886b0(struct s_1451886b0_0 *a1)
{
    if (a1->f0x42e8_8 == 1) {
        sub_1402bbd90(a1);
    }
    if (a1->f0x42e9_8 == 1) {
        sub_1402bbcf0(a1);
    }
    sub_1451886f0(a1); return;
}
