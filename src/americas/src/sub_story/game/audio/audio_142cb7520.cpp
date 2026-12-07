#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/peds/peds_140216850.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/camera/camera_14170c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/animation/animation_141a43da0.h"
#include "americas/src/sub_story/game/network/network_141bc1cd0.h"
#include "americas/src/sub_story/game/peds/peds_141d8bd90.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/audio/audio_1420844c0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_142cb5be0.h"
#include "americas/src/sub_story/game/frontend/frontend_143543c70.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_1456c8610.h"
#include "americas/src/sub_story/game/audio/audio_1457c71a0.h"
#include "americas/src/sub_story/game/task/ai_145ec60e0.h"
#include "americas/src/sub_story/game/task/ai_145ec6130.h"

int32_t class_1463536a0::sub_142cb7520()
{
    uint16_t v1, v8, v17;
    uint32_t v2, v3, v5, v9, v14, v18;
    void *v4, *v12, *v13, *v21;
    uint64_t v6, v15;
    struct s_142cb7520_34 *v7;
    bool v10, v11;
    struct s_142cb7520_33 *v16;
    uint8_t v19, v20;

    if (this->f0x174_32 == 0) {
        if ((uint8_t)sub_141d8bd90(((void *)(*(uint64_u *)(this->f0x68_64 + 24))), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 368))) == 0) {
            return 0;
        }
    }
    v1 = this->f0x1d0_16;
    v2 = this->f0x1f0_32;
    if (v2 == -1) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v1 != 0xffff) {
            return v3;
        }
        v4 = (void *)this->f0x178_64;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120)));
            if (v7 != NULL) {
                v8 = v7->f0x8_16;
                v9 = v5 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 < v8) {
                    if ((v10 | v11) != 0) {
                        v12 = (void *)v7->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + (uint64_t)v9 * 52;
                            if (*(uint8_t *)(((char *)(v13)) + 43) <= 4) {
                                this->f0x1d0_32 = v5;
                                *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_u *)v13;
                                if (this->f0x76_8 == 1) {
                                    if ((uint8_t)this->sub_142cb8810() == 0) {
                                        this->f0x21e_8 = this->f0x21e_8 | 0x40;
                                    }
                                }
                                this->f0x21e_8 = this->f0x21e_8 | 0x20;
                                return v3;
                            }
                        }
                    }
                }
            }
        }
        this->f0x16c_32 = *(uint32_u *)&g_14abbef40;
        this->f0x1f0_32 = (uint32_t)sub_142cb8b00(*(uint32_u *)v4, ((char *)((void *)this)) + 464);
        return 0;
    }
    if (v1 == 0xffff) {
        if ((uint32_t)sub_144dc06c0(this->f0x16c_32) < 1001) {
            return 0;
        }
        if ((uint8_t)sub_1457c71a0(v2) != 0) {
            return 0;
        }
        this->vt->vf10(this);
        return 0;
    }
    v14 = this->f0x1d0_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 != 0xffff && (uint32_t)v15 <= 4799) {
        v16 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v15 << 3) + 3120)));
        if (v16 != NULL) {
            v17 = v16->f0x8_16;
            v18 = v14 >> 16;
            v19 = v17 != 0;
            v20 = v16->f0x48_16 != 0;
            if (v18 < v17) {
                if ((v19 | v20) != 0) {
                    v21 = (void *)v16->f0x0_64;
                    if (v21 != NULL) {
                        *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_u *)(((char *)(v21)) + (uint64_t)v18 * 52);
                    }
                }
            }
        }
    }
    if (this->f0x76_8 == 1) {
        if ((uint8_t)this->sub_142cb8810() == 0) {
            this->f0x21e_8 = this->f0x21e_8 | 0x40;
        }
    }
    this->f0x1f0_32 = 0xffffffff;
    this->f0x16c_32 = 0;
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int32_t class_1463536a0::sub_142cb7730(uint64_t x1)
{
    uint64_t rsi;
    uint64_t v1, v3, v5, v12;
    uint32_t v2, v4, v8;
    struct s_142cb7730_32 *v6;
    uint16_t v7;
    bool v9;
    uint8_t v10;
    void *v11, *v13, *v15, *v16;
    uint128_t v14, v17, v18, v19, v20, v21, v22;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = this->sub_142cb8600();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((uint8_t)this->sub_142cb78b0() == 0) {
        return 0;
    }
    if ((this->f0x21e_8 & 0x20) != 0) {
        v3 = this->sub_142cb8630(this->f0x1d0_32, ((char *)((void *)this)) + 288);
    } else {
        v4 = this->f0x214_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v7 != 0;
                v10 = v6->f0x48_16 != 0;
                if (v8 < v7 && (v9 | v10) != 0) {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 != NULL) {
                        *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_u *)(((char *)(v11)) + (uint64_t)v8 * 52);
                        v12 = (uint64_t)local_28;
                        goto L_b15;
                    }
                }
            }
        }
        v13 = *(ptr_u *)(this->f0x68_64 + 24);
        if (v13 == NULL) {
            local_48 = 0;
        } else {
            VCALL(v13, 4)(v13, &local_48);
        }
        *(uint128_t *)(((char *)((void *)this)) + 288) = local_48;
        v12 = (uint64_t)local_38;
    L_b15:
        *(uint128_t *)v12 = *(uint128_t *)(((char *)((void *)this)) + 288);
        v3 = sub_1412c2290(this, ((void *)(v12)));
    }
    if ((uint8_t)v3 != 0) {
        v14 = *(uint128_t *)(((char *)((void *)this)) + 272);
        v15 = ((char *)((void *)this)) + 480;
        v16 = ((char *)((void *)this)) + 288;
        v17 = v_fsub32x4(*(uint128_t *)v15, v14);
        v18 = v_fsub32x4(*(uint128_t *)v16, v14);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
            return v2;
        }
        *(uint128_t *)v16 = *(uint128_t *)v15;
        return v2;
    }
    return 0;
}

