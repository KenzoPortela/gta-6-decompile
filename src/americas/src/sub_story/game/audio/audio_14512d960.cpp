#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512d960.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146208550::vf4()
{
    uint16_t v1;

    v1 = *(uint16_u *)(this->f0x8_64 + 76);
    if (this->f0x38_16 < v1) {
        this->sub_14512d980(v1); return;
    }
    return;
}

void class_146208550::sub_14512d980(uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    v1 = this->f0x38_16;
    v2 = (uint32_t)a2;
    if (__builtin_expect(!!(this->f0x3a_16 < (uint32_t)a2), 0)) {
        v3 = (void *)this->f0x30_64;
        v4 = (void *)sub_144d9c140(8, v2 << 3);
        memcpy(v4, v3, (uint64_t)v1 << 3);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x3a_16 = a2;
        this->f0x30_64 = (uint64_t)v4;
        a2 = v2;
    }
    this->f0x38_16 = a2;
    if (v1 < (int32_t)a2) {
        v5 = v1;
        do {
            *(ptr_u *)(this->f0x30_64 + (v5 << 3)) = (void *)&g_14aad4060;
            v5 = v5 + 1;
        } while (v2 != v5);
    }
    return;
}
