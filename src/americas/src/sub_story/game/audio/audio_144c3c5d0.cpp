#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c5d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_14116f130.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/audio/audio_144c3c280.h"
#include "americas/src/sub_story/game/audio/audio_144c3c520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146716440::vf16()
{
    uint64_t v1;

    v1 = sub_1453e9e90(this->f0x9c_32, this->f0xa0_32);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)this)) + 156)));
    }
    if (this->f0xa4_32 != 0) {
        v1 = sub_144c3c670(this);
    }
    this->f0x98_32 = 0;
    return v1;
}

uint64_t class_146716440::vf44()
{
    uint64_t v1, v2, v3;

    v1 = sub_14544ed30(2, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}

uint64_t sub_144c3c670(struct s_144c3c670_0 *a1)
{
    uint32_t v1, v4, v5, v14;
    uint64_t v2, v7, v8, v11, v13;
    void *v3, *v6;
    struct s_144c3c670_32 *v9;
    struct s_144c3c670_33 *v10;
    struct s_144c3c670_34 *v12;
    uint8_t local_50[8];
    uint32_t local_44;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        a1->f0x98_32 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)))));
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_50);
    v2 = *(uint64_u *)local_50;
    v3 = *(ptr_u *)&g_14ab44378;
    v4 = *(uint32_u *)&g_14ab44374;
    if (v4 == 0) {
        v5 = v1;
        sub_14116f130(((struct s_140122ce0_0 *)(*(uint64_u *)&g_14ab7eca0)), v5, 0);
    } else {
        v6 = ((char *)((void *)a1)) + 80;
        v7 = (uint64_t)v4 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_144c3c670_32 *)(*(ptr_u *)(((char *)(v3)) + v8)));
            if ((void *)v9 == a1 || v9->f0x98_32 != 1) goto continue_b9;
            sub_1453588a0(((struct class_1463cda20 *)(v9->f0x48_64)), local_50);
            if (*(uint64_u *)local_50 != v2) goto continue_b9;
            sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)v9)) + 80)), local_50);
            sub_1403805c0(((struct s_1403805c0_0 *)(v6)), &local_44);
            if (*(uint32_u *)local_50 != local_44) goto continue_b9;
            if (v9->f0xa4_32 != 0) goto continue_b9;
            v10 = (struct s_144c3c670_33 *)v9->f0x8_64;
            v11 = v10->f0x48_64;
            v12 = (struct s_144c3c670_34 *)a1->f0x8_64;
            v13 = v12->f0x48_64;
            if ((uint32_t)strcmp(((void *)((int8_t)v12->f0x57_8 < 0 ? (uint64_t)&v12->f0x48_64 : (v13 == 0 ? (uint64_t)&g_14678d1bb : v13))), ((void *)((int8_t)v10->f0x57_8 < 0 ? (uint64_t)&v10->f0x48_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11)))) != 0) goto continue_b9;
            v9->f0xa4_32 = a1->f0xa4_32;
            a1->f0xa4_32 = 0;
            a1->f0x98_32 = 0;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)))));
        continue_b9:
            v8 = v8 + 8;
        } while (v7 != v8);
        v14 = a1->f0xa4_32;
        sub_14116f130(((struct s_140122ce0_0 *)(*(uint64_u *)&g_14ab7eca0)), v14, 0);
    }
    a1->f0xa4_32 = 0;
    a1->f0x98_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)))));
}
