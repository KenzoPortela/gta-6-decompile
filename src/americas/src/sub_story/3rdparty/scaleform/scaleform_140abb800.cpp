#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abb800.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void class_1466315c0::vf91(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_140abb800_32 *v7;
    void *v8;
    uint64_t local_450;
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    local_450 = a2;
    if (a3 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_448)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_428)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_408)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_3e8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_3c8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_3a8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_388)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_368)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_348)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_328)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_308)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_2e8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_2c8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_2a8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_288)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_268)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_248)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_228)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_208)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_1e8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_1c8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_1a8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_188)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_168)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_148)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_128)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_c8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_a8)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
        v2 = a3 < 32 ? a3 : 32;
        v3 = local_450 + (v1 << 3);
        v4 = 0;
        v5 = (uint64_t)local_448;
        do {
            v6 = this->vt->vf34(this);
            v7 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)(v3 + (v4 << 3))));
            v8 = ((char *)((void *)v7)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v7->f0xf_8 & 0xf) * 5) << 4) + 16;
            sub_1451825c0(((void *)(v5)), v8, ((struct s_1451825c0_2 *)(v6 + 480)));
            v4 = v4 + 1;
            v5 = v5 + 32;
        } while (v2 != v4);
        this->vt->vf90__purecall(this, local_448, v2);
        if (a3 != v2) {
            a3 = a3 - v2;
            v1 = v1 + v2;
        } else {
            break;
        }
    }
    return;
}
