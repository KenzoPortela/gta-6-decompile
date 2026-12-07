#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a306f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd61f0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6220.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"

int32_t sub_145a306f0(uint64_t a1, struct s_145a306f0_1 *a2)
{
    if (a2->f0x90_32 != 418) {
        return 0;
    }
    return sub_145a30710(a2);
}

int32_t sub_145a30710(void *a1)
{
    uint64_t v1;

    sub_145a30770();
    v1 = sub_141cd61f0(((struct class_14633bc80 *)(sub_145a30760())), a1);
    sub_141cd6220(((struct class_14633bc80 *)(sub_145a30760())));
    sub_145a307e0(((struct class_14633bc80 *)(sub_145a30760())));
    return v1;
}

uint64_t sub_145a30760(void)
{
    return ((uint64_t)(sub_14537c440()));
}

void sub_145a30770(void)
{
    struct class_14633bc80 *v1;

    if (*(uint64_u *)&g_149aafae8 == 0) {
        v1 = (struct class_14633bc80 *)sub_144f97130(0x823e0);
        if (v1 != NULL) {
            ((struct class_1461d20b0 *)((struct class_1461d20b0 *)v1))->ctor_5();
            v1->vt = ((struct class_14633bc80_vtbl *)((void *)&g_14633bc80));
            *(v256_u *)(((char *)((void *)v1)) + 0x823b0) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            v1->f0x823d0_64 = 0xfffffff0fffffff;
            v1->f0x823d8_32 = 0xfffffff;
        }
        *(ptr_u *)&g_149aafae8 = v1;
    }
    return;
}

void sub_145a307e0(struct class_14633bc80 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 88;
    v3 = 0;
    do {
        local_4c = *(uint32_u *)(a1->f0x38_64 + (v3 << 2));
        sub_14013dc10(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 3) + 4) = v3;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

struct class_1461d20b0 *class_1461d20b0::ctor_5()
{
    void *v1;

    this->vt = ((struct class_1461d20b0_vtbl *)((void *)&g_1461d20b0));
    this->f0x10_64 = (uint64_t)&g_1465eb118;
    this->f0x18_64 = (uint64_t)&g_1465eb0f8;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)&g_1465eb108;
    v1 = ((char *)((void *)this)) + 336;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x134_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    this->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    this->f0xb8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    this->f0xe8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    this->f0x118_64 = 0;
    this->f0x140_64 = (uint64_t)v1;
    this->f0x130_32 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(v256_u *)(((char *)((void *)this)) + 0x82360) = v256(0, 0, 0, 0);
    this->f0x82380_64 = 0;
    this->f0x82390_64 = 127;
    this->f0x82388_64 = 0xffffffff00000000;
    this->f0x82398_32 = 0;
    this->f0x823a4_32 = 1000;
    return this;
}
