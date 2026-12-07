#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0f40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/audio/audio_14364d7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"

void class_146488030::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v11, v12, v14, v17, v23, v29;
    void *v2, *v3, *v6, *v13, *v18, *v19, *v22, *v24, *v25, *v28;
    struct s_1454f0f40_32 *v4;
    uint64_t v7, v8, v9, v10, v15, v16, v20, v21, v26, v27, v31;
    struct s_1454f1130_0 *v30;
    uint64_t local_48;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_140045f20_0 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 10))(v4)   == 0) goto continue_b11;
            v5 = this->f0xbc_32;
            if (v5 != 0) {
                v6 = (void *)this->f0xc0_64;
                v7 = v4->f0x8_64;
                v8 = (uint64_t)v5 << 3;
                v9 = 0;
                do {
                    if (*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + v9) + 8) == v7) goto continue_b11;
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            sub_14107a030(&local_48, v4);
            v10 = local_48;
            v11 = this->f0xbc_32;
            if (v11 == this->f0xb8_32) {
                v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                v13 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v14 = this->f0xbc_32;
                if (v14 != 0) {
                    memcpy(v13, ((void *)(this->f0xc0_64)), (uint64_t)v14 << 3);
                }
                v15 = this->f0xc0_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                this->f0xc0_64 = (uint64_t)v13;
                this->f0xb8_32 = v12;
                v16 = this->f0xbc_32;
            } else {
                v16 = v11;
                v13 = (void *)this->f0xc0_64;
            }
            this->f0xbc_32 = v16 + 1;
            *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v16 << 3)) = v10;
        continue_b11:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    v17 = this->f0xac_32;
    if (v17 != 0) {
        v18 = (void *)this->f0xb0_64;
        v19 = ((char *)((void *)this)) + 184;
        v20 = (uint64_t)v17 << 3;
        v21 = 0;
        do {
            v22 = *(ptr_u *)(((char *)(v18)) + v21);
            if (v22 != NULL) {
                VCALL(v22, 16)(v22, v19);
            }
            v21 = v21 + 8;
        } while (v20 != v21);
    }
    v23 = this->f0xbc_32;
    if (v23 != 0) {
        v24 = (void *)this->f0xc0_64;
        v25 = ((char *)((void *)this)) + 168;
        v26 = (uint64_t)v23 << 3;
        v27 = 0;
        do {
            v28 = *(ptr_u *)(((char *)(v24)) + v27);
            if (v28 != NULL) {
                VCALL(v28, 12)(v28, v25, ((char *)((void *)this)) + 184);
            }
            v27 = v27 + 8;
        } while (v26 != v27);
    }
    v29 = this->f0x9c_32;
    if (v29 != 0) {
        v30 = (struct s_1454f1130_0 *)this->f0xa0_64;
        v31 = (uint64_t)v29 << 5;
        do {
            sub_1454f1130(v30, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 184)));
            v30 = ((struct s_14364d7e0_0 *)(((char *)((void *)v30)) + 32));
            v31 = v31 - 32;
        } while (v31 != 0);
    }
    return;
}
