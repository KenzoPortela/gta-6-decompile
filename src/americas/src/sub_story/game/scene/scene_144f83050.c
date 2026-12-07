#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_1433d8880.h"

uint64_t sub_144f83050(struct s_144f83050_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v8;
    void *v4, *v7;

    v1 = (a1->f0x10_32 >> 24) & 1;
    if ((uint8_t)sub_144f830d0((uint8_t)v1) == 0) {
        v2 = v1 | 0x30;
    } else {
        v3 = a1->f0x44_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)a1->f0x48_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                v8 = *(uint64_u *)(*(uint64_u *)v7 + 56);
                if (__builtin_expect(!!(v8 == (uint64_t)class_1463ff400__vf7), 0)) {
                    v2 = class_1463ff400__vf7();
                } else {
                    v2 = ((fn_t)v8)(v7);
                }
                if ((uint32_t)v2 != 0) {
                    return v2;
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_144f830d0(uint8_t a1)
{
    struct s_144f830d0_32 *v1;
    bool v2;
    uint32_t v3, v4, v5;

    v1 = *(ptr_u *)&g_14ab7f648;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2 || a1 != 0), 0)) {
        if (v2) {
            v3 = 0;
        } else {
            v4 = v1->f0xc_32;
            v5 = v1->f0x10_32;
            v3 = a1 != 0 ? (uint32_t)(v4 != v5) : (uint32_t)(v4 - v5 > 128);
        }
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc_32 - v1->f0x10_32 > 128);
    }
    return v3;
}

int32_t class_1463ff400__vf7(void)
{
    struct s_144f83120_32 *v1;

    v1 = *(ptr_u *)&g_1498f1488;
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 42;
}
