#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142057900.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_14650b570::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    int32_t v1, v2, v3, v9, v13;
    struct s_142057900_33 *v4;
    uint8_t v5;
    struct s_144e92640_0 *v6;
    int32_t v7, v11;
    uint64_t v8, v10, v12;

    v1 = this->f0x14_32;
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == -1) {
        return v2;
    }
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v4 = (struct s_142057900_33 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = this->f0x18_8;
    if (this->f0x19_8 != 1) {
        v6 = ((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 848));
        if (v5 == 0) {
            if (!((v4->f0x3c0_64 >> ((uint64_t)v1 & 0x3f)) & 1)) {
                return v2;
            }
            v7 = v4->f0x3b8_32;
            if (v7 < 1) {
                return v2;
            }
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)((void *)v6)) + (v8 << 2));
                if (v9 >> 16 != (uint16_t)v1) goto continue_1420579e0;
                v10 = v9;
                if ((uint32_t)v10 != -1) {
                    v2 = (rbx & 0xffffffffffffff00) | 1;
                }
                return v2;
            continue_1420579e0:
                v8 = v8 + 1;
            } while ((uint64_t)v7 != v8);
            return v2;
        }
    } else {
        v6 = ((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 288));
        if (v5 == 0) {
            if (!((v4->f0x190_64 >> ((uint64_t)v1 & 0x3f)) & 1)) {
                return v2;
            }
            v11 = v4->f0x188_32;
            if (v11 < 1) {
                return v2;
            }
            v12 = 0;
            do {
                v13 = *(uint32_u *)(((char *)((void *)v6)) + (v12 << 2));
                if (v13 >> 16 != (uint16_t)v1) goto continue_142057982;
                v10 = v13;
                if ((uint32_t)v10 != -1) {
                    v2 = (rbx & 0xffffffffffffff00) | 1;
                }
                return v2;
            continue_142057982:
                v12 = v12 + 1;
            } while ((uint64_t)v11 != v12);
            return v2;
        }
    }
    v10 = sub_144e92640(v6, v1);
    if (__builtin_expect(!!((uint32_t)v10 != -1), 0)) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v2;
}
