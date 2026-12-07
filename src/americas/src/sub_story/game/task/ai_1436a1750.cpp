#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a1750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/task/ai_140dbc920.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/camera/camera_141b8aea0.h"
#include "americas/src/sub_story/game/audio/audio_141d0d350.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422d64b0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440af9c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd200.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

int32_t class_1464e2cf0::vf50(void *a2)
{
    return sub_1436a2280(this, a2);
}

void class_1464e27d0::vf63(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1436a1760_32 *v3;
    void *v6, *v7;
    struct s_1436a1760_33 *v8;
    struct s_1436a1760_34 *v9;
    struct s_1436a1760_36 *v10;
    struct s_1436a1760_35 *v11;
    struct s_1436a1760_37 *v12;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_1436a1760_33 *)sub_141d0d350(a2);
    if (v8 != NULL) {
        v9 = (struct s_1436a1760_34 *)v8->f0x118_64;
        if (v9 == NULL) {
            v10 = (struct s_1436a1760_36 *)sub_14504fd60(a2->f0x9c_32);
            if (v10 != NULL) {
                v10->f0x68_8 = 1;
            }
        } else if (v9 != v7) {
            v11 = (struct s_1436a1760_35 *)sub_144ff0ce0(v9->f0x9c_32);
            if (v11 != NULL) {
                sub_1440afa10(v11->f0x8_64, ((struct class_1462f97e0 *)(v11->f0x10_64)));
            }
            sub_1428070c0(v8);
        }
    }
    v12 = (struct s_1436a1760_37 *)sub_144ff0ce0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v12 != NULL) {
        sub_1440af9e0(v12->f0x8_64, ((struct class_1462f97e0 *)(v12->f0x10_64))); return;
    }
    return;
}

