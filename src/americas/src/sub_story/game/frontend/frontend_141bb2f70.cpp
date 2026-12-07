#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb2f70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e8b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b6180.h"
#include "americas/src/sub_story/game/audio/audio_1422b6190.h"
#include "americas/src/sub_story/game/audio/audio_1422b61c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b6220.h"
#include "americas/src/sub_story/game/audio/audio_1422b6290.h"
#include "americas/src/sub_story/game/audio/audio_1422b6300.h"
#include "americas/src/sub_story/game/audio/audio_1422b6340.h"
#include "americas/src/sub_story/game/audio/audio_1422b6400.h"
#include "americas/src/sub_story/game/frontend/frontend_1458099f0.h"
#include "americas/src/sub_story/game/frontend/IconOverpowerGlow.h"
#include "americas/src/sub_story/game/streaming/streaming_1458481f0.h"
#include "americas/src/sub_story/game/network/network_14597f180.h"
#include "americas/src/sub_story/game/audio/audio_145c9b3f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145c9b5f0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8900.h"

int32_t class_1461a3e80::vf31(struct s_14052fd40_0 *a2)
{
    sub_140591980(((struct class_14619d520 *)(this)), a2);
    return this->sub_141bb2f90();
}

int32_t class_1461a3e80::sub_141bb2f90()
{
    uint64_t rdx;
    uint32_t v1, v3, v13, v14, v16, v18, v20, v21, v24, v28, v29;
    uint16_t v2, v17, v19;
    uint8_t v4, v7, v22, v23;
    float v5, v6, v8, v11, v12, v25, v26, v27;
    uint128_t v9, v10;
    void *v15;

    v1 = this->f0x14c_32;
    if ((v1 & 0x100200) != 512) {
        v2 = v1;
    } else if (this->f0x22e_8 != 0 || this->f0x22f_8 != 0) {
        v2 = v1;
    } else {
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d4_32);
        v3 = this->f0x4c0_32;
        if (v3 != 0) {
            v4 = this->f0x21e_8 ^ 1;
            if (((v3 != 5) | v4) != 0) {
                if (((v3 != 6) | v4) != 0) {
                    if (v3 != 1) {
                        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x4d0_64)), this->f0x5d4_32);
                    }
                } else {
                    v5 = 540.0f + this->f0x1d4_f32 - this->f0x5dc_f32;
                    sub_1422b6180(((struct s_14052fd70_32 *)(this->f0x540_64)), v_select32x4(insert128(0x44070000, (uint32_t)-(int32_t)(v5 < -540.0f), 0, 32), u128(0xc4070000c4070000, 0xc4070000c4070000), insert128(0x44070000, as_u32(f32_min_x86(540.0f, v5)), 0, 32)));
                }
            } else {
                v6 = this->f0x1e4_f32;
                v7 = this->f0x230_8;
                v8 = this->f0x1d4_f32 + 540.0f;
                if (v7 != 1 || v6 > v8) {
                    if (v7 != 0) {
                        v9 = (uint128_t)as_u32(v6 + 3.0f);
                    } else {
                        v9 = (uint128_t)as_u32(v8);
                    }
                    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v8), v9, (uint128_t)as_u32(v8));
                    v11 = as_f32((uint32_t)v10) - this->f0x5d8_f32;
                    sub_1422b6180(((struct s_14052fd70_32 *)(this->f0x570_64)), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 < -540.0f), 0, 32), u128(0xc4070000c4070000, 0xc4070000c4070000), insert128(0x44070000, as_u32(f32_min_x86(540.0f, v11)), 0, 32)));
                }
            }
            v12 = 540.0f - this->f0x1e8_f32 + this->f0x1d4_f32;
            sub_141208cd0(((struct s_14052fd40_0 *)(((char *)((void *)this)) + 888)), (uint8_t)(int32_t)-(int32_t)!(3.0f >= f32_max_x86(as_f32((uint32_t)(insert128(0x44070000, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)), 0);
        }
        this->f0x1d0_32 = this->f0x1d4_32;
        v2 = this->f0x14c_32;
        rdx = __clobbered_rdx;
    }
    if ((v2 >> 11) & 1) {
        if (this->f0x229_8 != 1 || this->f0x234_8 != 0) {
            v13 = this->f0x1cc_32;
            v14 = this->f0x1d4_32;
            this->f0x1c8_32 = v13;
            this->f0x1d0_32 = v14;
            this->f0x1d8_32 = this->f0x1dc_32;
            this->f0x1e4_32 = this->f0x1e8_32;
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x310_64)), v13);
            sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x370_64)), this->f0x1d0_32);
            if (this->f0x21c_8 == 1) {
                sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3e0_64)), this->f0x1e4_32);
                if (this->f0x22a_8 == 1) {
                    sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), this->f0x1c8_32);
                }
            }
            if (this->f0x21f_8 == 1) {
                sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), this->f0x1d8_32);
            }
            this->f0x229_8 = 1;
            this->f0x234_8 = 0;
        } else if (!(this->f0x1c8_f32 > this->f0x1cc_f32)) {
            this->sub_1422b61c0();
        } else {
            this->sub_1422b6190();
        }
        if (this->f0x21e_8 == 1) {
            v15 = ((char *)((void *)this)) + 1208;
            sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x530_64)), insert128(0x43d80000, as_u32(f32_fma(this->f0x1b8_f32, 432.0f, -3.0f)), 0, 32));
            sub_145c9b3f0(((struct s_140db05a0_0 *)(v15)), this->f0x1b8_f32 * 108.0f);
            sub_145c9b4f0(((struct s_140db05a0_0 *)(v15)), this->f0x1c4_f32 * 0.25f);
            rdx = __clobbered_rdx;
        } else {
            rdx = __clobbered_rdx;
        }
    }
    v16 = this->f0x14c_32;
    if ((((v16 & 0x40c00) == 1024) & this->f0x21f_8) != 1) {
        v17 = v16;
    } else {
        v18 = this->f0x1dc_32;
        this->f0x1d8_32 = v18;
        sub_141a2e8b0(((struct s_14052fd70_32 *)(this->f0x3f0_64)), v18);
        v17 = this->f0x14c_32;
        rdx = __clobbered_rdx;
    }
    if ((v17 >> 14) & 1) {
        if (this->f0x22d_8 == 1) {
            this->sub_1422b6220();
            this->f0x22d_8 = 0;
            rdx = __clobbered_rdx;
        }
    } else if ((int16_t)v17 <= -1) {
        this->sub_1422b6290();
        this->f0x22d_8 = 1;
        rdx = __clobbered_rdx;
    }
    v19 = this->f0x14c_32;
    if ((v19 >> 12) & 1) {
        this->sub_1458481f0();
        rdx = __clobbered_rdx;
    } else if ((v19 >> 13) & 1 && this->f0x21d_8 == 1) {
        this->sub_145c9b5f0();
        rdx = __clobbered_rdx;
    }
    if ((this->f0x14e_8 & 0x40) != 0 && this->f0x21d_8 == 0) {
        if (this->f0x220_8 != 1) {
            if (this->f0x22c_8 == 1) {
                this->sub_1422b6340();
                rdx = __clobbered_rdx;
            }
        } else {
            this->sub_1422b6300();
            rdx = __clobbered_rdx;
        }
    }
    if (this->f0x21c_8 == 1) {
        v20 = this->f0x14c_32;
        if ((v20 >> 17) & 1) {
            sub_145ea8900(((struct s_140db05a0_0 *)(((char *)((void *)this)) + 1208)), this->f0x210_32);
            v21 = this->f0x14c_32;
            rdx = __clobbered_rdx;
        } else {
            v21 = v20;
        }
        if ((v21 >> 19) & 1 && this->f0x22a_8 == 1) {
            v22 = this->f0x226_8;
            if (this->f0x225_8 != 1) {
                if ((v22 & 1) != 0) {
                    if (this->f0x4c0_32 != 2) {
                        this->sub_1422b6460();
                    }
                    this->f0x226_8 = 0;
                    goto L_b62;
                }
            } else {
                if ((v22 & 1) == 0) {
                    this->sub_1422b6400();
                    this->f0x225_8 = 0;
                    goto L_b62;
                }
                this->f0x225_16 = 0;
            }
            if (this->f0x227_8 != 1) {
                if (this->f0x228_8 == 1) {
                    this->sub_1422b6590();
                    this->f0x228_8 = 0;
                }
            } else {
                this->sub_1422b64d0(rdx);
                this->f0x227_8 = 0;
            }
        }
    L_b62:
        if ((this->f0x14e_8 & 4) != 0) {
            if (this->f0x22a_8 == 1) {
                sub_1458099f0(((struct s_14052fd70_32 *)(this->f0x500_64)), this->f0x1cc_32);
            }
            v23 = this->f0x222_8;
            if (this->f0x221_8 != 1) {
                if ((v23 & 1) != 0) {
                    this->sub_1422b66e0();
                    this->f0x222_8 = 0;
                    goto L_b63;
                }
            } else {
                if ((v23 & 1) == 0) {
                    this->sub_1422b6650();
                    this->f0x221_8 = 0;
                    goto L_b63;
                }
                this->f0x221_16 = 0;
            }
            if (this->f0x223_8 != 1) {
                if (this->f0x224_8 == 1) {
                    this->sub_1422b6870();
                    this->f0x224_8 = 0;
                }
            } else {
                this->sub_1422b6730();
                this->f0x223_8 = 0;
            }
        }
    L_b63:
        v24 = this->f0x14c_32;
        if ((v24 & 0x100800) == 0x100000 && ((v24 & 0x40000) | this->f0x214_32) == 0) {
            v25 = this->f0x1d0_f32;
            v26 = this->f0x1d4_f32;
            v27 = v25 - v26;
            if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v25) ^ u128(0x8000000080000000, 0x8000000080000000))), v25)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000))), v27)) {
                this->sub_1422b69b0();
            } else {
                this->sub_1422b69f0();
            }
        }
    }
    v28 = this->f0x14c_32;
    if ((v28 >> 23) & 1) {
        this->sub_14580a410();
        v29 = this->f0x14c_32;
    } else {
        v29 = v28;
    }
    if ((v29 >> 24) & 1) {
        return this->sub_14597f180();
    }
    return v29;
}
