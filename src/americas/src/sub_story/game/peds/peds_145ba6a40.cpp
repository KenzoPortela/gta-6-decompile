#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ba6a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025eb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

int32_t class_146221f30::vf97(struct s_1400016d0_33 *a2)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v7;
    struct s_145ba6a40_32 *v2;
    void *v5;
    uint8_t v6;
    struct s_145ba6b20_0 *v8;

    v1 = this->f0xbc_32;
    if (v1 == 0x1ffff) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v6 = this->f0xdc_8;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 != 0 || this->f0xdd_8 != 0 || this->f0xde_8 == 1) {
        v8 = (struct s_145ba6b20_0 *)sub_144f20050(a2->f0x9c_32);
        if (v8 != NULL) {
            sub_145ba6b20(v8, ((struct s_140001440_32 *)(((char *)(v5)) + v3 * v2->f0x8_32)), v7, this->f0xd8_32, this->f0xdd_8, this->f0xde_8);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

void sub_145ba6b20(struct s_145ba6b20_0 *a1, struct s_145ba6b20_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_14025eb90_1 *v4;
    uint32_t v5;
    struct s_145ba6b20_32 *v6;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == (uint64_t)a2) {
        return;
    }
    if (((uint8_t)a3 | v2 | v1) == 0) {
        return;
    }
    v4 = (struct s_14025eb90_1 *)sub_1452b35c0(((struct s_144ffa120_0 *)(a1)), a2);
    if (v4 == NULL) {
        if (a1->f0x109c_32 != 0) {
            v5 = a2->f0x9c_32;
            v6 = (struct s_145ba6b20_32 *)sub_144ef4370(v5);
            if (v6 != NULL) {
                if (v6->f0x168_32 == 0) {
                    return;
                }
            }
            sub_141289d90(*(uint32_u *)(v3 + 156), v5, (uint8_t)a3, v2, v1, 0);
        }
    } else {
        sub_14025eb90(a1->f0x8_64, v4, a3, a4, v2, v1, 0);
    }
    return;
}
