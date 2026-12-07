#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ce90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145510e00.h"

void class_1463d2f20::vf4()
{
    struct s_14138cd20_32 *v1, *v15;
    uint16_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10, *v13, *v14;

    ((struct class_1463d2ef0 *)((struct class_1463d2ef0 *)this))->vf4();
    if (this->f0x230_16 == 0) {
        v1 = (struct s_14138cd20_32 *)this->f0x20_64;
        if (v1 != NULL) {
            this->f0x250_8 = 1;
            if ((void *)v1 != this) {
                v2 = v1->f0x230_16;
                if (v2 == 0 || this->f0x232_16 == 0) {
                    v3 = 0;
                    v4 = v2;
                } else {
                    v5 = this->f0x228_64;
                    if (v5 == 0) {
                        v3 = 0;
                        v4 = v2;
                    } else {
                        sub_144d9c130(v5);
                        v3 = this->f0x230_16;
                        v4 = v1->f0x230_16;
                    }
                }
                if (v3 == v4) {
                    v6 = this->f0x228_64;
                } else {
                    this->f0x230_16 = v4;
                    this->f0x232_16 = v4;
                    if (v4 == 0) {
                        this->f0x228_64 = 0;
                        goto L_b1;
                    }
                    v7 = (uint64_t)((uint32_t)v4 << 2) * 3;
                    v6 = sub_144d9c140(4, v7);
                    v8 = 0;
                    do {
                        v9 = (void *)(v6 + v8);
                        if (v9 != NULL) {
                            sub_14138ce90(((struct s_1402150f0_33 *)(v9)));
                        }
                        v8 = v8 + 12;
                    } while (v7 != v8);
                    this->f0x228_64 = v6;
                    v4 = this->f0x230_16;
                }
                if (v4 != 0) {
                    v10 = (void *)v1->f0x228_64;
                    v11 = (uint64_t)((uint32_t)v4 << 2) * 3;
                    v12 = 0;
                    do {
                        v13 = ((char *)(v10)) + v12;
                        v14 = (void *)(v6 + v12);
                        *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
                        *(uint64_u *)v14 = *(uint64_u *)v13;
                        v12 = v12 + 12;
                    } while (v11 != v12);
                }
            }
        }
    }
L_b1:
    if (this->f0x248_32 == 0 || this->f0x24c_32 == 0) {
        v15 = (struct s_14138cd20_32 *)this->f0x20_64;
        if (v15 != NULL) {
            this->f0x248_32 = v15->f0x248_32;
            this->f0x24c_32 = v15->f0x24c_32;
        }
    }
    return;
}
