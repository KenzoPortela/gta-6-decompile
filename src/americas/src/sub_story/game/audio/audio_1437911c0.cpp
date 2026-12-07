#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437911c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/audio/audio_1437910a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int8_t class_14650dda0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v5;
    struct s_140a22d30_0 *v2;
    struct s_1452e3590_0 *v3;
    struct s_1437911c0_32 *v4, *v7;
    void *v6;
    uint32_t v8;
    uint64_t v9, v10;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1452e3590_0 *)sub_140a22d30(v2, v1);
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 2;
    }
    v4 = (struct s_1437911c0_32 *)sub_140a22e50(v2, v1);
    if (v4 == NULL) {
        v5 = this->f0x11_8;
        if (v5 == 0 && this->f0x10_8 != 1) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
        }
        v4 = (struct s_1437911c0_32 *)sub_1411a1870(v2, v1);
        if (v4 == NULL || v4->f0x30_8 != 2) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
        }
        v4 = (struct s_1437911c0_32 *)sub_144eb3780(v4->f0x9c_32);
        if (v4 == NULL) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
        }
        v6 = ((char *)((void *)v4)) + 64;
        if (v5 != 0) {
            v7 = (struct s_1437911c0_32 *)sub_144db6280(v4->f0x8_64);
            v8 = 0;
            v4 = v7;
            do {
                if ((uint32_t)(uint64_t)v7 == v8) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
                }
                v9 = sub_1452e3590(v3, ((struct s_1400016d0_33 *)(sub_144db6390(v6, v8))));
                v4 = (struct s_1437911c0_32 *)((v9 & 0xffffffffffffff00) | 1);
                v8 = v8 + 1;
            } while ((uint8_t)v9 == 0);
            return (uint64_t)v4;
        }
        v4 = (struct s_1437911c0_32 *)sub_144eb37f0(v6);
        if (v4 == NULL) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 2;
        }
    }
    v10 = sub_1452e3590(v3, v4);
    v4 = (struct s_1437911c0_32 *)((v10 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v10 == 0) {
        v4 = (struct s_1437911c0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 2);
    }
    return (uint64_t)v4;
}