int32_t class_1463536a0::sub_142cb78b0(uint64_t x1)
{
    struct s_142cb78b0_32 *rdi;
    struct s_142cb78b0_32 *v1;
    uint8_t v2;
    struct s_142cb78b0_34 *v3;
    uint32_t v4;
    struct s_142cb78b0_33 *v5;
    int32_t v6;
    uint64_t v7;

    v1 = (struct s_142cb78b0_32 *)sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)));
    if (v1 == NULL) {
        this->sub_141a43da0();
        return 0;
    }
    v2 = this->f0x21e_8 & 1;
    if (((v2 == 0) | (this->f0x218_32 != 4)) == 0) {
        v3 = (struct s_142cb78b0_34 *)sub_142cb82e0(v1->f0x9c_32);
        if (v3 == NULL) {
            this->sub_141a43da0();
            return 0;
        }
        if ((v3->f0xd0_32 & 0x1fc0000) == 0x100000 || v3->f0x260_32 == 4) {
            this->sub_141a43da0();
            return 0;
        }
        rdi = v1;
    }
    v4 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    if (v2 != 0) {
        return v4;
    }
    v5 = (struct s_142cb78b0_33 *)sub_144f85630(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (int32_t)(int16_t)v5->f0x118_16 + 8;
        if (v6 < (int32_t)sub_144eb6c10(v5)) {
            v7 = sub_144eb6c10(v5);
            if ((uint8_t)sub_14170c650(v5, ((char *)((void *)this)) + 464, (uint32_t)v6, (uint32_t)v7, 0) != 0) {
                return v4;
            }
        }
    }
    this->sub_141a43da0();
    return 0;
}

int32_t class_1463536a0::sub_142cb79a0()
{
    this->f0x218_32 = 4;
    this->f0x220_32 = *(uint32_u *)&g_14abbef40;
    return ((struct class_1465afc70 *)((struct class_1465afc70 *)this))->vf10();
}

