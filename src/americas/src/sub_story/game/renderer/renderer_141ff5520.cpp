#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t class_1463c5260::vf166(struct s_140679050_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v8;
    uint32_t v2, v6, v7, v11;
    int32_t v3;
    struct s_141ff5520_34 *v4;
    struct s_141ff5520_32 *v5, *v10;
    struct s_140066b50_0 *v9;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x422_8 & 1) != 0) {
        return 0;
    }
    v3 = a2->f0x30_32;
    if (v3 == 8192) {
        v4 = (struct s_141ff5520_34 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
        if ((uint8_t)sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32) != 0) {
            return 0;
        }
    }
    v5 = (struct s_141ff5520_32 *)this->f0x290_64;
    if (v5 == NULL || (int8_t)v5->f0x18e_8 >= 0) {
        return (rdi & 0xffffffffffffff00) | (uint8_t)(((uint32_t)this->f0xd2_16 & 0x1fc) != 0);
    }
    if (this->f0x48a_8 != 0) {
        return v2;
    }
    v6 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v6 - 1 > 1) {
        if (v6 == 0) {
            return 0;
        }
    } else {
        if (v3 > 255) {
            if (v3 < 8192) {
                if (v3 != 256) {
                    if (v3 != 512) {
                        if (v3 == 2048) goto L_141ff55f5;
                        goto L_b16;
                    }
                    if ((this->f0x420_8 & 0x10) != 0) {
                        return v2;
                    }
                    if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                        return v2;
                    }
                    goto L_b16;
                }
            } else if (v3 != 8192) goto L_b16;
            if ((this->f0x420_8 & 2) != 0) {
                return v2;
            }
            goto L_b16;
        }
        v7 = v3 - 16;
        if (v7 > 48 || !(((uint64_t)0x1000000010001 >> ((uint64_t)v7 & 0x3f)) & 1)) {
            if (v3 != 128) goto L_b16;
            if ((this->f0x420_8 & 8) != 0) {
                return v2;
            }
            goto L_b16;
        }
    L_141ff55f5:
        if ((this->f0x420_8 & 4) != 0) {
            return v2;
        }
    }
L_b16:
    v8 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v8 != 0) {
        v9 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v8)));
        v10 = (struct s_141ff5520_32 *)this->f0x290_64;
        v11 = (uint8_t)sub_140066b50(v9, 0x7e4a226);
        return (rdi & 0xffffffffffffff00) | (uint8_t)!(((uint32_t)*(uint8_t *)(((char *)((void *)v10)) + (v11 >> 3) + 369) >> (v11 & 7)) & 1);
    }
    return 0;
}
