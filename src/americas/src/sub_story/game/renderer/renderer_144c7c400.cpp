#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c400.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14488fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7c250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146702ad0::vf14()
{
    void *v1, *v3, *v6, *v9, *v12, *v16, *v21, *v22;
    struct s_14488fd90_0 *v2;
    struct s_144c7c400_32 *v4;
    uint32_t v5, v10, v13, v14, v17, v18, v19, v23;
    uint64_t v7, v8, v11, v15, v20;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 36) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_58);
        v2 = (struct s_14488fd90_0 *)local_58;
        if (v2 != NULL) {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
            ((void (*)(FD_ANYARGS))sub_14488fd90)(v2, local_48);
            return 2;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_58);
    v3 = (void *)local_58;
    if (v3 == NULL) {
        return 5;
    }
    VCALL(v3, 39)(v3, &local_60);
    if (local_60 == 0) {
        return 5;
    }
    v4 = (struct s_144c7c400_32 *)this->f0x8_64;
    v5 = v4->f0x44_32;
    if (v5 == 0) {
        return 5;
    }
    v6 = (void *)v4->f0x48_64;
    v7 = (uint64_t)v5 << 3;
    local_68 = (uint64_t)this + 168;
    local_70 = (uint64_t)this + 200;
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v6)) + v8;
        if (*(uint32_u *)v9 == 0) goto continue_b29;
        if (*(uint8_t *)(((char *)(v9)) + 4) != 1) {
            v10 = this->f0x9c_32;
            if (v10 != this->f0x98_32) {
                v11 = v10;
                v12 = (void *)this->f0xa0_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                if (v13 < 3) {
                    v14 = v10;
                    v12 = (void *)local_68;
                } else {
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
                    v14 = this->f0x9c_32;
                }
                if (v14 != 0) {
                    memcpy(v12, ((void *)(this->f0xa0_64)), (uint64_t)v14 << 3);
                }
                v15 = this->f0xa0_64;
                if (((v15 == 0) | (local_68 == v15)) == 0) {
                    sub_144d9c130(v15);
                }
                this->f0xa0_64 = (uint64_t)v12;
                this->f0x98_32 = v13;
                v11 = this->f0x9c_32;
            }
            v16 = ((char *)((void *)this)) + 156;
        } else {
            v17 = this->f0xbc_32;
            if (v17 != this->f0xb8_32) {
                v11 = v17;
                v16 = ((char *)((void *)this)) + 188;
                v12 = (void *)this->f0xc0_64;
            } else {
                v18 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                if (v18 < 3) {
                    v19 = v17;
                    v12 = (void *)local_70;
                } else {
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
                    v19 = this->f0xbc_32;
                }
                if (v19 != 0) {
                    memcpy(v12, ((void *)(this->f0xc0_64)), (uint64_t)v19 << 3);
                }
                v20 = this->f0xc0_64;
                if (((v20 == 0) | (local_70 == v20)) == 0) {
                    sub_144d9c130(v20);
                }
                this->f0xc0_64 = (uint64_t)v12;
                this->f0xb8_32 = v18;
                v11 = this->f0xbc_32;
                v16 = ((char *)((void *)this)) + 188;
            }
        }
        *(uint32_u *)v16 = v11 + 1;
        *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)v9;
        v21 = (void *)local_58;
        VCALL(v21, 39)(v21, &local_60);
        v22 = (void *)local_60;
        v23 = *(uint32_u *)v9;
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
        VCALL(v22, 7)(v22, local_50, v23);
    continue_b29:
        v8 = v8 + 8;
        if (v7 == v8) {
            return 2;
        }
    }
}
