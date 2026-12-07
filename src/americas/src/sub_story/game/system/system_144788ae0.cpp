#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144788ae0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/system/system_140349430.h"
#include "americas/src/sub_story/game/text/text_1403df120.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/peds/peds_140823ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/animation/animation_140a20060.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/physics/physics_1412880a0.h"
#include "americas/src/sub_story/game/physics/physics_1412880b0.h"
#include "americas/src/sub_story/game/scene/scene_142130f60.h"
#include "americas/src/sub_story/game/streaming/streaming_144785780.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e40.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"

int32_t class_146677670::vf3(struct s_140006c10_32 *a2)
{
    uint64_t rbp;
    struct s_144788ae0_32 *rbx;
    struct s_144788ae0_33 *v1;
    struct s_144788ae0_34 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v24, *v37;
    uint64_t v9, v10, v23, v29, v36, v42;
    struct s_144788ae0_35 *v11, *v14;
    uint8_t v12;
    uint32_t v13, v16, v17, v19, v21, v22, v32, v33, v45, v46;
    struct s_144788ae0_36 *v15;
    uint16_t v18, v20, v35;
    struct s_144788ae0_43 *v25;
    struct s_144788ae0_40 *v26, *v39;
    struct s_144788ae0_44 *v27;
    struct s_144788ae0_45 *v28;
    struct s_144788ae0_47 *v30, *v31;
    struct s_144788ae0_48 *v34;
    struct s_144788ae0_39 *v38;
    struct s_144788ae0_41 *v40;
    struct s_144788ae0_42 *v41;
    struct s_144788ae0_46 *v43, *v44;
    uint64_t local_a50;
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = (struct s_144788ae0_33 *)this->f0x58_64;
    if (v1 != NULL) {
        if (this->f0x50_64 == 0) {
            if (v1->f0x20_8 == 0) {
                local_a50 = (uint64_t)a2;
                *(uint64_u *)&local_a48[16] = 0;
                *(ptr_u *)&local_a48[48] = local_a10;
                *(uint64_u *)&local_a48[40] = 4;
                *(ptr_u *)&local_a10[40] = local_9e0;
                *(uint64_u *)&local_a10[32] = 4;
                *(ptr_u *)&local_9e0[48] = local_9a8;
                *(uint64_u *)&local_9e0[40] = 128;
                *(ptr_u *)&local_9a8[2056] = local_198;
                *(uint64_u *)&local_9a8[2048] = 8;
                *(ptr_u *)&local_198[136] = local_108;
                *(uint64_u *)&local_198[128] = 8;
                *(ptr_u *)&local_108[72] = local_b8;
                *(uint64_u *)&local_108[64] = 2;
                *(ptr_u *)&local_b8[16] = local_a0;
                *(uint64_u *)&local_b8[8] = 2;
                *(ptr_u *)&local_a0[24] = local_80;
                *(uint64_u *)&local_a0[16] = 8;
                *(uint64_u *)local_a48 = this->f0x38_64;
                v2 = (struct s_144788ae0_34 *)this->f0x48_64;
                *(ptr_u *)&local_a48[8] = v2;
                *(uint64_u *)&local_a48[32] = this->f0x40_64;
                *(ptr_u *)&local_9e0[32] = ((char *)((void *)v2)) + (uint64_t)v2->f0x648_32 * 48 + 1616;
                sub_142130f60(((struct class_146677670 *)(v1->f0x8_64)), ((struct s_140014c20_0 *)(v1->f0x18_64)), ((struct s_140937e50_1 *)(local_a48)));
                this->f0x60_8 = this->f0x60_8 | 6;
                *(uint32_u *)&local_a0[20] = 0;
                v3 = *(ptr_u *)&local_a0[24];
                if ((void *)local_80 != v3) {
                    sub_140018ce0(v3);
                }
                *(uint32_u *)&local_a0[16] = 8;
                *(uint64_u *)&local_a0[24] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_a0[24] = 0;
                *(uint32_u *)&local_b8[12] = 0;
                v4 = *(ptr_u *)&local_b8[16];
                if ((void *)local_a0 != v4) {
                    sub_140018ce0(v4);
                }
                *(uint32_u *)&local_b8[8] = 2;
                *(uint64_u *)&local_b8[16] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_b8[16] = 0;
                *(uint32_u *)&local_108[68] = 0;
                v5 = *(ptr_u *)&local_108[72];
                if ((void *)local_b8 != v5) {
                    sub_140018ce0(v5);
                }
                *(uint32_u *)&local_108[64] = 2;
                *(uint64_u *)&local_108[72] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_108[72] = 0;
                *(uint32_u *)&local_198[132] = 0;
                v6 = *(ptr_u *)&local_198[136];
                if ((void *)local_108 != v6) {
                    sub_140018ce0(v6);
                }
                *(uint32_u *)&local_198[128] = 8;
                *(uint64_u *)&local_198[136] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_198[136] = 0;
                *(uint32_u *)&local_9a8[2052] = 0;
                v7 = *(ptr_u *)&local_9a8[2056];
                if ((void *)local_198 != v7) {
                    sub_140018ce0(v7);
                }
                *(uint32_u *)&local_9a8[2048] = 8;
                *(uint64_u *)&local_9a8[2056] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9a8[2056] = 0;
                *(uint32_u *)&local_9e0[44] = 0;
                v8 = *(ptr_u *)&local_9e0[48];
                if ((void *)local_9a8 != v8) {
                    sub_140018ce0(v8);
                }
                *(uint32_u *)&local_9e0[40] = 128;
                *(uint64_u *)&local_9e0[48] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9e0[48] = 0;
                *(uint32_u *)&local_a10[36] = 0;
                v9 = *(uint64_u *)&local_a10[40];
                if ((uint64_t)local_9e0 != v9 && v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)&local_a10[32] = 4;
                *(uint64_u *)&local_a10[40] = 0;
                *(uint32_u *)&local_a48[44] = 0;
                a2 = (struct s_1450e4750_1 *)local_a50;
                v10 = *(uint64_u *)&local_a48[48];
                if ((uint64_t)local_a10 != v10 && v10 != 0) {
                    sub_144d9c130(v10);
                    a2 = (struct s_1450e4750_1 *)local_a50;
                    rbp = (uint64_t)local_b8;
                    rbx = NULL;
                } else {
                    rbp = (uint64_t)local_b8;
                    rbx = NULL;
                }
            }
        } else if (v1->f0x21_8 == 1) {
            sub_1404c2f90(this, 0);
            *(uint8_t *)(this->f0x58_64 + 33) = 0;
        }
    }
    v11 = (struct s_144788ae0_35 *)this->f0x50_64;
    if (v11 == NULL) {
        return (rbp & 0xffffffffffffff00) | 1;
    }
    v12 = this->f0x60_8;
    if ((v12 & 4) == 0) {
        v13 = (uint32_t)((struct class_14668b620 *)((struct class_14668b620 *)this))->vf3(a2);
        return v13;
    }
    if ((v12 & 8) == 0) {
        sub_1449534c0(v11);
        this->f0x60_8 = this->f0x60_8 | 8;
    }
    if ((uint8_t)((struct class_14668b620 *)((struct class_14668b620 *)this))->vf3(a2) == 0) {
        return 0;
    }
    v14 = (struct s_144788ae0_35 *)this->f0x50_64;
    v15 = (struct s_144788ae0_36 *)VCALL(v14, 16)(v14);
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = v15->f0x18_16;
        v19 = v15->f0x5c_32;
        if (v16 >= (uint32_t)sub_144ed4b00(v18, v19)) break;
        if (*(uint32_u *)(((char *)(sub_140937cd0(v15, v16))) + 4) <= 1) {
            rbx = (struct s_144788ae0_32 *)this->vt->vf10(this, v17);
            v17 = v17 + 1;
        }
        v16 = v16 + 1;
    }
    v20 = v18;
    v21 = v19;
    rbp = 0;
    for (;;) {
        if ((uint32_t)rbp >= (uint32_t)sub_144ed4b00(v20, v21)) break;
        v22 = *(uint32_u *)(((char *)(sub_140937cd0(v15, (uint32_t)rbp))) + 4);
        if (v22 == 1) {
            v23 = this->f0x50_64 + ((int64_t)(int32_t)rbp << 4);
            v24 = (void *)(v23 + 16);
            v25 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
            if (v25 == NULL) goto continue_b59;
            if (v25->f0x8_64 == 0) goto continue_b59;
            *(ptr_u *)local_a48 = rbx;
            rbx->f0xa_16 = rbx->f0xa_16 + 1;
            sub_145177280(this, rbx, 0);
            v26 = (struct s_144788ae0_40 *)this->f0x38_64;
            v27 = (struct s_144788ae0_44 *)sub_140a201f0(((struct s_140062d40_0 *)(v26->f0xa0_64)));
            if (v27 != NULL) {
                ((struct class_1466756e0 *)((struct class_1466756e0 *)v27))->ctor(v26);
            }
            sub_144ff2000(((struct class_146676580 *)(v27)), ((void *)(this->f0x48_64)));
            v28 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
            if (v28 == NULL) {
                v29 = 0;
            } else {
                v29 = v28->f0x8_64;
            }
            sub_1447891d0(v27, this->f0x40_64, ((struct class_14633ce90 *)(this->f0x48_64)), *(uint32_u *)(v23 + 24), v29, ((uint64_t)(local_a48)), 1);
            v27->f0x24_32 = 0x9b0e6fd1;
            v30 = (struct s_144788ae0_47 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0x857c2b1e, this->f0x48_64);
            v31 = (struct s_144788ae0_47 *)v27->f0xe8_64;
            if (v31 != v30) {
                if (v30 != NULL) {
                    v32 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
                    v31 = (struct s_144788ae0_47 *)v27->f0xe8_64;
                }
                if (v31 != NULL) {
                    v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                    if (v33 == 1) {
                        VCALL(v31, 0)(v31, 1);
                    }
                }
                v27->f0xe8_64 = (uint64_t)v30;
            }
            sub_144ff2930(((struct class_146676680 *)(this)), ((struct class_146676680 *)(v27)), 1);
            v34 = ((struct s_140145b90_0 *)(*(ptr_u *)local_a48));
            v35 = v34->f0xa_16;
            v34->f0xa_16 = v35 - 1;
            if (v35 == 1) {
                VCALL(v34, 0)(v34, 1);
            }
        } else {
            if (v22 != 2) goto continue_b59;
            v36 = this->f0x50_64 + ((int64_t)(int32_t)rbp << 4);
            v37 = (void *)(v36 + 16);
            v38 = ((struct s_140007210_32 *)(*(ptr_u *)v37));
            if (v38 == NULL) goto continue_b59;
            if (v38->f0x8_64 == 0) goto continue_b59;
            v39 = (struct s_144788ae0_40 *)this->f0x38_64;
            v40 = (struct s_144788ae0_41 *)sub_140472f80(((struct s_140062d40_0 *)(v39->f0xa0_64)));
            if (v40 != NULL) {
                ((struct class_146675620 *)((struct class_146675620 *)v40))->ctor(v39);
            }
            sub_144ff2000(((struct class_146676580 *)(v40)), ((void *)(this->f0x48_64)));
            v41 = ((struct s_140007210_32 *)(*(ptr_u *)v37));
            if (v41 == NULL) {
                v42 = 0;
            } else {
                v42 = v41->f0x8_64;
            }
            ((void (*)(FD_ANYARGS))sub_1447891a0)(v40, this->f0x40_64, this->f0x48_64, *(uint32_u *)(v36 + 24), v42, 0, 0);
            v40->f0x24_32 = 0x9b0e6fd1;
            v43 = (struct s_144788ae0_46 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0x857c2b1e, this->f0x48_64);
            v44 = (struct s_144788ae0_46 *)v40->f0x70_64;
            if (v44 != v43) {
                if (v43 != NULL) {
                    v45 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
                    v44 = (struct s_144788ae0_46 *)v40->f0x70_64;
                }
                if (v44 != NULL) {
                    v46 = atomic_add32((uint64_t)&v44->f0x10_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v44, 0)(v44, 1);
                    }
                }
                v40->f0x70_64 = (uint64_t)v43;
            }
            sub_144ff2930(((struct class_146676680 *)(this)), v40, 1);
        }
    continue_b59:
        v20 = v15->f0x18_16;
        v21 = v15->f0x5c_32;
        rbp = (uint32_t)rbp + 1;
    }
    this->f0x60_8 = this->f0x60_8 & 0xfb;
    return (rbp & 0xffffffffffffff00) | 1;
}

