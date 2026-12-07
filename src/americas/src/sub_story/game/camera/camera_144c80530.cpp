#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c80530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/camera/camera_144c803e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void class_146701810::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    this->f0xa1_8 = 0;
    this->sub_144c80640(a2); return;
}

void class_146701810::vf41(struct s_1402422a0_32 *a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    if (this->f0xa0_8 == 1 && this->f0x98_64 == 0) {
        this->f0xa0_16 = 256;
        return;
    }
    if ((this->f0xa1_8 & 1) == 0 && (this->f0x88_8 & 0x20) == 0) {
        this->sub_144c80640(a2); return;
    }
    return;
}

void class_146701810::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c805d0(); return;
    }
    return;
}

int32_t class_146701810::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return v2;
}

void class_146701810::sub_144c805d0()
{
    struct s_1452dfd90_0 *v1;

    if (this->f0x98_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x98_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 152);
        }
        this->f0x98_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        this->f0xa0_16 = 0;
        this->f0xa8_64 = 0;
    }
    return;
}

void class_146701810::sub_144c80640(struct s_1402422a0_32 *a2)
{
    struct s_144c80640_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v8, v9, v12, v14, v15, v16, v18, v19;
    uint64_t v4, v20;
    void *v5, *v10, *v13, *v17;
    uint128_t v7, v11;
    uint64_t local_20;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v1 = (struct s_144c80640_32 *)local_20;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x4f8_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = this->f0xa8_64;
            v5 = (void *)v1->f0x500_64;
            v6 = v3 - 1;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = (uint32_t)v4 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 5)) != v4) goto continue_144c806d7;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) {
                            v2 = 0;
                            goto L_b12;
                        }
                        v17 = ((char *)(v5)) + (uint64_t)(v16 >> 4) * 528;
                        v2 = *(uint8_t *)(((char *)(v17)) + ((v15 & 0xf) << 5) + 24) == 0;
                        goto L_b12;
                    continue_144c806d7:
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
            v2 = 0;
        }
    }
L_b12:
    v19 = a2->f0x43c_32;
    v20 = this->f0x98_64;
    if (v19 - 10 >= 0xfffffffc && v20 == 0 && v2 == 0) {
        this->sub_144c80780(((struct s_140007de0_32 *)(a2))); return;
    }
    if (__builtin_expect(!!(((v20 == 0) | (v19 - 6 < 4)) == 0), 0)) {
        this->sub_144c805d0(); return;
    }
    return;
}

uint64_t class_146701810::sub_144c80780(struct s_140007de0_32 *a2)
{
    struct s_144c80780_32 *v1;
    struct s_144c80780_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v19, v20, v21, v24, v30;
    bool v7, v22;
    uint32_t v8, v14, v23, v31;
    void *v10, *v26, *v27, *v28, *v34;
    struct s_144c80780_35 *v11, *v16, *v17;
    struct s_144c80780_36 *v12;
    uint128_t v13;
    struct s_144c80780_38 *v18;
    uint8_t v25;
    struct s_144c80780_39 *v29;
    uint16_t v32, v33;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    this->f0xa0_8 = 0;
    this->f0xa8_64 = 0;
    v1 = (struct s_144c80780_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c80780_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct s_1400016d0_33 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            v12 = (struct s_144c80780_36 *)this->f0x8_64;
            v13 = v12->f0x38_32;
            local_a0 = v12->f0x3c_64;
            sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_a8);
            v14 = *(uint32_u *)(local_a8 + 132);
            sub_1454f86a0(((struct s_140005030_32 *)(&local_b0)), a2->f0x60_32, 0);
            v15 = local_b0;
            local_68 = v_shuffle32x4(v13, 0x3f00000000000000, 0, 5, 6, 7);
            local_88 = 0x3f000000bf800000;
            local_78 = u128(0x500000002, 0x500000002);
            local_98 = u128(0x500000002, 0x500000002);
            ((struct class_1466dcaa0 *)((struct class_1466dcaa0 *)v11))->deleting_dtor(v15, v14, &local_a0, ((uint64_t)(&local_68)), ((uint64_t)(&local_78)), ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), 0xffffffff, 0, 0);
            v16 = (struct s_144c80780_35 *)this->f0x98_64;
            if (v16 != v11) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v17 = (struct s_144c80780_35 *)this->f0x98_64;
                if (v17 != NULL) {
                    sub_1452dfd90(v17, ((char *)((void *)this)) + 152);
                }
                this->f0x98_64 = (uint64_t)v11;
                if (v11 != NULL) {
                    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                    v19 = v18->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v19 == -2) break;
                        v20 = *(uint32_u *)(v18->f0x0_64 + v18->f0x8_32 * (uint32_t)v19) | (v19 & 0xffffffff00000000);
                        v21 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v20);
                        v22 = v19 == v21;
                        if (v19 == v21) {
                            v23 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                            v24 = v18->f0x28_64 + ((uint32_t)v19 >> 3);
                            v25 = atomic_or8(v24, (uint8_t)((uint32_t)1 << ((uint8_t)v19 & 7)));
                            v26 = (void *)v18->f0x0_64;
                            if (v26 == NULL) break;
                            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                            if (v18->f0x18_64 != 0) {
                                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v18, v27, 1);
                            }
                            v28 = ((char *)((void *)v11)) + 8;
                            sub_1450cb0c0(((struct s_140123730_33 *)(v27)), ((char *)((void *)this)) + 152, *(uint16_u *)v28);
                            v29 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                            v30 = v29->f0x0_64;
                            v31 = v29->f0x8_32;
                            v32 = ((uint64_t)v27 - v30) / v31;
                            v33 = *(uint16_u *)v28;
                            if (v33 != 0xffff) {
                                *(uint16_u *)((((uint32_t)*(uint8_t *)(v29->f0x28_64 + ((uint32_t)v33 >> 3)) >> ((uint32_t)v33 & 7)) & 1 ? v30 + v31 * v33 : 0) + 8) = v32;
                            }
                            *(uint16_u *)v28 = v32;
                            goto L_b22;
                        }
                        v19 = v22 ? v19 : v21;
                    }
                    __trap("bp");
                }
            L_b22:
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                v16 = (struct s_144c80780_35 *)this->f0x98_64;
            }
            if (v16 != NULL) {
                this->f0xa8_64 = v16->f0x2b8_64;
            }
            v34 = *(ptr_u *)(((char *)((void *)v1)) + 1616);
            VCALL(v34, 8)(v34, v11, 3);
            v1 = (struct s_144c80780_32 *)VCALL((uint64_t)v1 + 1600, 5)(((char *)((void *)v1)) + 1600);
            return (uint64_t)v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
