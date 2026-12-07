#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401cc900.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"

void sub_1401cc900(struct s_1401cc900_0 *a1)
{
    struct s_1401cc900_32 *v1, *v5, *v9;
    struct s_1401cc900_33 *v2;
    struct s_1401cc900_34 *v3;
    uint32_t v4, v8, v12;
    struct s_1401cc900_35 *v6;
    struct s_1401cc900_36 *v7;
    struct s_1401cc900_37 *v10;
    struct s_1401cc900_38 *v11;

    v1 = (struct s_1401cc900_32 *)a1->f0x0_64;
    a1->f0x28_32 = 0;
    a1->f0x2c_32 = v1->f0x10_32;
    a1->f0x70_64 = (uint64_t)&v1->f0x8_64;
    v2 = (struct s_1401cc900_33 *)v1->f0x8_64;
    if ((uint8_t)sub_144db7900(v2, (void *)a1 + 48) != 0) {
        v3 = (struct s_1401cc900_34 *)v2->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        a1->f0x3c_32 = v4;
        a1->f0x38_32 = v4;
    }
    v5 = (struct s_1401cc900_32 *)a1->f0x0_64;
    a1->f0x20_64 = a1->f0x30_64;
    a1->f0x80_32 = 0;
    a1->f0x84_32 = v5->f0x20_32;
    a1->f0xc8_64 = (uint64_t)&v5->f0x18_64;
    v6 = (struct s_1401cc900_35 *)v5->f0x18_64;
    if ((uint8_t)sub_144db7900(v6, (void *)a1 + 136) != 0) {
        v7 = (struct s_1401cc900_36 *)v6->f0x0_64;
        v8 = ((uint32_t)v7->f0xc_16 & 0xfff) * v7->f0x8_32;
        a1->f0x94_32 = v8;
        a1->f0x90_32 = v8;
    }
    v9 = (struct s_1401cc900_32 *)a1->f0x0_64;
    a1->f0x78_64 = a1->f0x88_64;
    a1->f0xd8_32 = 0;
    a1->f0xdc_32 = v9->f0x30_32;
    a1->f0x120_64 = (uint64_t)&v9->f0x28_64;
    v10 = (struct s_1401cc900_37 *)v9->f0x28_64;
    if ((uint8_t)sub_144db7900(v10, (void *)a1 + 224) != 0) {
        v11 = (struct s_1401cc900_38 *)v10->f0x0_64;
        v12 = ((uint32_t)v11->f0xc_16 & 0xfff) * v11->f0x8_32;
        a1->f0xec_32 = v12;
        a1->f0xe8_32 = v12;
    }
    a1->f0xd0_64 = a1->f0xe0_64;
    return;
}
