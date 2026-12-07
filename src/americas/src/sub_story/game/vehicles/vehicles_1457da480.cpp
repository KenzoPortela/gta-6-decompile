#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

uint64_t class_1465152f0::vf27(struct s_140afe9c0_1 *a2)
{
    struct s_1457da480_33 *v1;
    uint32_t v2;
    void *v3;

    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x848_64))) + 368)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4ac_32;
    if (v2 == 0) {
        return v2;
    }
    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40)));
    v3 = ((char *)((void *)v1)) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(v2 >> 16)) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)v3));
    if (v1 == NULL || (*(uint8_t *)(((char *)((void *)v1)) + 340) & 1) == 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 72)));
    if (v1 != NULL) {
        v1 = ((struct s_1406d2230_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 40)));
        if (v1 != NULL) {
            v1 = (struct s_1457da480_33 *)sub_14037db60(*(uint32_u *)(((char *)((void *)v1)) + 2132), *(uint64_u *)(((char *)((void *)v1)) + 2136));
            if (v1 != NULL) {
                return ((uint64_t)(this->sub_1457da520(((struct s_1457da520_1 *)(v1)))));
            }
        }
    }
    return (uint64_t)v1;
}

struct class_1465152f0 *class_1465152f0::sub_1457da520(struct s_1457da520_1 *a2)
{
    this->f0x120_32 = a2->f0x120_32;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)this)) + 296)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 296)));
    this->f0x138_32 = a2->f0x138_32;
    this->f0x13c_32 = a2->f0x13c_32;
    sub_1457da590(((struct s_1411c2f00_0 *)(((char *)((void *)this)) + 328)), ((struct s_1457da590_1 *)(((char *)((void *)a2)) + 328)));
    return this;
}

struct s_1457da590_0 *sub_1457da590(struct s_1457da590_0 *a1, struct s_1457da590_1 *a2)
{
    void *v1;

    if (a1->f0x60_8 == 0) {
        if (a2->f0x60_8 == 1) {
            v1 = ((char *)((void *)a2)) + 8;
            *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 104);
            a1->f0x88_64 = a2->f0x88_64;
            a1->f0x80_64 = a2->f0x80_64;
            *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
            *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)(((char *)((void *)a2)) + 64);
            a1->f0x50_64 = a2->f0x50_64;
            a1->f0xa0_64 = a2->f0xa0_64;
            a1->f0xa8_32 = a2->f0xa8_32;
            sub_144e9e0a0(((char *)((void *)a1)) + 8, v1);
            a1->f0x60_8 = 1;
            sub_1410a35f0(((char *)((void *)a1)) + 88, ((char *)((void *)a2)) + 88);
            sub_1410a35f0(((char *)((void *)a1)) + 92, ((char *)((void *)a2)) + 92);
        }
    }
    return a1;
}