int32_t class_1463536a0::sub_142cb79c0()
{
    uint32_t v1, v3, v4, v13, v15, v16, v17, v18;
    struct s_142cb79c0_32 *v2;
    void *v5;
    uint64_t v6, v11;
    struct s_142cb79c0_33 *v7;
    struct s_144f3ea40_0 *v8;
    struct s_142cb79c0_34 *v9;
    struct s_142cb79c0_38 *v10;
    struct s_142cb79c0_35 *v12;
    struct s_142cb79c0_37 *v14;
    struct s_142cb79c0_39 *v19;

    if (this->f0x3c_32 == 0) {
        this->sub_142cb83b0();
        return 0;
    }
    v1 = *(uint32_u *)this->f0x40_64;
    if (v1 == 0x1ffff) {
        this->sub_142cb83b0();
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        this->sub_142cb83b0();
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        this->sub_142cb83b0();
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        this->sub_142cb83b0();
        return 0;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = (struct s_142cb79c0_33 *)sub_144da10f0(*(uint32_u *)v6);
    if (v7 == NULL) {
        this->sub_142cb83b0();
        return 0;
    }
    v8 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    v9 = (struct s_142cb79c0_34 *)sub_14023ca10(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_141529330(((struct s_14006a130_0 *)(v9->f0x20_64)), v9->f0x68_32) != 0) {
            this->sub_142cb83b0();
            return 0;
        }
    }
    if ((this->f0x21e_8 & 2) == 0) {
        if ((uint32_t)this->sub_142cb8380() > 5000) {
            this->sub_142cb83b0();
            return 0;
        }
        if ((this->f0x21e_8 & 2) == 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        v8 = (struct s_144f3ea40_0 *)v7->f0x650_64;
    }
    if (sub_144f3ea40(v8, 478) == 0) {
        v10 = (struct s_142cb79c0_38 *)sub_144dd7540(*(uint32_u *)v6);
        if (v10 != NULL) {
            if ((v10->f0x10_8 & 0x20) == 0) {
                v11 = 0;
            } else {
                v11 = v10->f0x898_64;
            }
            if (v11 != ((uint64_t)(sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)))))) {
                this->sub_142cb83b0();
                return 0;
            }
        }
    }
    v12 = (struct s_142cb79c0_35 *)sub_144f3ea40(v8, 478);
    v13 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (v12 == NULL) {
        return v13;
    }
    if ((v12->f0xd0_32 & 0x1fc0000) != 0x40000) {
        return v13;
    }
    v14 = ((struct s_142cb79c0_37 *)(*(ptr_u *)(v7->f0x660_64 + 32)));
    if (v14 == NULL) {
        return v13;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 47))(v14)   == 0) {
        return v13;
    }
    v15 = v14->f0xd0_32;
    if ((v15 & 0x7ff) != 257) {
        return v13;
    }
    if ((v15 & 0x1fc0000) != 0xc0000) {
        v16 = 0;
        this->f0x168_32 = v16;
    } else {
        v17 = this->f0x168_32;
        if (v17 == 0) {
            v18 = *(uint32_u *)&g_14abbef40;
            this->f0x168_32 = v18;
        } else if ((uint32_t)sub_144dc06c0(v17) > 5000) {
            this->sub_142cb83b0();
            return 0;
        }
    }
    v19 = (struct s_142cb79c0_39 *)v14->f0x200_64;
    if (v19 == NULL || (int32_t)v19->f0x14_32 < 6) {
        return v13;
    }
    if ((uint8_t)sub_143543c70(v19, this->f0x100_32, this->f0x104_32, 0) != 0) {
        return v13;
    }
    this->sub_142cb83b0();
    return 0;
}

void class_1463536a0::sub_142cb7c00()
{
    void *v1, *v4, *v17;
    uint32_t v2, v5, v8, v9, v10, v14, v15, v16, v23;
    uint64_t v3, v12, v13, v19, v22, v27;
    struct s_142cb7c00_33 *v6;
    struct s_142cb7c00_32 *v7;
    struct s_142cb7c00_34 *v11;
    struct s_142cb7c00_35 *v18;
    uint8_t v20, v21;
    struct s_144f3ea40_0 *v24;
    struct s_142cb7c00_37 *v25;
    struct s_142cb7c00_38 *v26;
    uint64_t local_48;

    v2 = this->f0x4c_32;
    v1 = (void *)this->f0x50_64;
    v3 = ((uint64_t)(sub_145ec60e0(v2, v1)));
    v4 = (void *)this->f0x40_64;
    local_48 = v3;
    v5 = *(uint32_u *)v4;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_142cb7c00_33 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    v10 = this->f0x3c_32;
    if (v10 == 0) {
        this->sub_142cb8310(); return;
    }
    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = (uint64_t)v10 << 2;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)(((char *)(v4)) + v13);
        if (v14 == 0x1ffff) goto continue_b16;
        v15 = v14 & 0x1ffff;
        v16 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v11->f0x30_32) != 0) goto continue_b16;
        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b16;
        v17 = (void *)v11->f0x0_64;
        if (v17 == NULL) goto continue_b16;
        v18 = (struct s_142cb7c00_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v17)) + v15 * v11->f0x8_32 + 156));
        if (v18 == NULL) break;
        if ((v18->f0x10_8 & 0x20) == 0) {
            v19 = 0;
        } else {
            v19 = v18->f0x898_64;
        }
        if (v19 != v3) break;
    continue_b16:
        v13 = v13 + 4;
        if (v12 == v13) {
            this->sub_142cb8310(); return;
        }
    }
    v20 = this->f0x21e_8;
    if ((v20 & 1) != 0) {
        v21 = v20;
    } else {
        v22 = ((uint64_t)(sub_145ec60e0(v2, v1)));
        this->vt->vf18(this, v22);
        v21 = this->f0x21e_8;
    }
    v23 = v6->f0x9c_32;
    v24 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v23) + 1616)));
    if ((v21 & 2) != 0) {
        v25 = (struct s_142cb7c00_37 *)sub_14023ca10(v24);
        if (v25 != NULL && (v25->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
            if (v25->f0xd4_f32 > 15.0f) {
                this->sub_142cb8310(); return;
            }
        }
        if (sub_144f3ea40(v24, 478) != 0) {
            return;
        }
        v26 = (struct s_142cb7c00_38 *)sub_144dd7540(v23);
        if (v26 == NULL) {
            this->sub_141a43da0(); return;
        }
        if ((v26->f0x10_8 & 0x20) == 0) {
            v27 = 0;
        } else {
            v27 = v26->f0x898_64;
        }
        if (v27 == v3) {
            return;
        }
        this->sub_141a43da0(); return;
    }
    if (sub_144f3ea40(v24, 478) != 0) {
        this->f0x21e_8 = v21 | 2;
    }
    return;
}

