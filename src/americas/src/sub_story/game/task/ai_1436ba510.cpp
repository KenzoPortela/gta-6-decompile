#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ba510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6570.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/task/ai_1436a6980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

void class_146495c20::vf63(struct s_1400016d0_33 *a2, uint64_t x1)
{
    struct class_146495c20 *self = this;
    uint32_t v1, v3, v6, v7, v11, v12, v17;
    struct s_1436ba510_32 *v2;
    void *v4, *v14;
    struct s_1436ba510_33 *v5;
    uint64_t v8, v9, v13, v22;
    struct s_1436ba510_34 *v10;
    struct s_1436ba510_35 *v15;
    v256_t v16, v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_140a51600_1 *v21;
    struct s_1452e2b10_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint32_t local_23c;
    uint8_t local_238[269];
    uint8_t local_118[136];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1436ba510_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x1098_64;
        if (v4 == NULL) {
            v3 = v1;
        } else if (*(uint8_t *)(((char *)(v4)) + 1091) != 1) {
            v3 = v1;
        } else {
            *(uint8_t *)(((char *)(v4)) + 1092) = 1;
            v3 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_14506d5a0(v3) != 0) {
        v5 = (struct s_1436ba510_33 *)sub_140871a00();
        if (v5 != NULL) {
            v6 = self->f0x980_32;
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v5))->ctor(((struct s_1400016d0_33 *)(sub_144f200a0(self->f0x58_32))), v6, 0, 0, 0xffffffff);
            v7 = v5->f0xb8_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                *(uint64_u *)local_238 = self->f0x984_32;
                v9 = 0;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    *(uint64_u *)local_238 = self->f0x984_32;
                    v9 = 0;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
                        *(uint64_u *)local_238 = self->f0x984_32;
                        v9 = 0;
                    } else {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) != v12) {
                            *(uint64_u *)local_238 = self->f0x984_32;
                            v9 = 0;
                        } else {
                            v13 = (uint32_t)v8 * v10->f0x8_32;
                            v14 = (void *)v10->f0x0_64;
                            *(uint64_u *)local_238 = self->f0x984_32;
                            if (v14 == NULL) {
                                v9 = 0;
                            } else {
                                v15 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v14)) + v13 + 32)));
                                if (v15 == NULL) {
                                    v9 = 0;
                                } else {
                                    v9 = v15->f0x60_64;
                                }
                            }
                        }
                    }
                }
            }
            *(uint64_u *)local_118 = v9;
            sub_140d8e2d0(0x6a616172, 0, local_238, local_118, 0);
            v5->f0xec_8 = 0;
            sub_140871790(a2->f0x9c_32, v5);
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf177)(self)   == 0) {
        return;
    }
    self->vt->vf178(self, local_238);
    if (*(uint32_u *)local_238 == 0) {
        return;
    }
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0x3f80000000000000;
    *(uint128_t *)&local_118[32] = 0;
    *(uint64_u *)&local_118[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_118[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_118[64] = 0;
    *(uint32_u *)&local_118[80] = 0x1ffff;
    *(uint64_u *)&local_118[84] = 0;
    *(uint16_u *)&local_118[92] = 255;
    *(uint8_t *)&local_118[94] = 0;
    *(uint64_u *)&local_118[96] = 0x1ffff00000000;
    *(uint64_u *)&local_118[104] = 0x1ffff;
    *(uint32_u *)&local_118[112] = 0;
    *(uint64_u *)&local_118[120] = 0x1ffff00000000;
    *(uint64_u *)&local_118[128] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_118)));
    if (self->f0x9c0_64 == 0) {
        *(uint128_t *)local_238 = 0;
        *(uint64_u *)&local_238[16] = 0;
        *(uint64_u *)&local_238[24] = 0x3f80000000000000;
        *(uint128_t *)&local_238[32] = 0;
        *(uint64_u *)&local_238[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_238[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_238[64] = 0;
        *(uint32_u *)&local_238[80] = 0x1ffff;
        *(uint64_u *)&local_238[84] = 0;
        *(uint16_u *)&local_238[92] = 255;
        *(uint8_t *)&local_238[94] = 0;
        *(uint64_u *)&local_238[96] = 0x1ffff00000000;
        *(uint64_u *)&local_238[104] = 0x1ffff;
        *(uint32_u *)&local_238[112] = 0;
        *(uint64_u *)&local_238[120] = 0x1ffff00000000;
        *(uint64_u *)&local_238[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_238)));
        self->vt->vf178(self, &local_23c);
        if ((uint8_t)sub_1436a6290(((struct class_146488ca0 *)(self)), a2, ((struct s_140a0ac80_0 *)(local_238)), local_23c) != 0) {
            if ((void *)&self->f0x9c0_64 != local_238) {
                sub_140a410b0(((char *)((void *)self)) + 2496, ((struct s_1400016d0_33 *)(*(uint64_u *)local_238)));
                sub_140872980(((char *)((void *)self)) + 2504, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_238[8])));
            }
            v16 = *(v256_u *)&local_238[16];
            *(v256_u *)(((char *)((void *)self)) + 2528) = *(v256_u *)&local_238[32];
            *(v256_u *)(((char *)((void *)self)) + 2512) = v16;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 2560)), ((struct s_142b7ddb0_1 *)(&local_238[64])));
            v17 = *(uint32_u *)&local_238[91];
            self->f0xa18_32 = *(uint32_u *)&local_238[88];
            self->f0xa1b_32 = v17;
            v18 = *(v256_u *)&local_238[107];
            *(v256_u *)(((char *)((void *)self)) + 2592) = *(v256_u *)&local_238[96];
            *(v256_u *)(((char *)((void *)self)) + 2603) = v18;
        }
        v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[8]));
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_238[8]);
        }
        *(uint64_u *)&local_238[8] = 0;
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
        if (v20 != NULL) {
            sub_1450cb0e0(v20, local_238);
        }
        if (self->f0x9c0_64 == 0) goto L_b28;
    }
    v21 = (struct s_140a51600_1 *)sub_144f200a0(self->f0x58_32);
    *(uint32_u *)&local_238[40] = 0;
    *(v256_u *)&local_238[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_238 = (void *)&g_1466e4b68;
    *(v256_u *)&local_238[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_238[96] = 0x1ffff;
    *(uint128_u *)&local_238[100] = 0;
    *(uint128_u *)&local_238[112] = 0;
    *(uint32_u *)&local_238[128] = 0xffffff;
    *(uint8_t *)&local_238[268] = 0;
    *(uint128_u *)&local_238[136] = 0;
    *(uint32_u *)&local_238[152] = 0;
    *(uint128_t *)&local_238[160] = 0;
    *(uint8_t *)&local_238[176] = 0;
    *(uint128_u *)&local_238[184] = 0;
    *(uint8_t *)&local_238[200] = 0;
    *(uint32_u *)&local_238[224] = 0;
    *(uint128_t *)&local_238[208] = 0;
    *(uint128_t *)&local_238[240] = 0;
    *(uint64_u *)&local_238[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_238)));
    sub_140a51600(((struct class_1466e4b68 *)(local_238)), v21);
    sub_1436a6980(a2, ((struct class_1463ca1c0 *)(sub_1456e8a50(((struct s_1400028d0_0 *)(local_238)), ((struct s_143442c10_32 *)(((char *)((void *)self)) + 2496)), 1))));
    *(ptr_u *)local_238 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_238[252] = 0;
    v22 = *(uint64_u *)&local_238[256];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_238[248] = 0;
    *(uint64_u *)&local_238[256] = 0;
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[240]));
    if (v23 != NULL) {
        sub_1452e2b10(v23, *(uint16_u *)&local_238[232]);
    }
L_b28:
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_118[8]);
    }
    *(uint64_u *)&local_118[8] = 0;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
    if (v25 != NULL) {
        sub_1450cb0e0(v25, local_118);
    }
    return;
}