uint64_t class_1464e27d0::vf76()
{
    struct s_1422d60e0_0 *v1;
    struct s_1436a1870_33 *v2;
    uint64_t v3, v8, v11, v15, v17, v18, v19, v21, v25;
    struct s_1436a1870_34 *v4;
    void *v5, *v10, *v13, *v20, *v23;
    uint32_t v6, v9, v29, v32;
    struct s_1436a1870_35 *v7;
    uint8_t v12, v16, v22, v26;
    struct s_1436a1870_47 *v14;
    struct s_1436a1870_46 *v24;
    struct s_1450cb0e0_0 *v27;
    struct s_1436a1870_42 *v28;
    struct s_1450cb0e0_0 *v30;
    struct s_1436a1870_43 *v31;
    uint32_t local_23c;
    uint8_t local_238[20];
    uint8_t local_218[16];
    uint8_t local_208[12];
    uint8_t local_1f8[64];
    uint8_t local_1b8[100];
    uint8_t local_148[40];
    uint64_t local_d8;
    uint8_t local_60[40];

    v1 = (struct s_1422d60e0_0 *)this->f0x1f0_64;
    v2 = (struct s_1436a1870_33 *)sub_14139c7b0(this->f0x58_32);
    v3 = sub_1406af070(v2->f0x9c_32, 0);
    v4 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v5 = ((char *)((void *)v4)) + 480;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(v5, 0);
    v6 = v4->f0xf70_32;
    if (v6 != 0) {
        v7 = ((struct s_1436a1870_35 *)(*(ptr_u *)(v4->f0xf68_64 + ((uint64_t)((uint32_t)v3 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1436a1870_35 *)(v7->f0x120_64))) {
            if (v7->f0x0_32 == (uint32_t)v3) {
                v8 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
                goto L_b42;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    sub_1436a2190(((struct s_140008d40_0 *)(local_218)), v2, (__clobbered_r8 & 0xffffffffffffff00) | (this->f0x980_8 ^ 1));
    v9 = this->f0x80_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_238)), 0, 0);
    *(uint32_u *)&local_238[16] = 0;
    if (v9 != 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)v10 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
            } else {
                v12 = 0;
            }
        } else {
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v12 = 0;
        }
        *(uint64_u *)local_208 = 0;
        *(uint32_u *)&local_208[8] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_1f8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[8] = 0x4348000000000000;
        *(uint64_u *)&local_1b8[16] = 0x3f80000043480000;
        *(uint32_u *)&local_1b8[24] = 1000;
        if (v12 != 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = *(uint64_u *)v11;
            *(uint64_u *)&local_1b8[32] = 0;
            if (v14->f0x8_8 != 0) {
                v16 = 1;
            } else {
                sub_1455db994();
                v16 = *(uint64_u *)&local_1b8[32] == 0;
                v15 = *(uint64_u *)v11;
            }
        } else {
            v15 = *(uint64_u *)v11;
            *(uint64_u *)&local_1b8[32] = 0;
            v16 = 1;
        }
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint64_u *)&local_1b8[48] = 0xffffffff00000000;
        *(uint32_u *)&local_1b8[56] = 0x10000;
        *(uint64_u *)&local_1b8[64] = 0;
        *(uint128_t *)&local_1b8[80] = 0;
        *(uint32_u *)&local_1b8[96] = 0xbf800000;
        if (v16 != 0) {
            *(uint64_u *)&local_1b8[32] = 1;
        }
        local_23c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(uint64_u *)v11;
        }
        if (v15 == 0) {
            local_23c = 0;
        }
        sub_14223c1b0(((struct s_14223c1b0_0 *)(local_148)), ((struct s_14223c1b0_1 *)(local_238)), ((struct s_14223c1b0_2 *)(local_208)), (uint32_t)v3, ((uint64_t)(&local_23c)), 0, 0, 0);
        *(uint8_t *)&local_148[4] = *(uint8_t *)&local_148[4] | 8;
    } else {
        v17 = *(uint64_u *)local_218;
        v18 = *(int8_t *)&local_218[15] < 0 ? (uint64_t)local_218 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb);
        v19 = strlen(((void *)(v18)));
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_148)), ((void *)(v18)), (uint32_t)v19);
        *(uint32_u *)&local_148[16] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
        *(uint128_t *)local_238 = *(uint128_t *)local_148;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_148 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = (void *)*(uint64_t __seg_gs *)0x58;
            v21 = *(uint64_u *)v20 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
            } else {
                v22 = 0;
            }
        } else {
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v22 = 0;
        }
        *(uint64_u *)local_208 = 0;
        *(uint32_u *)&local_208[8] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_1f8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
        *(uint64_u *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[8] = 0x4348000000000000;
        *(uint64_u *)&local_1b8[16] = 0x3f80000043480000;
        *(uint32_u *)&local_1b8[24] = 1000;
        if (v22 != 0) {
            sub_1455db994();
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v25 = *(uint64_u *)v21;
            *(uint64_u *)&local_1b8[32] = 0;
            if (v24->f0x8_8 != 0) {
                v26 = 1;
            } else {
                sub_1455db994();
                v26 = *(uint64_u *)&local_1b8[32] == 0;
                v25 = *(uint64_u *)v21;
            }
        } else {
            v25 = *(uint64_u *)v21;
            *(uint64_u *)&local_1b8[32] = 0;
            v26 = 1;
        }
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint64_u *)&local_1b8[48] = 0xffffffff00000000;
        *(uint32_u *)&local_1b8[56] = 0x10000;
        *(uint64_u *)&local_1b8[64] = 0;
        *(uint128_t *)&local_1b8[80] = 0;
        *(uint32_u *)&local_1b8[96] = 0xbf800000;
        if (v26 != 0) {
            *(uint64_u *)&local_1b8[32] = 1;
        }
        local_23c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = *(uint64_u *)v21;
        }
        if (v25 == 0) {
            local_23c = 0;
        }
        sub_14223c1b0(((struct s_14223c1b0_0 *)(local_148)), ((struct s_14223c1b0_1 *)(local_238)), ((struct s_14223c1b0_2 *)(local_208)), (uint32_t)v3, ((uint64_t)(&local_23c)), 0, 0, 0);
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d64b0(((struct s_140008d40_0 *)(local_238)), ((struct s_140005030_32 *)(local_148)), 3.4028235e38f, 1);
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    v27 = (struct s_1450cb0e0_0 *)local_d8;
    if (v27 != NULL) {
        sub_1450cb0e0(v27, &local_d8);
    }
    local_d8 = 0;
    v28 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[32]));
    if (v28 != NULL) {
        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
        if (v29 == 1) {
            VCALL(v28, 3)(v28, 1);
        }
    }
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1b8));
    if (v30 != NULL) {
        sub_1450cb0e0(v30, local_1b8);
    }
    *(uint64_u *)local_1b8 = 0;
    v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_208));
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 3)(v31, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_218,   &v8);
L_b42:
    if ((uint32_t)v3 != 0) {
        sub_1422d60e0(v1, (uint32_t)v3);
        v8 = sub_140508870(v1, 18, 0);
    }
    return v8;
}

void *class_1464e27d0::vf150(void *a2, void *a3)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2, v7, v8;
    struct s_1436a1ee0_32 *v4;
    struct s_1436a1ee0_33 *v9;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v7 = v4->f0x0_64;
    if (v7 != 0) {
        v8 = (uint32_t)v2 * v4->f0x8_32;
        v9 = (struct s_1436a1ee0_33 *)sub_140a8a5a0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
        if (v9 != NULL && v9->f0x118_64 == v7 + v8) {
            v3 = 0xc26abe4;
            *(uint32_u *)a2 = v3;
            return a2;
        }
    }
    v3 = 0;
    *(uint32_u *)a2 = v3;
    return a2;
}

