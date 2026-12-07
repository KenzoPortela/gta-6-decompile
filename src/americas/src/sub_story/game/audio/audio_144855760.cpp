#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855760.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

void sub_144855760(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = a3 - 1;
    if (v2 <= 6) {
        v3 = (uint64_t)v2 << 2;
        *(uint32_u *)a4 = *(uint32_u *)(((char *)(a2)) + v3 + 12);
        *(uint32_u *)v1 = *(uint32_u *)(((char *)(a1)) + v3 + 45);
    }
    return;
}

void class_1461deb10::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    void *v1, *v5, *v7, *v8, *v10, *v12;
    uint128_t v2;
    uint8_t v3;
    uint32_t v4, v9;
    uint64_t v6, v11;
    float v13;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (void *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    v3 = this->f0x13c_8;
    if (!(1.0f > as_f32((uint32_t)v2))) {
        if (v3 != 0) {
            return;
        }
        v4 = this->f0xf4_32;
        if (v4 != 0) {
            v5 = (void *)this->f0xe8_64;
            v6 = 0;
            do {
                local_70 = 0;
                v7 = ((char *)((void *)this)) + (v6 << 3);
                sub_144855760(v1, v5, *(uint32_u *)(((char *)(v7)) + 252), &local_6c, ((uint64_t)(&local_70)));
                *(uint32_u *)(((char *)(v7)) + 248) = local_70;
                v6 = v6 + 1;
            } while (v4 != v6);
        }
        this->f0x13c_8 = 1;
    } else {
        if (v3 == 0) {
            v8 = (void *)this->f0xe8_64;
        } else {
            sub_144ec37c0(local_68);
            v8 = (void *)sub_140546cc0(((struct s_140008a30_3 *)(local_68)));
            this->f0xe8_64 = (uint64_t)v8;
            this->f0x13c_8 = 0;
        }
        if (v8 != NULL) {
            v9 = this->f0xf4_32;
            if (v9 != 0) {
                v10 = (void *)this->f0xe0_64;
                v11 = 0;
                do {
                    local_6c = 0;
                    local_70 = 0;
                    v12 = ((char *)((void *)this)) + (v11 << 3);
                    sub_144855760(v10, v8, *(uint32_u *)(((char *)(v12)) + 252), &local_6c, ((uint64_t)(&local_70)));
                    v13 = as_f32(local_6c);
                    *(float_u *)(((char *)(v12)) + 248) = f32_fma(as_f32((uint32_t)v2), as_f32(local_70) - v13, v13);
                    v11 = v11 + 1;
                } while (v9 != v11);
            }
        }
    }
    return;
}
