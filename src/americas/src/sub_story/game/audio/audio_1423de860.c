#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423de860.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43f20.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1423de860(struct s_1423de860_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1423de860_32 *v1, *v2;
    uint32_t v3;

    a1->f0x1c8_64 = (uint64_t)sub_1423de990;
    a1->f0x1d0_32 = 0;
    a1->f0x1d4_8 = a3;
    a1->f0x1d5_8 = 5;
    a1->f0x1e8_64 = (uint64_t)a1;
    a1->f0x1f0_64 = a2;
    if ((a1->f0x6c_8 & 8) != 0) {
        a1->f0x1f8_64 = 0;
        sub_1423de990((void *)a1 + 456); return;
    }
    v1 = (struct s_1423de860_32 *)a1->f0x240_64;
    if (v1 == NULL) {
        v1 = (struct s_1423de860_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
        if (v1 == NULL) {
            v2 = (struct s_1423de860_32 *)a1->f0x240_64;
            if (v2 == NULL) {
                v1 = NULL;
                goto L_b12;
            }
            a1->f0x240_64 = 0;
        } else {
            v1->f0x0_32 = 0;
            v1->f0x8_64 = sub_1419ecd00();
            v2 = (struct s_1423de860_32 *)a1->f0x240_64;
            if (v2 == v1) {
                v2 = v1;
            } else {
                a1->f0x240_64 = (uint64_t)v1;
                if (v2 == NULL) goto L_b12;
            }
        }
        CloseHandle(v2->f0x8_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        v1 = (struct s_1423de860_32 *)a1->f0x240_64;
    }
L_b12:
    a1->f0x1f8_64 = (uint64_t)v1;
    v3 = atomic_add32((uint64_t)v1, 1);
    sub_1450f6bb0((void *)a1 + 456); return;
}

int8_t sub_1423de990(struct s_1423de990_0 *a1)
{
    struct s_1423de990_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)((void *)a1 + 32);
    sub_144f43f20(&local_18);
    v1 = (struct s_1423de990_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        if (v2 == 0x80000001) {
            SetEvent(v1->f0x8_64);
        }
    }
    return 1;
}
