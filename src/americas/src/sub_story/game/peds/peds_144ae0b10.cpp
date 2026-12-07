#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae0b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144ae08a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_1466d2b80::vf11(struct s_1400016d0_33 *a2)
{
    uint16_t v1, v12;
    void *v2, *v4, *v8, *v9, *v13, *v16;
    uint64_t v3, v6, v7, v11, v14;
    uint32_t v5;
    struct s_1450caf90_0 *v10;
    struct s_1450cb0e0_0 *v15;

    v1 = this->f0x38_16;
    v2 = (void *)this->f0x30_64;
    if (v1 != this->f0x3a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        if (v1 != 0) {
            v6 = (uint32_t)v1 << 4;
            v7 = 0;
            do {
                v8 = ((char *)(v4)) + v7;
                if (v8 == NULL) goto continue_b7;
                v9 = ((char *)(v2)) + v7;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                *(ptr_u *)v8 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v8);
                }
                *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v9)) + 8);
            continue_b7:
                v7 = v7 + 16;
            } while (v6 != v7);
        }
        v11 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(v11 + 8) = 0;
        }
        *(uint64_u *)(v11 + 16) = 0;
        *(uint32_u *)(v11 + 24) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        *(uint32_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 48) = 0;
        *(uint32_u *)(v11 + 56) = 0;
        *(uint64_u *)(v11 + 64) = 0;
        *(uint32_u *)(v11 + 72) = 0;
        *(uint64_u *)(v11 + 80) = 0;
        *(uint32_u *)(v11 + 88) = 0;
        *(uint64_u *)(v11 + 96) = 0;
        *(uint32_u *)(v11 + 104) = 0;
        *(uint64_u *)(v11 + 112) = 0;
        *(uint32_u *)(v11 + 120) = 0;
        *(uint64_u *)(v11 + 128) = 0;
        *(uint32_u *)(v11 + 136) = 0;
        *(uint64_u *)(v11 + 144) = 0;
        *(uint32_u *)(v11 + 152) = 0;
        *(uint64_u *)(v11 + 160) = 0;
        *(uint32_u *)(v11 + 168) = 0;
        *(uint64_u *)(v11 + 176) = 0;
        *(uint32_u *)(v11 + 184) = 0;
        *(uint64_u *)(v11 + 192) = 0;
        *(uint32_u *)(v11 + 200) = 0;
        *(uint64_u *)(v11 + 208) = 0;
        *(uint32_u *)(v11 + 216) = 0;
        *(uint64_u *)(v11 + 224) = 0;
        *(uint32_u *)(v11 + 232) = 0;
        *(uint64_u *)(v11 + 240) = 0;
        *(uint32_u *)(v11 + 248) = 0;
        v12 = this->f0x3a_16;
        if (v12 != 0) {
            v13 = v2;
            v14 = (uint32_t)v12 << 4;
            do {
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v15 != NULL) {
                    sub_1450cb0e0(v15, v13);
                }
                *(uint64_u *)v13 = 0;
                v13 = ((char *)(v13)) + 16;
                v14 = v14 - 16;
            } while (v14 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v5;
        this->f0x30_64 = (uint64_t)v4;
        v3 = this->f0x38_16;
    }
    this->f0x38_16 = v3 + 1;
    v16 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 4);
    sub_145302dc0(v16, a2);
    *(uint32_u *)(((char *)(v16)) + 8) = 0;
    return;
}
