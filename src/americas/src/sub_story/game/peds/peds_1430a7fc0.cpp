#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a7fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6070.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff60e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int32_t class_1463c6360::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v7;
    uint32_t v2, v3, v5;
    struct s_1430a7fc0_33 *v4;
    int32_t v6;
    uint8_t v8;
    float v9;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    v1 = sub_140679260(((struct class_1463c2af0 *)(this)));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x422_8 & 1) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(this->f0x10_64 + 156);
    v4 = (struct s_1430a7fc0_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32) != 0) {
            return v2;
        }
    }
    v5 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v5 - 1 > 1) {
        if (v5 != 0) {
            return v2;
        }
    } else {
        if (this->f0x48a_8 != 0) {
            return v2;
        }
        v6 = a2->f0x30_32;
        if (v6 < 128) {
            if (v6 < 16) {
                if (v6 == 2) {
                    if (this->f0x807_8 != 1 || (this->f0x420_8 & 0x40) == 0) goto L_b53;
                } else {
                    if (v6 != 4 || this->f0x807_8 != 1) goto L_b53;
                    if ((int8_t)this->f0x420_8 >= 0) goto L_b53;
                }
                v7 = sub_1430a8230(v3);
                goto L_b49;
            }
            if (v6 != 16 && v6 != 32 && v6 != 64) goto L_b53;
            v8 = this->f0x420_8;
            if (__builtin_expect(!!((v8 & 4) != 0 || this->f0x802_8 != 0 || ((v8 & 8) != 0 && this->f0x801_8 != 0)), 0)) {
                return v2;
            }
        } else {
            if (v6 > 4095) {
                if (v6 != 4096) {
                    if (v6 == 8192) {
                        if ((this->f0x420_8 & 2) == 0 || this->f0x80a_8 != 0) goto L_b53;
                        return v2;
                    }
                    if (v6 != 16384) goto L_b53;
                }
                v9 = this->f0x730_f32;
                if (v9 != 0.0f) {
                    if (((~this->f0x420_8 & 0xa0) != 0 || this->f0x806_8 == 0) && v9 > this->f0xd8_f32) {
                        return 0;
                    }
                }
                v7 = sub_141ff60e0(this);
                goto L_b49;
            }
            if (v6 == 128 || v6 == 256) {
                if ((this->f0x420_8 & 8) != 0) {
                    return v2;
                }
                goto L_b53;
            }
            if (v6 != 512) goto L_b53;
            if ((this->f0x420_8 & 0x10) != 0 || this->f0x802_8 != 0) {
                return v2;
            }
            if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                return v2;
            }
        }
        if ((uint8_t)sub_141ff6070(this) == 0) {
            return v2;
        }
        goto L_b53;
    L_b49:
        if ((uint8_t)v7 != 0) {
            return v2;
        }
    L_b53:
        if (this->f0x803_8 != 0 || this->f0x800_8 != 0) {
            return v2;
        }
        if (this->f0x807_8 == 1 && this->f0x806_8 != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t class_1463c6360::vf168()
{
    uint8_t v1;

    if (this->f0x803_8 != 0) {
        v1 = 1;
    } else {
        if (this->f0x807_8 != 1) {
            return 0;
        }
        v1 = this->f0x806_8;
    }
    return v1;
}

int8_t sub_1430a8230(uint32_t a1)
{
    struct s_1430a8230_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_1430a8230_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x13fc_8 != 1) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 4944);
        v4 = v_fmul32x4(v3, v3);
        v2 = 0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    }
    return v2;
}
