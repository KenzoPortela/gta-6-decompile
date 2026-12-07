#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14059f3a0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void sub_14059f3a0(struct s_14059f3a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x30_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14059f3f0(a1->f0x28_64 + v1, a2);
            v2 = v2 + 1;
            v1 = v1 + 224;
        } while (v2 < a1->f0x30_16);
    }
    return;
}

void sub_14059f3f0(struct s_14059f3f0_0 *a1, uint8_t a2)
{
    void *v1;
    int64_t v2;

    if ((int32_t)a1->f0x90_32 >= 1) {
        v1 = (void *)a1 + 24;
        v2 = 0;
        do {
            sub_14059f440(*(uint64_u *)v1, a2);
            v2 = v2 + 1;
            v1 = v1 + 72;
        } while (v2 < (int32_t)a1->f0x90_32);
    }
    return;
}

void sub_14059f440(struct s_1451dc190_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1451dc190(a1);
    if (v1 == 0) {
        return;
    }
    sub_14059f470(v1 + 176, a2); return;
}

void sub_14059f470(struct s_14059f470_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x64_8;
    a1->f0x64_8 = ((uint8_t)(a2 != 0 ? (uint32_t)v1 : ((v1 & 0x10) != 0 ? (uint32_t)v1 : (uint32_t)(v1 | 4))) & 0xfe) | a2;
    return;
}
