#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d1b80.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140018140.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_1420d1090.h"
#include "americas/src/sub_story/game/audio/audio_1425a28a0.h"
#include "americas/src/sub_story/game/audio/audio_1425aedf0.h"
#include "americas/src/sub_story/game/audio/audio_1425aee10.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_1465f8890::dtor()
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    this->vt = ((struct class_1465f8890_vtbl *)((void *)&g_1465f8890));
    if ((this->f0xf8_8 & 0x40) != 0) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
    }
    v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (v5 == (uint64_t)class_1465f7e20__deleting_dtor) {
        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v4, 1);
    } else if (v5 == (uint64_t)class_1465f9850__deleting_dtor) {
        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v4, 1);
    } else {
        ((fn_t)v5)(v4, 1);
    }
    sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

int32_t sub_1443d1c50(struct s_1443d1c50_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint32_t local_14;

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                local_14 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88)), a2);
                sub_144f1eac0(a1->f0x30_64, a1->f0xfe_8, &local_14);
                return local_14;
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}

struct class_1465f8890 *class_1465f8890::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

int32_t class_1465f8890::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1443d1d10_32 *v4;

    v1 = a5;
    v2 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = *(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff));
    v4 = (struct s_1443d1d10_32 *)sub_14528e070((uint8_t)v3, ((struct class_1465f9120 *)(this)), a3, a4, v1);
    if (v4 == NULL) {
        v2 = sub_144ffdfb0(((struct s_144dd3390_0 *)(sub_144ddb100(1))), v3) != 0 ? (uint32_t)1 : 15;
    } else {
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, v4);
        if ((v4->f0xf9_8 & 1) == 0) {
            return 0;
        }
        if (v4->f0x9e_16 != 0 || v4->f0x8c_16 != 0 || v4->f0x84_32 != 0) {
            return 0;
        }
        sub_144dde560(v4);
        v2 = 0;
    }
    return v2;
}

void class_1465f8890::vf13(uint32_t a2, void *a3)
{
    uint16_t v1, v9;
    void *v2, *v3, *v4, *v6, *v10, *v14;
    uint64_t v5, v11;
    v256_t v7, v8;
    uint8_t v12, v13;
    uint128_t v15;
    struct s_145046be0_0 *v16;
    uint32_t v17;
    uint128_t local_448;
    uint8_t local_438[796];
    uint8_t local_be[29];
    uint8_t local_98[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)this->f0x18_64;
    v5 = (uint32_t)this->f0xfc_16 & 0x1ff;
    v6 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
    sub_144ead240(v6, this->f0x30_64);
    *(uint32_u *)(((char *)(v6)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
    v7 = *(v256_u *)a3;
    v8 = *(v256_u *)(((char *)(a3)) + 52);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_98 = v7;
    *(v256_u *)&local_98[52] = v8;
    sub_144f1e2c0(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_98)));
    sub_1452b3070(((struct s_1402232b0_2 *)(local_438)));
    v9 = this->f0xd6_16;
    if (v9 != 0xffff) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v10 != NULL) {
            v11 = (uint64_t)v4 + v5 + 16;
            v12 = *(uint8_t *)v11;
            v13 = v12;
            v14 = ((char *)(v10)) + v9 * *(uint32_u *)&g_14ab73a8c;
            if ((v12 & 1) != 0) {
                sub_145272b00(v14, &local_448);
                *(uint128_t *)local_438 = local_448;
                *(uint8_t *)&local_be[28] = ((*(uint8_t *)&local_be[28] & 0x7f) | ((*(uint8_t *)(((char *)(v14)) + 1594) << 1) & 0x80)) - 128;
            }
            if ((v12 & 2) != 0) {
                ((void (*)(FD_ANYARGS))sub_14526a630)(v14,   &v15);
                *(uint32_u *)&local_438[332] = v15;
            }
            if ((v12 & 4) != 0) {
                *(uint16_u *)&local_438[624] = (uint16_t)sub_1425aedf0(v14);
            }
            if ((v12 & 8) != 0) {
                *(uint32_u *)&local_438[792] = (uint32_t)sub_1425aee10(v14);
            }
            if ((v12 & 0x10) != 0) {
                *(uint32_u *)&local_438[780] = (uint32_t)sub_1450224d0(v14);
            }
            if ((v12 & 0x20) != 0) {
                v16 = (struct s_145046be0_0 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
                if (v16 != NULL) {
                    sub_1443d2160(v16, ((uint64_t)(local_438)));
                    v13 = *(uint8_t *)v11;
                }
            }
            if ((v13 & 0x40) != 0) {
                *(uint8_t *)&local_be[28] = *(uint8_t *)&local_be[28] | 2;
                *(uint32_u *)&local_438[768] = *(uint32_u *)(((char *)(v14)) + 1512);
            }
        }
    }
    if ((this->f0x38_64 & 0xc000000000) != 0x4000000000) {
        this->f0x100_32 = 0xffffffff;
    } else {
        v17 = *(uint32_u *)(((char *)(v4)) + v5 + 8);
        this->f0x100_32 = v17;
        if (v17 != -1) {
            sub_144de1380(local_be);
            return;
        }
    }
    sub_145006230(((struct class_1465f9850 *)(this)));
    sub_144de1380(local_be);
    return;
}

int8_t class_1465f8890::vf14(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    v256_t v4, v5;
    uint64_t v7;
    uint8_t local_58[84];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = *(v256_u *)a3;
                v5 = *(v256_u *)(((char *)(a3)) + 52);
                v6 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                *(v256_u *)&local_58[32] = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)local_58 = v4;
                *(v256_u *)&local_58[52] = v5;
                v7 = sub_144ddab50(((struct class_1465f7e20 *)(v6)), a2, ((struct s_144ddab50_2 *)(local_58)));
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

uint64_t sub_1443d20c0(struct s_1443d20c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    uint64_t v5;

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = ((char *)(v3)) + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, a1->f0x30_64);
                v5 = ((uint64_t)(sub_144de14c0(((struct class_1465f7e20 *)(v4)), ((void *)(a2)), (a3 & 0xffffffffffffff00) | ((a1->f0xf8_8 & 0x20) >> 5), (uint8_t)a3, ((uint32_t)a1->f0xfe_8 >> 4) & 3)));
                return v5;
            }
        }
    }
    return 1;
}

void sub_1443d2160(struct s_145046be0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_145046be0(a1);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 26)(v1, a2); return;
}

struct class_1465f8890 *class_1465f8890::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f8890_vtbl *)((void *)&g_1465f8890));
    return this;
}
