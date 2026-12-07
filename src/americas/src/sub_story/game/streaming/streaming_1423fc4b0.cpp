#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_141da88f0.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"
#include "americas/src/sub_story/game/vfx/vfx_145a6d160.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24e70.h"

int32_t class_1465fb480::class_1461dc0d0__vf3_off1()
{
    sub_1423fc580(this);
    sub_140365980(this);
    ((struct class_14631da30 *)((struct class_14631da30 *)((uint64_t)this + 352)))->vf3();
    sub_1423fc5d0(((struct s_141da88f0_0 *)(((char *)((void *)this)) + 744)));
    sub_1423fc620(((struct s_140368590_0 *)(((char *)((void *)this)) + 2416)));
    sub_1423fc640(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 232)));
    this->f0x53e0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x53d0) = 0;
    this->f0x53f1_32 = 0x1010001;
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void *sub_1423fc530(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x1000000000000;
    return a2;
}

void sub_1423fc550(struct s_1423fc550_0 *a1)
{
    a1->f0xa2_16 = 0xffff;
    return;
}

int32_t sub_1423fc560(struct s_1423fc560_0 *a1, int8_t a2)
{
    uint32_t v1;

    v1 = a2;
    a1->f0xd0_32 = v1;
    return v1;
}

int32_t sub_1423fc570(struct s_1423fc570_0 *a1)
{
    return a1->f0xd0_32;
}

void sub_1423fc580(struct s_1423fc580_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)((void *)a1)) + 0x5408;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x5398_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 + 1;
        do {
            sub_1403658c0(a1, (uint32_t)(v3 - 2));
            v4 = (uint32_t)v3 - 1;
            v3 = v4;
        } while (v4 > 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1423fc5d0(struct s_1423fc5d0_0 *a1)
{
    uint64_t v1;
    struct s_1423fc700_0 *v2;

    sub_1423fc700(((struct s_141da88f0_32 *)(a1->f0x600_64)));
    v1 = a1->f0x610_64;
    while (v1 != 0) {
        do {
            v2 = (struct s_1423fc700_0 *)a1->f0x600_64;
        } while (v2 == NULL);
        sub_1456b3af0(((struct s_1456b3af0_0 *)(((char *)((void *)a1)) + 1536)), v2);
        v1 = a1->f0x610_64;
    }
    return;
}

void sub_1423fc620(struct s_1423fc620_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x4a10_32 = 0;
    a1->f0x4a08_64 = 0;
    return;
}

void sub_1423fc640(struct s_1423fc640_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6;
    uint128_t local_48;
    uint8_t local_38[40];

    v1 = ((char *)((void *)a1)) + 80;
    sub_145c255b0(((struct s_14041de20_0 *)(v1)));
    sub_145a6d160(((struct s_14041de20_0 *)(v1)));
    local_48 = u128(0xc700000047000000, 0x47000000c7000000);
    sub_14041de20(((struct s_14041de20_0 *)(local_38)), &local_48, 8);
    *(v256_u *)v1 = *(v256_u *)local_38;
    a1->f0x70_64 = *(uint64_u *)&local_38[32];
    sub_145a6d140(local_38);
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(a1->f0x48_64 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
                v4 = a1->f0x44_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x44_32 = 0;
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

void sub_1423fc700(struct s_1423fc700_0 *a1)
{
    struct s_1423fc700_32 *v1;
    struct s_1452e2b10_0 *v2;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_1423fc700_32 *)a1->f0x0_64;
        if (v1 == NULL) goto continue_b3;
        v2 = (struct s_1452e2b10_0 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_1452e2b10(v2, v1->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        a1->f0x0_64 = 0;
    continue_b3:
        a1 = (struct s_1423fc700_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
