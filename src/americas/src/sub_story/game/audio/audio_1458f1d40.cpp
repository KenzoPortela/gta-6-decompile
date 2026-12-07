#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1417f05f0.h"
#include "americas/src/sub_story/game/system/system_141c09890.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

uint64_t sub_1458f1d40(struct s_1458f1d40_0 *a1, uint64_t a2, struct s_1458f1d40_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146529090 *)((struct class_146529090 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_1458f1d90(struct s_1458f1d90_0 *a1, uint64_t a2)
{
    sub_1458f1e10(a1->f0x4_32, ((struct s_1458f1e10_1 *)(a1->f0x8_64)), a2); return;
}

int32_t class_146529090::vf1()
{
    this->f0x859_8 = (uint8_t)sub_141c09890(this);
    return sub_1458f1df0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 144))), this);
}

int32_t sub_1458f1df0(struct s_140054d50_0 *a1, struct class_146529090 *a2)
{
    struct s_1458f1df0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_1458f1e10(int32_t a1, struct s_1458f1e10_1 *a2, uint64_t a3)
{
    struct s_1458f1e10_32 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1458f1e10_33 *v3;
    uint32_t v4;

    if (a1 >= 92) {
        v1 = (struct s_1458f1e10_32 *)a2->f0x2d8_64;
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafb0));
                v4 = (a3 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}
