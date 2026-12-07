#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459289d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac00.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac40.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_1459289d0(struct class_146660100 *a1, void *a2, struct s_14012ae30_1 *a3)
{
    uint64_t v1, v7;
    struct s_1459289d0_33 *v2, *v4, *v6;
    uint32_t v3, v5;
    struct s_1452e2b10_0 *v8;
    uint8_t local_178[326];

    sub_141a71a10(local_178, a2, a3);
    *(uint32_u *)&local_178[304] = (*(uint32_u *)&local_178[304] & 0xffffebff) | 0x400;
    *(uint32_u *)&local_178[320] = a1->f0x5b4_32;
    *(uint8_t *)&local_178[325] = *(uint8_t *)&local_178[325] | 0x10;
    v1 = a1->f0x8a0_64 + 160;
    if (*(uint32_u *)v1 != 0) {
        *(uint8_t *)&local_178[312] = 1;
        *(uint32_u *)&local_178[316] = *(uint32_u *)v1;
    }
    v2 = (struct s_1459289d0_33 *)sub_145928be0(a1, local_178);
    if (v2 != NULL) {
        if ((uint8_t)sub_1414bfbe0(v2->f0x28_32, v2->f0x30_64) != 0) {
            sub_144640650(a1, (void *)v2 + 48, a3);
            v3 = ((uint64_t)&v2->f0x30_64 & 0xffffffffffffff00) | 1;
            goto L_b12;
        }
    }
    if ((*(uint8_t *)(a1->f0x8a0_64 + 176) & 1) == 0) {
        v3 = 0;
    } else {
        if ((uint8_t)sub_141c3ac00(a1->f0x124_32, a1->f0x128_64, 4) == 0) {
            v4 = (struct s_1459289d0_33 *)((void * (*)(FD_ANYARGS))sub_141a72990)(a1, local_178, 4);
            if (v4 != NULL) {
                v4->f0x1e0_32 = 4;
                if ((uint8_t)sub_1414bfbe0(v4->f0x28_32, v4->f0x30_64) != 0) {
                    sub_144640650(a1, (void *)v4 + 48, a3);
                    v3 = ((uint64_t)&v4->f0x30_64 & 0xffffffffffffff00) | 1;
                    goto L_b12;
                }
            }
        }
        if ((uint8_t)sub_141c3ac00(a1->f0x124_32, a1->f0x128_64, 3) != 0) {
            v3 = 0;
        } else if (a1->f0x424_f32 > 0.0f) {
            v3 = 0;
        } else {
            v5 = a1->f0x8d8_32;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v6 = (struct s_1459289d0_33 *)((void * (*)(FD_ANYARGS))sub_141c3ac40)(a1, 3, 3);
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v6->f0x18_32 = 1;
                    VCALL(v6, 3)(v6, local_178, v5);
                    if ((uint8_t)sub_1414bfbe0(v6->f0x28_32, v6->f0x30_64) != 0) {
                        sub_144640650(a1, (void *)v6 + 48, a3);
                        v3 = ((uint64_t)&v6->f0x30_64 & 0xffffffffffffff00) | 1;
                    } else {
                        v3 = 0;
                    }
                }
            }
        }
    }
L_b12:
    *(ptr_u *)&local_178[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_178[268] = 0;
    v7 = *(uint64_u *)&local_178[272];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_178[264] = 0;
    *(uint64_u *)&local_178[272] = 0;
    v8 = *(ptr_u *)&local_178[256];
    if (v8 != NULL) {
        sub_1452e2b10(v8, *(uint16_u *)&local_178[248]);
    }
    return v3;
}

void *sub_145928be0(struct class_146660100 *a1, uint64_t a2)
{
    struct s_145928be0_32 *v1;
    struct s_145928be0_33 *v2;
    struct s_145928be0_34 *v3;
    uint32_t v4, v6, v7;
    uint64_t v5;
    struct s_145928be0_35 *v8;
    uint8_t local_78[32];
    uint8_t local_58[64];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    v1 = (struct s_145928be0_32 *)a1->f0x8a0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145928be0_33 *)v1->f0x10_64;
    if (((v2 != NULL) & v1->f0x0_8) != 1) {
        return NULL;
    }
    v3 = (struct s_145928be0_34 *)v1->f0x18_64;
    if (v3 == NULL || (v2->f0xbc_8 & 1) == 0) {
        v4 = v2->f0x94_32;
        if (((v2->f0xbb_8 >> 4) & (v4 != 0)) == 0) {
            return NULL;
        }
        v5 = 0;
        v6 = v4;
    } else {
        *(uint32_u *)&local_58[60] = 1;
        *(uint32_u *)local_58 = v3->f0x10_32;
        v7 = v2->f0x94_32;
        if (((v7 != 0) & (v2->f0xbb_8 >> 4)) != 1) goto L_b8;
        v5 = 1;
        v6 = v7;
    }
    *(uint32_u *)&local_58[60] = v5 + 1;
    *(uint32_u *)(local_78 + ((uint64_t)(uint32_t)v5 << 2) + 32) = v6;
L_b8:
    v8 = (struct s_145928be0_35 *)sub_141c3ac40(a1, 2);
    if (v8 != NULL) {
        v8->f0x18_32 = 1;
        VCALL(v8, 2)(v8, a2, local_58);
        return (void *)v8;
    }
    return NULL;
}