uint64_t class_14668b620__vf18(void)
{
    return (uint64_t)&g_149fe6098;
}

void sub_1447891a0(struct s_144789230_0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5)
{
    sub_144789230(a1, a2, a3, a4, a5, 0, 0);
    return;
}

void sub_1447891d0(struct s_144785780_0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a7;
    v2 = a6;
    sub_144785780(a1, a2, a3, a4, a5, v2, v1, v2, v1, 0, 0, 0);
    return;
}

void sub_144789230(struct s_144789230_0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144789230_32 *v1, *v8;
    struct s_144789230_33 *v2, *v3;
    uint32_t v4, v5, v6, v9, v10;
    struct s_144789230_34 *v7;
    struct s_144789230_35 *v11;
    struct s_144789230_36 *v12;
    struct s_144ff1d80_0 *v13;
    struct class_146678340 *v14;
    void *v15, *v19, *v20, *v21, *v22, *v23;
    int32_t v16;
    uint64_t v17, v18, v24, v25;
    uint8_t local_a60[12];
    uint8_t local_a50[16];
    uint8_t local_a40[56];
    uint8_t local_a08[48];
    uint8_t local_9d8[56];
    uint8_t local_9a0[2064];
    uint8_t local_190[144];
    uint8_t local_100[80];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = (struct s_144789230_32 *)a6;
    a1->f0x48_64 = (uint64_t)a3;
    sub_144ff22e0(a3);
    a1->f0x50_64 = a2;
    a1->f0x68_32 = a4;
    a1->f0x6c_16 = 256;
    *(uint128_u *)&a1->f0x58_64 = 0;
    v2 = (struct s_144789230_33 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0xe4df46d5, a3);
    v3 = (struct s_144789230_33 *)a1->f0x78_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v3 = (struct s_144789230_33 *)a1->f0x78_64;
        }
        if (v3 != NULL) {
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        a1->f0x78_64 = (uint64_t)v2;
    }
    v6 = a7;
    v7 = (struct s_144789230_34 *)a5;
    v8 = (struct s_144789230_32 *)a1->f0x70_64;
    if (v8 != v1) {
        if (v1 != NULL) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = (struct s_144789230_32 *)a1->f0x70_64;
        }
        if (v8 != NULL) {
            v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
        }
        a1->f0x70_64 = (uint64_t)v1;
    }
    a1->f0x80_32 = v6;
    v11 = (struct s_144789230_35 *)a1->f0x38_64;
    if (v7 != NULL) {
        v12 = (struct s_144789230_36 *)v7->f0x6e8_64;
        if (v12->f0x34_32 == 0) {
            sub_141288090(local_a40);
            if (*(uint32_u *)&local_a40[8] == 0) {
                v13 = (struct s_144ff1d80_0 *)v12->f0x48_64;
                a1->f0x58_64 = (uint64_t)v7;
                sub_144ff22e0(((struct class_14633ce90 *)(v7)));
                sub_1412880a0(((struct s_1412880a0_0 *)(a1->f0x58_64)), a1);
                sub_141288090(local_a50);
                sub_141288090(local_a60);
                sub_1412880b0(((struct s_1412880b0_0 *)(local_a40)), v11, a1->f0x50_64, ((struct s_140473000_2 *)(a1->f0x58_64)), *(uint64_u *)local_a60, *(uint32_u *)&local_a60[8], ((uint64_t)(local_a50)));
                v14 = (struct class_146678340 *)sub_144ff1d80(v13, ((struct s_144ff1d80_1 *)(local_a40)));
                sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a40)));
                v15 = *(ptr_u *)&local_98[24];
                v16 = *(uint32_u *)&local_98[20];
                if (v16 != 0) {
                    v17 = (int64_t)v16 << 3;
                    v18 = 0;
                    do {
                        sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0x58_64)), ((struct class_146677980 *)(*(uint64_u *)(((char *)(v15)) + v18))));
                        v18 = v18 + 8;
                    } while (v17 != v18);
                    v15 = *(ptr_u *)&local_98[24];
                }
                *(uint32_u *)&local_98[20] = 0;
                if ((void *)local_78 != v15) {
                    sub_140018ce0(v15);
                }
                *(uint32_u *)&local_98[16] = 8;
                *(uint64_u *)&local_98[24] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_98[24] = 0;
                *(uint32_u *)&local_b0[12] = 0;
                v19 = *(ptr_u *)&local_b0[16];
                if ((void *)local_98 != v19) {
                    sub_140018ce0(v19);
                }
                *(uint32_u *)&local_b0[8] = 2;
                *(uint64_u *)&local_b0[16] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_b0[16] = 0;
                *(uint32_u *)&local_100[68] = 0;
                v20 = *(ptr_u *)&local_100[72];
                if ((void *)local_b0 != v20) {
                    sub_140018ce0(v20);
                }
                *(uint32_u *)&local_100[64] = 2;
                *(uint64_u *)&local_100[72] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_100[72] = 0;
                *(uint32_u *)&local_190[132] = 0;
                v21 = *(ptr_u *)&local_190[136];
                if ((void *)local_100 != v21) {
                    sub_140018ce0(v21);
                }
                *(uint32_u *)&local_190[128] = 8;
                *(uint64_u *)&local_190[136] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_190[136] = 0;
                *(uint32_u *)&local_9a0[2052] = 0;
                v22 = *(ptr_u *)&local_9a0[2056];
                if ((void *)local_190 != v22) {
                    sub_140018ce0(v22);
                }
                *(uint32_u *)&local_9a0[2048] = 8;
                *(uint64_u *)&local_9a0[2056] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9a0[2056] = 0;
                *(uint32_u *)&local_9d8[44] = 0;
                v23 = *(ptr_u *)&local_9d8[48];
                if ((void *)local_9a0 != v23) {
                    sub_140018ce0(v23);
                }
                *(uint32_u *)&local_9d8[40] = 128;
                *(uint64_u *)&local_9d8[48] = 0;
                sub_140018ce0(0);
                *(uint64_u *)&local_9d8[48] = 0;
                *(uint32_u *)&local_a08[36] = 0;
                v24 = *(uint64_u *)&local_a08[40];
                if ((uint64_t)local_9d8 != v24 && v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)&local_a08[32] = 4;
                *(uint64_u *)&local_a08[40] = 0;
                *(uint32_u *)&local_a40[44] = 0;
                v25 = *(uint64_u *)&local_a40[48];
                if ((uint64_t)local_a08 != v25 && v25 != 0) {
                    sub_144d9c130(v25);
                }
                if (v14 != NULL) {
                    sub_144ff2930(a1, ((struct class_146676680 *)(v14)), 0);
                    return;
                }
            }
        }
    }
    v14 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v11->f0xa0_64)));
    if (v14 != NULL) {
        ((struct class_146678340 *)(v14))->ctor_2(v11);
    }
    sub_144ff2000(((struct class_146676580 *)(v14)), ((void *)(a1->f0x48_64)));
    sub_144ff2930(a1, ((struct class_146676680 *)(v14)), 0);
    return;
}