void class_1463536a0::sub_142cb7e20(uint64_t x1)
{
    struct s_142cb7e20_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142cb7e20_32 *)sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)));
    if (v1 == NULL) {
        this->sub_141a43da0(); return;
    }
    if (this->f0x8_64 != 0 && v1->f0xe0_64 != 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v3 = v_fsub32x4(local_38, local_48);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 9990.0f) {
                this->sub_141a43da0();
                return;
            }
        }
    }
    if ((this->f0x21e_8 & 1) != 0) {
        if (sub_142cb82e0(v1->f0x9c_32) != 0) {
            return;
        }
        this->sub_142cb8310(); return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf18)(this, v1)   != 0) {
        return;
    }
    this->sub_141a43da0(); return;
}

int32_t class_1463536a0::sub_142cb7f30(struct s_140001440_32 *a2)
{
    struct s_142cb7f30_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3;
    struct s_1418ef870_0 *v4;
    uint8_t local_28[8];
    uint32_t local_1c;

    this->f0x4c_32 = 0;
    *(ptr_u *)local_28 = a2;
    sub_1456c8610(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)), local_28);
    v1 = (struct s_142cb7f30_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x14_32 = v2 | 8;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 35);
            }
        }
    }
    v3 = sub_140e4d270(0, this->f0x174_32);
    this->f0x214_32 = *(uint32_u *)(this->f0x178_64 + ((uint64_t)(uint32_t)v3 << 2));
    v4 = (struct s_1418ef870_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_1418ef870(v4, local_28, &local_1c);
        v5 = local_1c + *(uint32_u *)local_28;
    }
    this->f0x1f4_32 = v5;
    v6 = this->f0x218_32;
    if (!(v6 == 1)) {
        if (v6 == 6) {
            this->f0x218_32 = 7;
            this->f0x220_32 = *(uint32_u *)&g_14abbef40;
            return ((struct class_1465afc70 *)((struct class_1465afc70 *)this))->vf10();
        }
        v8 = v6;
    } else {
        this->f0x218_32 = 2;
        v7 = *(uint32_u *)&g_14abbef40;
        this->f0x220_32 = v7;
        v8 = v7;
    }
    return v8;
}

