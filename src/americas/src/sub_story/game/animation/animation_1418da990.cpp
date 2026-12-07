#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418da990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140af2100.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct s_1418da990_16 *class_1461d2930::vf29()
{
    uint64_t r12;
    uint64_t rbp;
    struct s_1418da990_16 *v1;
    struct s_1418daaf0_0 *v2;
    uint32_t v3, v7, v10, v11, v14, v15;
    void *v4, *v13;
    uint64_t v5, v6;
    struct s_144dd3550_0 *v8;
    struct s_1418da990_32 *v9;
    uint8_t v12;
    struct s_1418da990_33 *v16;
    uint8_t local_6c[12];
    uint8_t local_60[12];

    v1 = (struct s_1418da990_16 *)this->f0x48_64;
    v2 = (struct s_1418daaf0_0 *)v1->f0x10_64;
    if (v2 == NULL) {
        v1->f0x1f_8 = v1->f0x1f_8 | 2;
        return v1;
    }
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_1418daaf0(v2, ((struct s_1401cbc20_1 *)(local_60)));
    v3 = *(uint32_u *)&local_60[8];
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 144;
        v5 = (uint64_t)v3 << 2;
        *(uint64_u *)&local_6c[4] = *(uint64_u *)local_60;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)&local_6c[4] + v6);
            v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v7)), local_6c);
            v9 = (struct s_1418da990_32 *)sub_144dd3550(v8, *(uint32_u *)local_6c, 302);
            if (v9 != NULL) {
                v10 = this->f0x84_32;
                v11 = (uint32_t)r12 | 0x7ff;
                v12 = ((uint8_t)rbp & 0xe0) | 0xf;
                this->f0x84_32 = v10 + 1;
                v13 = ((char *)(v4)) + (uint64_t)v10 * 304;
                *(uint64_u *)v13 = 4;
                *(ptr_u *)(((char *)(v13)) + 272) = v9;
                *(uint32_u *)(((char *)(v13)) + 280) = 0;
                *(uint16_u *)(((char *)(v13)) + 284) = v11;
                *(uint8_t *)(((char *)(v13)) + 286) = v12;
                *(uint64_u *)(((char *)(v13)) + 288) = 0;
                *(uint64_u *)(((char *)(v13)) + 293) = 0;
                v14 = this->f0x1394_32;
                v15 = v9->f0x4_32;
                this->f0x1394_32 = v14 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v14 << 2) + 5016) = v15;
                rbp = (rbp & 0xffffffffffffff00) | v12;
                r12 = v11;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v16 = (struct s_1418da990_33 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v16 != NULL && v16->f0x30_8 != 3) {
        this->f0x13d8_8 = 0;
    }
    v1 = (struct s_1418da990_16 *)this->f0x48_64;
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return v1;
}

void sub_1418daaf0(struct s_1418daaf0_0 *a1, struct s_1418daaf0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 96;
    v1 = a1->f0x60_8;
    a2->f0x0_64 = (uint64_t)a1 + 100;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 97 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 100) - (uint64_t)a1;
    return;
}
