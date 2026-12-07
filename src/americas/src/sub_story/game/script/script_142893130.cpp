#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142893130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/script/script_142892fd0.h"
#include "americas/src/sub_story/game/script/script_14486fc80.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/audio/audio_145213d30.h"

uint64_t class_1462fbba0::vf2()
{
    sub_142893170(((void *)(this->f0x8_64)), this->f0x10_16);
    this->sub_1428931b0();
    return sub_142893250(((struct s_1428931b0_32 *)(this->f0x28_64)), this->f0x30_16);
}

struct class_14659e650 *class_1462fbba0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692d618));
}

void sub_142893170(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = ((char *)(a1)) + v2;
            sub_145213d30(*(uint32_u *)v3, *(uint32_u *)(((char *)(v3)) + 4), 0);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void class_1462fbba0::sub_1428931b0()
{
    uint16_t v1, v5;
    struct s_1428931b0_32 *v2;
    void *v3, *v6, *v9;
    struct s_144ed6360_0 *v4;
    uint64_t v7, v8;

    sub_14486fc80();
    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1428931b0_32 *)this->f0x18_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    do {
        v4 = (struct s_144ed6360_0 *)sub_1408973a0(v2->f0x10_32, 255);
        if (v4 == NULL) goto continue_b7;
        v5 = v2->f0x8_16;
        if (v5 != 0) {
            v6 = (void *)v2->f0x0_64;
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                sub_144ed6360(v4, *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 4), 1);
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        sub_141876950(v2->f0x10_32, v2->f0x14_8, 1);
    continue_b7:
        v2 = ((struct s_1428931b0_32 *)(((char *)((void *)v2)) + 24));
    } while (v2 != v3);
    return;
}

uint64_t sub_142893250(struct s_142893250_0 *a1, uint16_t a2)
{
    struct s_144e7e0f0_0 *v1;
    void *v2, *v3, *v5;
    uint16_t v4;
    uint64_t v6, v7;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    if (a2 == 0) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 24;
    do {
        v3 = (void *)sub_144e7e0f0(v1, a1->f0x10_32, 149);
        if (v3 == NULL) goto continue_b7;
        v4 = a1->f0x8_16;
        if (v4 != (uint16_t)*(uint8_t *)(((char *)(v3)) + 21)) goto continue_b7;
        *(uint8_t *)(((char *)(v3)) + 20) = a1->f0x14_8;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)a1->f0x0_64;
        v6 = 0;
        do {
            v7 = v6 << 2;
            *(uint32_u *)(((char *)(v3)) + v7 + 24) = *(uint32_u *)(((char *)(v5)) + v7);
            v6 = v6 + 1;
        } while (v4 != v6);
    continue_b7:
        a1 = ((struct s_1428931b0_32 *)(((char *)((void *)a1)) + 24));
    } while (a1 != v2);
    return (uint64_t)v3;
}