void sub_142cb8040(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != NULL) {
        local_28 = (uint64_t)a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142cb8120;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_142cb8090(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != 0) {
        local_28 = a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142cb80e0;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_142cb80e0(void *a1)
{
    struct s_142cb80e0_33 *v1;

    v1 = (struct s_142cb80e0_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142cb80e0_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 478);
        if (v1 != NULL) {
            return sub_1446f4500(((struct class_1463ca1c0 *)(v1)));
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142cb8120(void *a1)
{
    struct s_142cb8120_32 *v1;
    uint32_t v2;
    struct s_141154e20_0 *v3;
    struct s_142cb8120_33 *v4;
    struct s_142cb8120_34 *v5;
    struct s_142cb8120_35 *v6;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_14000a5e0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_141154e20_0 *)sub_144fe39f0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    v4 = (struct s_142cb8120_33 *)sub_144eb3750(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_142cb8120_34 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL && (v5->f0x12_8 & 0x20) != 0) {
        return (uint64_t)v5;
    }
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    v6 = (struct s_142cb8120_35 *)sub_141212e60(v1->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)));
    v3 = (struct s_141154e20_0 *)sub_141154e20(v3, v6);
    if (__builtin_expect(!!(((v6 == NULL) | (uint8_t)(uint64_t)v3) == 0), 1)) {
        v3 = (struct s_141154e20_0 *)VCALL(v6, 0)(v6, 1);
    }
    return (uint64_t)v3;
}

uint64_t sub_142cb82e0(uint32_t a1)
{
    struct s_142cb82e0_32 *v1;

    v1 = (struct s_142cb82e0_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 477);
}

int32_t class_1463536a0::sub_142cb8310()
{
    struct s_142cb8310_32 *v1;
    struct s_142cb8310_33 *v2;
    uint32_t v3;

    v1 = (struct s_142cb8310_32 *)sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)));
    if (v1 == NULL) {
        this->vt->vf35(this, 1);
        return this->sub_140216940(0);
    }
    v2 = (struct s_142cb8310_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (((uint8_t)v3 & 8) != 0) {
            v2->f0x14_32 = v3 & 0xfffffff7;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 35);
            }
        }
    }
    this->vt->vf35(this, 1);
    return this->sub_140216940(0);
}

int32_t class_1463536a0::sub_142cb8380()
{
    struct s_142cb8380_32 *v1;
    uint32_t v2;

    v1 = (struct s_142cb8380_32 *)this->vt->vf13(this);
    if (v1 != NULL) {
        v2 = v1->f0x34_32;
        if (v2 != 0) {
            return sub_144dc06c0(v2);
        }
    }
    return 0;
}

void class_1463536a0::sub_142cb83b0()
{
    uint64_t v1, v4, v9, v11, v17, v18;
    struct s_142cb83b0_32 *v2;
    uint32_t v3, v5, v6, v8, v10, v12, v13, v15, v16;
    struct s_142cb83b0_33 *v7;
    struct s_142cb83b0_34 *v14;
    uint8_t local_38[16];

    if ((this->f0x21e_8 & 1) != 0) {
        this->sub_141a43da0(); return;
    }
    v1 = ((uint64_t)(sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)))));
    if (v1 == 0) {
        sub_145ec6130(((struct s_1409cd730_32 *)(local_38)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 56)));
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (uint64_t)v3 << 2;
        v5 = *(uint32_u *)(v2->f0x28_64 + v4) & 0xfffe0000;
        v6 = v5 + v3;
        sub_145ec6130(((struct s_1409cd730_32 *)(local_38)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 56)));
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = *(uint32_u *)(v7->f0x28_64 + v4);
            if ((~v8 & v7->f0x30_32) == 0 && (v8 & 0x7fe0000) == v5) {
                v9 = v7->f0x0_64;
                if (v9 != 0) {
                    sub_142cb8540(v9 + v3 * v7->f0x8_32);
                }
            }
        }
    }
    v10 = *(uint32_u *)&local_38[4];
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(uint32_u *)(*(uint64_u *)&local_38[8] + (v11 << 2));
            if (v13 == 0x1ffff) goto continue_b16;
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) goto continue_b16;
            if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b16;
            v17 = v14->f0x0_64;
            if (v17 != 0) {
                sub_142cb8090(v17 + v15 * v14->f0x8_32);
                v12 = *(uint32_u *)&local_38[4];
            }
        continue_b16:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    this->f0x218_32 = 2;
    this->f0x220_32 = *(uint32_u *)&g_14abbef40;
    this->f0x168_32 = 0;
    this->f0x21e_8 = this->f0x21e_8 & 0xf5;
    this->f0x3c_32 = 0;
    *(uint32_u *)&local_38[4] = 0;
    v18 = *(uint64_u *)&local_38[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

void sub_142cb8540(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1 != 0) {
        local_28 = a1;
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_142cb8590;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_142cb8590(void *a1)
{
    struct s_142cb8590_33 *v1;

    v1 = (struct s_142cb8590_33 *)sub_144fe39f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_142cb8590_33 *)sub_1408a3b20(((struct class_146628a10 *)(v1->f0x78_64)), 477);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 668) = 0;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_142cb85d0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    return VCALL(v1, 38)(v1);
}

