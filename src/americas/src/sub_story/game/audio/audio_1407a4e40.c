#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a4e40.h"
#include "americas/src/sub_story/game/physics/physics_140065ec0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

void sub_1407a4e40(struct s_1407a4e40_0 *a1, struct s_1407a4e40_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a1 + 96;
    a1->f0x190_8 = *(float_u *)&g_14ab49b40 > 0.0f;
    a1->f0x180_32 = *(uint32_u *)&g_14ab49b44;
    a1->f0x184_32 = *(uint32_u *)&g_14ab49b48;
    a1->f0x188_32 = *(uint32_u *)&g_14ab49b4c;
    sub_1407a4fd0(900, a1, 900, 983);
    sub_1407a4fd0(921, v1, 900, 983);
    sub_1407a4fd0(942, (void *)a1 + 192, 900, 983);
    sub_1407a4fd0(963, (void *)a1 + 288, 900, 983);
    v2 = (void *)a2 + 96;
    a2->f0x190_8 = *(float_u *)&g_14ab49ca0 > 0.0f;
    a2->f0x180_32 = *(uint32_u *)&g_14ab49ca4;
    a2->f0x184_32 = *(uint32_u *)&g_14ab49ca8;
    a2->f0x188_32 = *(uint32_u *)&g_14ab49cac;
    sub_1407a4fd0(988, a2, 988, 1071);
    sub_1407a4fd0(1009, v2, 988, 1071);
    sub_1407a4fd0(1030, (void *)a2 + 192, 988, 1071);
    sub_1407a4fd0(1051, (void *)a2 + 288, 988, 1071); return;
}

void sub_1407a4fd0(uint64_t a1, struct s_1407a4fd0_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1;
    uint64_t v2;

    if ((int32_t)a1 >= a3) {
        v1 = a1 + 20;
        if (v1 <= a4) {
            v2 = (uint64_t)(uint32_t)a1 << 2;
            a2->f0x0_32 = *(uint32_u *)(g_14ab48d40 + v2);
            a2->f0x4_32 = *(uint32_u *)(g_14ab48d44 + v2);
            a2->f0x8_32 = *(uint32_u *)(g_14ab48d48 + v2);
            a2->f0xc_32 = *(uint32_u *)(g_14ab48d4c + v2);
            a2->f0x10_32 = *(uint32_u *)(g_14ab48d50 + v2);
            a2->f0x14_32 = *(uint32_u *)(g_14ab48d54 + v2);
            a2->f0x18_32 = *(uint32_u *)(g_14ab48d58 + v2);
            a2->f0x1c_32 = *(uint32_u *)(g_14ab48d5c + v2);
            a2->f0x20_32 = *(uint32_u *)(g_14ab48d60 + v2);
            a2->f0x24_32 = *(uint32_u *)(g_14ab48d64 + v2);
            a2->f0x28_32 = *(uint32_u *)(g_14ab48d68 + v2);
            a2->f0x2c_32 = *(uint32_u *)(g_14ab48d6c + v2);
            a2->f0x30_32 = *(uint32_u *)(g_14ab48d70 + v2);
            a2->f0x34_32 = *(uint32_u *)(g_14ab48d74 + v2);
            a2->f0x38_32 = *(uint32_u *)(g_14ab48d78 + v2);
            a2->f0x3c_32 = *(uint32_u *)(g_14ab48d7c + v2);
            a2->f0x40_32 = *(uint32_u *)(g_14ab48d80 + v2);
            a2->f0x44_32 = *(uint32_u *)(g_14ab48d84 + v2);
            a2->f0x48_32 = *(uint32_u *)(g_14ab48d88 + v2);
            a2->f0x4c_32 = *(uint32_u *)(g_14ab48d8c + v2);
            a2->f0x50_32 = *(uint32_u *)(g_14ab48d40 + ((uint64_t)(uint32_t)v1 << 2));
        }
    }
    return;
}
