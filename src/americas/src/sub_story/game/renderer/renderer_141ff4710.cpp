#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4710.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t class_1463c30a0::class_1463c2550__vf166_off1(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_141ff4710_33 *v3;
    int32_t v4;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0 || this->f0x48a_8 != 0) {
        return v2;
    }
    v3 = (struct s_141ff4710_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    v4 = a2->f0x30_32;
    if (v4 > 511) {
        if (v4 == 512) {
            return v2;
        }
        if (v4 == 32768) {
            if ((v3->f0x1bc_8 & 0xf0) != 0 && (this->f0x840_8 & 0xf) != 0) {
                return v2;
            }
        } else if (v4 == 4096) {
            if (((v3->f0x1bc_8 & 0xf0) != 0 && (this->f0x839_8 & 1) != 0) || this->f0x83c_8 != 0) {
                return v2;
            }
            if (this->f0x83b_8 != 0) {
                return v2;
            }
        }
    } else {
        if (v4 == 16) {
            return v2;
        }
        if (v4 == 32) {
            return v2;
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if ((uint32_t)(v4 - 1) > 1) {
        if (v4 > 4095) {
            if (v4 == 4096) {
                if ((this->f0x420_8 & 1) == 0) {
                    if (this->f0x838_8 != 0) {
                        return v2;
                    }
                    return 0;
                }
                return v2;
            }
            if (v4 != 16384) {
                if (v4 != 32768) {
                    if (this->f0x838_8 != 0) {
                        return v2;
                    }
                    return 0;
                }
                return v2;
            }
            if ((this->f0x421_8 & 1) != 0 || (this->f0x420_8 & 0x60) != 0) {
                return v2;
            }
            if (this->f0x838_8 != 0) {
                return v2;
            }
            return 0;
        }
        if (v4 != 4) {
            if ((v4 == 128 || v4 == 256) && (this->f0x420_8 & 8) != 0) {
                return v2;
            }
            if (this->f0x838_8 != 0) {
                return v2;
            }
            return 0;
        }
    }
    if (this->f0x420_8 > 31) {
        return v2;
    }
    if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
        return v2;
    }
    if (this->f0x838_8 != 0) {
        return v2;
    }
    return 0;
}