uint64_t sub_142cb85e0(void *a1, struct s_14170c4b0_1 *a2)
{
    return sub_14170c4b0(((struct s_14170c4b0_0 *)(*(uint64_u *)a1)), a2);
}

uint64_t sub_142cb85f0(void *a1, struct s_141bc1cd0_1 *a2)
{
    return sub_141bc1cd0(((void *)(*(uint64_u *)a1)), a2);
}

int8_t class_1463536a0::sub_142cb8600()
{
    struct s_142cb8600_32 *v1;

    v1 = (struct s_142cb8600_32 *)this->vt->vf13(this);
    if (v1 != NULL) {
        if (v1->f0x0_16 != 0xffff) {
            return v1->f0x4_16 != 0xffff;
        }
    }
    return 0;
}

uint64_t class_1463536a0::sub_142cb8630(uint32_t a2, void *a3)
{
    struct s_142cb8630_32 *v1;
    uint64_t v2, v7, v8, v14, v16;
    struct s_144eb6c10_0 *v3;
    int64_t v4;
    uint128_t v5, v6, v9, v10, v11, v12, v13, v15;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_142cb8630_32 *)sub_145ec60e0(this->f0x4c_32, ((void *)(this->f0x50_64)));
    if ((((uint16_t)a2 == 0xffff) | (v1 == NULL)) != 0) {
        return 0;
    }
    v2 = this->sub_142cb8600();
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_144eb6c10_0 *)sub_144f85630(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = 1;
    for (;;) {
        if (__builtin_expect(!!(v4 >= (int32_t)sub_144eb6c10(v3)), 0)) {
            v5 = 0;
            v6 = 0;
            break;
        }
        if (*(uint32_u *)(((char *)((void *)v3)) + (v4 << 3)) != a2) goto continue_142cb86e1;
        v7 = sub_144eb7050(v3, (uint32_t)v4);
        v8 = sub_144eb7050(v3, (uint32_t)(v4 - 1));
        if (__builtin_expect(!!(v7 == 0 || v8 == 0), 0)) {
            return 0;
        }
        v6 = *(uint128_u *)v7;
        v9 = v_fsub32x4(v6, *(uint128_u *)v8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        local_78 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        sub_1403180d0(((struct s_140008a30_3 *)(&local_78)), -1.5707964f);
        v5 = v_fmuladd32x4(u128(0x4020000040200000, 0x4020000040200000), local_78, v6);
        if (a3 == NULL) break;
        v14 = sub_144eb7050(v3, ((int32_t)v4 > 2 ? (uint32_t)v4 : 2) - 2);
        if (v14 == 0) {
            v15 = v6;
        } else {
            v15 = *(uint128_u *)v14;
        }
        *(uint128_t *)a3 = v15;
        break;
    continue_142cb86e1:
        v4 = v4 + 1;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        local_88 = v6;
        local_98 = v5;
        v16 = sub_1412c2a70(this, &local_98, &local_88);
        return v16;
    }
    return 0;
}

uint64_t sub_142cb8800(void *a1, struct s_14186c1e0_1 *a2)
{
    return sub_14186c1e0(((void *)(*(uint64_u *)a1)), a2);
}

int8_t class_1463536a0::sub_142cb8810()
{
    uint32_t v1, v6, v14, v16, v21, v25, v29, v50, v51;
    uint64_t v2, v15, v18, v26;
    void *v3, *v9, *v10, *v11, *v24, *v32, *v34, *v36;
    struct s_142cb8810_32 *v4;
    uint16_t v5, v20, v28;
    bool v7, v30, v33;
    uint8_t v8, v12, v13, v22, v23, v31;
    struct s_142cb8810_34 *v17, *v19;
    struct s_142cb8810_35 *v27;
    uint128_t v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    uint128_t local_98;

    if (__builtin_expect(!!(this->f0x1d0_16 == 0xffff), 1)) {
        return 0;
    }
    if (this->f0x68_64 == 0) {
        return 0;
    }
    v1 = this->f0x1d0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3) + 3120)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if ((v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = ((char *)(v9)) + (uint64_t)v6 * 52;
    v11 = ((char *)(v10)) + 44;
    v12 = *(uint8_t *)v11;
    v13 = v12;
    if (v12 == 0) {
        return 0;
    }
    v14 = 0;
    do {
        v15 = *(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint16_u *)(((char *)(v10)) + 20) << 3) + 3120) + 16) + ((uint64_t)(*(int16_u *)(((char *)(v10)) + 38) + v14) << 5);
        v16 = *(uint32_u *)v15;
        v17 = (struct s_142cb8810_34 *)((uint64_t)v16 & 0xffff);
        if ((uint64_t)v17 == 0xffff) {
            v18 = 0;
        } else if ((uint32_t)(uint64_t)v17 > 4799) {
            v18 = 0;
        } else {
            v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v17 << 3) + 3120)));
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v20 = v19->f0x8_16;
                v21 = v16 >> 16;
                v22 = v20 != 0;
                v23 = v19->f0x48_16 != 0;
                if (v21 >= v20) {
                    v18 = 0;
                } else if ((v22 | v23) == 0) {
                    v18 = 0;
                } else {
                    v18 = (uint64_t)v21 * 52 + v19->f0x0_64;
                }
            }
        }
        v24 = (void *)(v15 + 4);
        v25 = *(uint32_u *)v24;
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 == 0xffff || (uint32_t)v26 > 4799) goto continue_b32;
        v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v26 << 3) + 3120)));
        if (v27 == NULL) goto continue_b32;
        v28 = v27->f0x8_16;
        v29 = v25 >> 16;
        v30 = v28 != 0;
        v31 = v27->f0x48_16 != 0;
        if (v29 >= v28 || (v30 | v31) == 0 || v18 == 0) goto continue_b32;
        v32 = (void *)v27->f0x0_64;
        if (v32 == NULL) goto continue_b32;
        v33 = *(uint8_t *)(v15 + 27) != 0;
        if ((v33 & (*(uint8_t *)(v15 + 26) != 0)) == 0) {
            this->f0x76_8 = 0;
        } else {
            v34 = ((char *)(v32)) + (uint64_t)v29 * 52;
            v35 = v_fsub32x4(*(uint128_u *)v34, *(uint128_u *)v18);
            v36 = *(ptr_u *)(this->f0x68_64 + 24);
            if (v36 == NULL) {
                local_98 = 0;
                v37 = 0;
            } else {
                VCALL(v36, 4)(v36, &local_98, v34, v33);
                v37 = local_98;
                v36 = (void *)__clobbered_rcx;
                v3 = *(ptr_u *)&g_14a9e88c0;
            }
            v38 = v_fsub32x4(v37, *(uint128_u *)v18);
            v39 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = (uint64_t)v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42));
            v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v38);
            v49 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 6, 4), v_shuffle64x2(v45, v45, 0, 0));
            if (!(0.0f > as_f32((uint32_t)v49) - as_f32((uint32_t)v_shuffle32x4(v49, v49, 3, 3, 7, 7)))) {
                v13 = *(uint8_t *)v11;
                goto continue_b32;
            }
            v50 = *(uint32_u *)v24;
            this->f0x1d4_32 = v50;
        }
        return 1;
    continue_b32:
        v51 = v14 + 1;
        v14 = v51;
    } while (v14 < v13);
    return 0;
}

