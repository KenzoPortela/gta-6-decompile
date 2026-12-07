#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143795e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_143795e20.h"

int8_t class_14650cb80::vf5(struct s_140086830_43 *a2)
{
    struct s_143795e90_32 *v1;
    uint8_t v2, v11;
    struct s_143795e90_33 *v3;
    uint32_t v4, v7, v8, v16, v18;
    uint16_t v5;
    void *v6, *v13, *v14;
    uint64_t v9, v10, v12, v15, v17, v19;

    v1 = (struct s_143795e90_32 *)sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_143795e90_33 *)v1->f0x640_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = this->f0x18_16;
    v6 = (void *)v3->f0x8_64;
    v7 = this->f0x20_32;
    v8 = *(uint32_u *)&g_14abbef40;
    if (v5 == 0) {
        if (v7 == 0) {
            return 1;
        }
        v9 = (uint64_t)v4 << 3;
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = v10 + 8;
            v11 = v11 | (v8 - *(uint32_u *)(((char *)(v6)) + v10 + 4) < v7);
            if (v9 == v12) {
                if ((v11 & 1) == 0) {
                    return v2;
                }
                return 1;
            }
            v10 = v12;
        }
    }
    v13 = (void *)this->f0x10_64;
    v14 = ((char *)(v6)) + ((uint64_t)v4 << 3);
    v15 = (uint32_t)v5 << 2;
    if (v7 == 0) {
        v11 = 0;
        do {
            v16 = *(uint32_u *)v6;
            v17 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v13)) + v17) == v16) {
                    v11 = 1;
                    break;
                }
                v17 = v17 + 4;
                if (v15 == v17) break;
            }
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v14);
    } else {
        v11 = 0;
        do {
            if (v8 - *(uint32_u *)(((char *)(v6)) + 4) >= v7) goto continue_b11;
            v18 = *(uint32_u *)v6;
            v19 = 0;
            while (*(uint32_u *)(((char *)(v13)) + v19) != v18) {
                v19 = v19 + 4;
                if (v15 == v19) goto continue_b11;
            }
            v11 = 1;
        continue_b11:
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v14);
    }
    if ((v11 & 1) != 0) {
        v2 = 1;
    }
    return v2;
}