void class_1464e27d0::vf162()
{
    uint64_t v1;
    struct s_144f9fed0_0 *v2;
    struct s_144f9fed0_0 *v3;

    this->f0x980_8 = 0;
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_14139c7b0(this->f0x58_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144f9fed0_0 *)sub_1436a2040(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x5d040c4d, v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f9fed0(v2) != 0) {
            this->f0x980_8 = 1;
            return;
        }
    }
    v3 = (struct s_144f9fed0_0 *)sub_1436a2040(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x35bf351f, v1);
    if (v3 == NULL) {
        sub_1436a2040(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1e3a38c, v1); return;
    }
    if ((uint8_t)sub_144f9fed0(v3) != 0) {
        this->f0x980_8 = 1;
    } else if ((uint8_t)sub_144f9fed0(((struct class_1464de9c0 *)(sub_1436a2040(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0xd1e3a38c, v1)))) != 0) {
        this->f0x980_8 = 1;
    }
    return;
}

void *sub_1436a2040(struct s_1436a2040_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v4;
    uint32_t v2, v7, v11, v12;
    struct s_1436a2040_32 *v3;
    uint64_t v5, v6, v8, v9;
    struct s_1436a2040_33 *v10;
    struct s_1436a2040_34 *v13;
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 0x40188;
    local_48 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0xbf4_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v3;
    }
    v4 = (void *)a1->f0xbf8_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    do {
        v3 = ((struct s_1436a2040_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v3 == NULL || v3->f0x24_32 != a2) goto continue_b8;
        v7 = v3->f0x58_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = 0;
        } else {
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v9 = 0;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v12 = v10->f0x30_32;
                v9 = (((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v12) ^ v12)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64;
            }
        }
        if (v9 != a3) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 149))(v3, v9)   == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v3;
        }
        v13 = (struct s_1436a2040_34 *)v3->f0x1f0_64;
        if (v13 == NULL || v13->f0xbd8_32 != 0) goto continue_b8;
        if ((uint8_t)sub_144fbd200(v13) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v3;
        }
        if ((v13->f0xc7_8 & 0x20) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v3;
        }
    continue_b8:
        v6 = v6 + 8;
    } while (v5 != v6);
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v3;
}

void sub_1436a2190(struct s_1436a2190_0 *a1, struct s_1436a2190_1 *a2, uint32_t a3)
{
    struct s_142845e80_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    sub_1401bd1f0(a1, 0, 0);
    v1 = (struct s_142845e80_0 *)sub_14161fd90();
    if (v1 == NULL) {
        return;
    }
    local_30 = 4;
    local_34 = 0;
    v2 = a2->f0x30_8;
    if (v2 == 3) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            if ((uint8_t)sub_1428450f0(v1, a2, local_2c) != 0) goto L_b10;
            v3 = 0x2a890094;
            goto L_b9;
        }
    }
    v4 = sub_141238070(((uint64_t)(a2)), ((uint64_t)(&local_34)), ((uint64_t)(&local_30)));
    if (((uint8_t)a3 & (uint8_t)v4) == 1) {
        v4 = sub_14161fd80(v1, local_34, local_30);
        if (v2 == 3) goto L_b10;
    }
    if ((uint8_t)v4 == 0) {
        v3 = 0xe1850d96;
    L_b9:
        sub_14079e350(a1, sub_1410fbf80(v3, 1));
        return;
    }
L_b10:
    if (sub_overflow_s8(0, a1->f0xf_8) || a1->f0x0_64 == 0) {
        sub_142846170(v1, a2, a1, 0);
    }
    return;
}

int32_t sub_1436a2280(struct class_1464e2cf0 *a1, void *a2)
{
    struct s_1436a2280_32 *v1;
    uint64_t v2, v4, v10;
    uint32_t v3, v6, v7, v9, v14;
    struct s_1436a2280_33 *v5;
    void *v8;
    struct s_1440afa30_0 *v11;
    struct s_1436a2280_34 *v12;
    uint8_t v13;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 133) & 8) != 0 || (*(uint8_t *)(v2 + 273) & 8) != 0) {
            return 180;
        }
    }
    if (sub_140a8a5a0(v1) == 0) {
        return 69;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 33;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 33;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 33;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return 33;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 33;
    }
    v9 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156);
    v10 = sub_144ef6280(v9);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 133) & 4) != 0 || (*(uint8_t *)(v10 + 273) & 4) != 0) {
            return 33;
        }
    }
    v11 = (struct s_1440afa30_0 *)sub_144ff0ce0(v9);
    if (v11 == NULL) {
        return 77;
    }
    if ((uint8_t)sub_1440afa30(v11) == 0) {
        return 599;
    }
    v12 = (struct s_1436a2280_34 *)sub_141d0d350(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (v12 == NULL || ((v12->f0xa9_8 & 2) == 0 && v12->f0x118_64 == 0)) {
        v13 = 0;
    } else {
        v13 = 1;
    }
    v14 = (uint8_t)sub_140dbc920(((struct s_1404f58f0_0 *)(sub_144edcc30(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0)))) != 0 ? (uint32_t)1 : 569;
    return v13 != 0 ? 1 : v14;
}
