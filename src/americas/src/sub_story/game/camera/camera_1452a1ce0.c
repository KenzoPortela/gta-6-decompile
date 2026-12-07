#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"

int32_t sub_1452a1ce0(struct class_14652bd10 *a1, struct s_1452a1d80_0 *a2)
{
    uint64_t rbx;
    struct s_1452a1ce0_32 *v1;
    uint32_t v2, v8;
    struct s_1452a1ce0_33 *v3;
    void *v4;
    uint64_t v5, v6, v7;
    struct class_14652d3e0 *v9;
    int32_t v10;

    v1 = (struct s_1452a1ce0_32 *)sub_1452a1d80(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1452a1ce0_33 *)a1->f0x8_64;
    v4 = (void *)v1->f0x20_64;
    v5 = (uint64_t)v2 << 3;
    v6 = *(uint64_u *)(v3->f0x0_64 + 16);
    v7 = 0;
    while (*(uint64_u *)(v4 + v7) != v6) {
        v7 = v7 + 8;
        if (v5 == v7) {
            return 0;
        }
    }
    if ((uint8_t)sub_140488640(v1, v3->f0x50_64, a1->f0x10_64) != 0) {
        v8 = (rbx & 0xffffffffffffff00) | 1;
        if ((int32_t)a1->f0x4c_32 < 1) {
            return v8;
        }
        v9 = (struct class_14652d3e0 *)a1->f0x10_64;
        if (((uint32_t (*)(FD_ANYARGS))v9->vt->vf6)(v9)   != 4) {
            return v8;
        }
        v10 = (uint32_t)sub_143b5c950(v1->f0x78_64);
        return (rbx & 0xffffffffffffff00) | ((v10 > (int32_t)a1->f0x4c_32) | (v10 < 0));
    }
    return 0;
}
