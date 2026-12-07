#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a5c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/task/ai_1436a6980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

void class_1464cb930::vf63(struct s_1400016d0_33 *a2)
{
    struct class_1464cb930 *self = this;
    struct s_1436a5c30_32 *v1;
    uint32_t v2, v3, v5, v10;
    void *v4;
    struct s_1436a5c30_33 *v6;
    uint64_t v7, v15;
    struct s_1436a5c30_34 *v8;
    v256_t v9, v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_140a51600_1 *v14;
    struct s_1452e2b10_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint32_t local_23c;
    uint8_t local_238[269];
    uint8_t local_118[136];

    v1 = (struct s_1436a5c30_32 *)sub_144f200a0(self->f0x58_32);
    if (v1 != NULL) {
        sub_1414029f0(v1, 104, a2);
        v2 = self->f0x204_32;
        if ((self->f0x228_8 & (v2 != 0)) != 0) {
            v3 = v2;
        } else {
            v4 = (void *)self->f0xf0_64;
            if (v4 == NULL) goto L_b8;
            v5 = *(uint32_u *)v4;
            if (v5 == 0) goto L_b8;
            v3 = v5;
        }
        *(uint64_u *)local_238 = v3;
        v6 = (struct s_1436a5c30_33 *)v1->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x60_64;
        }
        *(uint64_u *)local_118 = v7;
        sub_140d8e2d0(0x6a616172, 0, local_238, local_118, 0);
    }
L_b8:
    if ((int8_t)self->f0xe1_8 > -1) {
        return;
    }
    v8 = (struct s_1436a5c30_34 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1119a0f7);
    if (v8 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403d3f40(self->f0x2e8_16, self->f0x2ea_8, v8->f0x2e8_16, v8->f0x2ea_8) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf163)(self)   == 0) {
        return;
    }
    self->vt->vf164(self, local_238);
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
    if (self->f0x990_64 == 0) {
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
        self->vt->vf164(self, &local_23c);
        if ((uint8_t)sub_1436a6290(((struct class_146488ca0 *)(self)), a2, ((struct s_140a0ac80_0 *)(local_238)), local_23c) != 0) {
            if ((void *)&self->f0x990_64 != local_238) {
                sub_140a410b0(((char *)((void *)self)) + 2448, ((struct s_1400016d0_33 *)(*(uint64_u *)local_238)));
                sub_140872980(((char *)((void *)self)) + 2456, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_238[8])));
            }
            v9 = *(v256_u *)&local_238[16];
            *(v256_u *)(((char *)((void *)self)) + 2480) = *(v256_u *)&local_238[32];
            *(v256_u *)(((char *)((void *)self)) + 2464) = v9;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)self)) + 2512)), ((struct s_142b7ddb0_1 *)(&local_238[64])));
            v10 = *(uint32_u *)&local_238[91];
            self->f0x9e8_32 = *(uint32_u *)&local_238[88];
            self->f0x9eb_32 = v10;
            v11 = *(v256_u *)&local_238[107];
            *(v256_u *)(((char *)((void *)self)) + 2544) = *(v256_u *)&local_238[96];
            *(v256_u *)(((char *)((void *)self)) + 2555) = v11;
        }
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[8]));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, &local_238[8]);
        }
        *(uint64_u *)&local_238[8] = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, local_238);
        }
        if (self->f0x990_64 == 0) goto L_b23;
    }
    v14 = (struct s_140a51600_1 *)sub_144f200a0(self->f0x58_32);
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
    sub_140a51600(((struct class_1466e4b68 *)(local_238)), v14);
    sub_1436a6980(a2, ((struct class_1463ca1c0 *)(sub_1456e8a50(((struct s_1400028d0_0 *)(local_238)), ((struct s_143442c10_32 *)(((char *)((void *)self)) + 2448)), 1))));
    *(ptr_u *)local_238 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_238[252] = 0;
    v15 = *(uint64_u *)&local_238[256];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_238[248] = 0;
    *(uint64_u *)&local_238[256] = 0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_238[240]));
    if (v16 != NULL) {
        sub_1452e2b10(v16, *(uint16_u *)&local_238[232]);
    }
L_b23:
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[8]));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, &local_118[8]);
    }
    *(uint64_u *)&local_118[8] = 0;
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_118));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_118);
    }
    return;
}
