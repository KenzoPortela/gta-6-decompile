#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142010580.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/renderer/renderer_142010530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463e30b0::vf4()
{
    struct s_142010580_33 *v1;
    uint32_t v2, v3, v5, v11, v12, v17, v24, v25, v26, v27;
    struct s_142010580_32 *v4, *v7, *v10, *v29;
    uint64_t v6, v15, v16, v22, v23, v28;
    void *v8, *v9, *v13, *v14, *v20, *v21;
    struct s_142010580_34 *v18;
    int32_t v19;

    v1 = (struct s_142010580_33 *)this->f0x10_64;
    v2 = v1->f0x24_32;
    if (this->f0x28_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (struct s_142010580_32 *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = this->f0x2c_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x30_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x30_64 = (uint64_t)v4;
        this->f0x28_32 = v2;
        v1 = (struct s_142010580_33 *)this->f0x10_64;
        v3 = v1->f0x24_32;
    }
    if (v3 == 0) {
        return 1;
    }
    v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
    if (v7 == NULL) {
        return 1;
    }
    v8 = (void *)v1->f0x28_64;
    v9 = ((char *)(v8)) + ((uint64_t)v3 << 2);
    v10 = v7;
    do {
        if (v7 != NULL) {
            v11 = *(uint32_u *)v8;
            if (v11 == 0) goto continue_b28;
            if (v7->f0x20_8 != 1 || v7->f0x21_8 == 1) {
                v12 = v7->f0x14_32;
                if (v12 == 0) goto continue_b28;
                v13 = (void *)v7->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = (uint64_t)v12 << 2;
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)(((char *)(v13)) + v16);
                    v18 = ((struct s_140049890_34 *)(((char *)(v14)) + v17));
                    if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v11) break;
                    v16 = v16 + 4;
                    if (v15 == v16) goto continue_b28;
                }
            } else {
                v19 = v7->f0x14_32 - 1;
                if (v19 < 0) goto continue_b28;
                v20 = (void *)v7->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = 0;
                v23 = (uint32_t)v19;
                for (;;) {
                    v24 = (uint32_t)(v22 + v23) >> 1;
                    v25 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
                    v18 = ((struct s_140049890_34 *)(((char *)(v21)) + v25));
                    v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                    if (v26 == v11) break;
                    if (v26 > v11) {
                        v23 = v24 - 1;
                    } else {
                        v22 = v24 + 1;
                    }
                    if ((int32_t)v22 > (int32_t)v23) goto continue_b28;
                }
            }
            if (v18 == NULL || v18->f0x19_8 != 1) goto continue_b28;
            v27 = this->f0x2c_32;
            if (v27 == this->f0x28_32) {
                sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 40)), (v27 < 2 ? 1 : v27 >> 1) + v27);
                v28 = this->f0x2c_32;
                v10 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f40));
            } else {
                v28 = v27;
            }
            v29 = (struct s_142010580_32 *)this->f0x30_64;
            this->f0x2c_32 = v28 + 1;
            *(ptr_u *)(((char *)((void *)v29)) + ((uint64_t)(uint32_t)v28 << 3)) = v18;
            v7 = v10;
        }
    continue_b28:
        v8 = ((char *)(v8)) + 4;
    } while (v8 != v9);
    return 1;
}