int32_t sub_142cb8b00(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v7;
    struct s_142cb8b00_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v8, *v11;
    uint32_t v9;
    uint64_t v10;
    uint8_t local_58[40];

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0xffffffff;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0xffffffff;
    }
    if ((v5 | v6) == 0) {
        v7 = 0xffffffff;
    } else {
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            v7 = 0xffffffff;
        } else {
            v9 = (uint32_t)sub_142cb8c10();
            if (v9 < 0) {
                v7 = 0xffffffff;
            } else {
                v10 = (uint64_t)(uint32_t)v9 * 96;
                *(ptr_u *)(g_147c2f080 + v10) = a2;
                v11 = ((char *)((void *)g_147c2f040)) + v10;
                *(uint128_t *)(g_147c2f090 + v10) = *(uint128_u *)(((char *)(v8)) + (uint64_t)v4 * 52);
                sub_140cf2300(((struct s_140cf2300_0 *)(local_58)));
                *(uint32_u *)local_58 = a1;
                *(ptr_u *)&local_58[8] = (void *)sub_142cb8d00;
                *(ptr_u *)&local_58[16] = (void *)sub_142cb8d90;
                *(ptr_u *)&local_58[32] = v11;
                sub_14116e280(((struct s_140cf2580_0 *)(v11)), local_58, 1);
                v7 = v9;
            }
        }
    }
    return v7;
}

