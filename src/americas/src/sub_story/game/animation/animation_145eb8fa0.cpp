#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145eb8fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_1413325a0.h"

void class_1462b04e0::sub_145eb8fa0()
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_145eb8fa0_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0xa0c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
        v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (v6 != NULL) {
            if ((v6->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                    v7 = *(uint16_u *)v5;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else {
                        VCALL(v8, 0)(v8, 1);
                        v9 = *(uint16_u *)v5;
                    }
                    v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                        } while (v4 != v10);
                    }
                    this->f0xa0c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                    this->f0x808_16 = v9;
                    continue;
                }
                v4 = this->f0xa0c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}