int32_t sub_142cb8c10(void)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f048, *(uint8_t *)&g_147c2f04c) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f0a8, *(uint8_t *)&g_147c2f0ac) == 0), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f108, *(uint8_t *)&g_147c2f10c) == 0), 1)) {
        return 2;
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f168, *(uint8_t *)&g_147c2f16c) == 0), 1)) {
        return 3;
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f1c8, *(uint8_t *)&g_147c2f1cc) == 0), 1)) {
        v1 = 4;
    } else if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f228, *(uint8_t *)&g_147c2f22c) == 0) {
        v1 = 5;
    } else if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f288, *(uint8_t *)&g_147c2f28c) == 0) {
        v1 = 6;
    } else {
        v1 = -(uint32_t)(uint8_t)sub_14116e0b0(*(uint32_u *)&g_147c2f2e8, *(uint8_t *)&g_147c2f2ec) | 7;
    }
    return v1;
}

int8_t sub_142cb8d00(struct s_142cb8d00_0 *a1, struct s_142cb8d00_1 *a2)
{
    uint8_t v1, v2;
    void *v3, *v5, *v8, *v9, *v10;
    uint64_t v4, v6;
    uint32_t v7;

    v1 = a1->f0x2c_8;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = (int16_t)a1->f0x26_16;
        v5 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16);
        v6 = 0;
        v2 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)(v4 + v6) << 5) + 4);
            v8 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v7 << 3) + 3120);
            if (v8 == NULL) goto continue_142cb8d60;
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) goto continue_142cb8d60;
            v10 = ((char *)(v9)) + (uint64_t)(v7 >> 16) * 52;
            if (*(uint8_t *)(((char *)(v10)) + 43) < 5) {
                *(uint32_u *)a2->f0x40_64 = *(uint32_u *)(((char *)(v10)) + 20);
                return v2 & 1;
            }
        continue_142cb8d60:
            v6 = v6 + 1;
            v2 = v6 >= v1;
        } while (v6 != v1);
    }
    return v2 & 1;
}

int8_t sub_142cb8d90(uint64_t a1, struct s_142cb8d90_1 *a2)
{
    struct s_142cb8d90_32 *v1;
    struct s_142cb8d90_33 *v2;

    v1 = (struct s_142cb8d90_32 *)a2->f0x8_64;
    if (v1->f0x2b_8 != 8) {
        v2 = (struct s_142cb8d90_33 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), ((struct s_14006a390_1 *)(a2->f0x10_64)), v1);
        if (v2 != NULL) {
            return v2->f0x1b_8 != 0;
        }
    }
    return 0;
}

int32_t sub_142cb8dd0(struct s_142cb8dd0_0 *a1, struct s_142cb8dd0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    void *v2, *v5;
    struct s_142cb8dd0_32 *v3, *v6;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (void *)a2->f0x0_64;
    local_28 = *(uint128_u *)a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_28)   == 0) {
        return v1;
    }
    v3 = (struct s_142cb8dd0_32 *)a2->f0x8_64;
    v5 = (void *)v3->f0x8_64;
    v4 = v3->f0x4_32;
    v3->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = 0xffffffff;
    }
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = a1->f0x14_32;
    a2->f0x10_8 = a2->f0x10_8 | (a1->f0x2b_8 > 4);
    v6 = (struct s_142cb8dd0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v6->f0x4_32 == v6->f0x0_32), 0)) {
        v1 = 0;
    }
    return v1;
}

void sub_142cb8e50(uint32_t a1)
{
    uint64_t v1;
    v256_t v2;
    uint8_t local_40[48];

    if (a1 <= 7) {
        v1 = (uint64_t)a1 * 96;
        if ((uint8_t)sub_14116e0b0(*(uint32_u *)(g_147c2f048 + v1), *(uint8_t *)(g_147c2f04c + v1)) != 0) {
            sub_140cf2580(((struct s_140cf2580_0 *)(g_147c2f040 + v1)));
            sub_140cf2300(((struct s_140cf2300_0 *)(local_40)));
            v2 = *(v256_u *)&local_40[16];
            *(v256_u *)(g_147c2f050 + v1) = *(v256_u *)local_40;
            *(v256_u *)(g_147c2f060 + v1) = v2;
        }
    }
    return;
}
