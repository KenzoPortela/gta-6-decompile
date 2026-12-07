#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c25b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/control/control_140dcd720.h"
#include "americas/src/sub_story/game/peds/peds_140e4a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1425ad4a0.h"
#include "americas/src/sub_story/game/audio/audio_1448546f0.h"
#include "americas/src/sub_story/game/physics/physics_14488f3b0.h"
#include "americas/src/sub_story/game/audio/audio_144c25a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/control/control_1457178f0.h"

int32_t class_14670b010::vf14()
{
    sub_144c26770(this);
    return 0;
}

void class_14670b010::sub_144c25b50()
{
    this->sub_144c25ce0(); return;
}

void class_14670b010::vf40(uint64_t a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145100c20(v1, &local_28);
    if (local_28 != 0) {
        sub_145100c20(v1, &local_30);
        if (*(uint64_u *)(local_30 + 24) != 0) {
            sub_145100c20(v1, &local_38);
            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(local_38 + 24) + 104) & 1) != 0), 0)) {
                this->sub_144c25d10(a2); return;
            }
        }
    }
    return;
}

void class_14670b010::vf41(uint64_t a2, uint32_t a3)
{
    struct s_145100c20_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145100c20(v1, &local_28);
    if (local_28 == 0) {
        return;
    }
    sub_145100c20(v1, &local_30);
    if (*(uint64_u *)(local_30 + 24) == 0) {
        return;
    }
    sub_145100c20(v1, &local_38);
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(local_38 + 24) + 104) & 1) != 0), 0)) {
        if (this->f0x98_64 == 0) {
            this->sub_144c25d10(a2);
        }
        this->sub_144c263a0(); return;
    }
    return;
}

int32_t class_14670b010::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return v4;
}

void class_14670b010::sub_144c25ce0()
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)this->f0x98_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x98_64 = 0;
    }
    return;
}

uint64_t class_14670b010::sub_144c25d10(uint64_t a2)
{
    uint32_t v1, v2, v6, v10, v20, v22, v26, v30, v34, v38, v45;
    void *v3, *v5, *v8, *v11, *v23, *v27, *v31, *v35, *v39, *v43;
    struct s_144c25d10_37 *v4;
    uint64_t v7, v9, v13, v16, v17, v18, v19, v24, v28, v32, v36, v40, v42, v44, v46, v48, v49, v50;
    struct s_144c25d10_34 *v12;
    struct s_144c25d10_36 *v14;
    uint16_t v15, v47;
    struct s_1425a4b10_0 *v21;
    struct s_1425a4b10_0 *v25;
    struct s_1425a4b10_0 *v29;
    struct s_1425a4b10_0 *v33;
    struct s_1425a4b10_0 *v37;
    struct s_144c25d10_35 *v41;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[40];
    uint8_t local_88[40];
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = this->f0xe0_32;
    *(uint64_u *)&local_88[24] = a2;
    if (v1 == 0) {
        v2 = *(uint32_u *)(*(uint64_u *)&local_88[24] + 92);
        sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), local_b0);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)local_b0 + 176), local_88);
        v3 = ((char *)((void *)this)) + 80;
        this->f0xe0_32 = v2 ^ *(uint32_u *)local_88;
        *(uint64_u *)local_b0 = 0;
        sub_145227d00(((struct s_1403805c0_0 *)(v3)), local_88);
        v4 = (struct s_144c25d10_37 *)sub_14119fb10(((struct s_14119fa90_32 *)(*(uint64_u *)local_88)), local_b0);
        if ((uint8_t)(uint64_t)v4 == 0) {
            this->f0xe0_32 = this->f0xe0_32 ^ 0xdb982272;
        } else {
            v5 = *(ptr_u *)local_b0;
            if (v5 == NULL) {
                this->f0xe0_32 = 0;
                return (uint64_t)v4;
            }
            v4 = (struct s_144c25d10_37 *)VCALL(v5, 44)(v5);
            if (v4 == NULL) {
                this->f0xe0_32 = 0;
                return (uint64_t)v4;
            }
            v6 = this->f0xe0_32;
            sub_1403805c0(((struct s_1403805c0_0 *)(v3)), local_88);
            this->f0xe0_32 = v6 ^ *(uint32_u *)local_88;
        }
    }
    v7 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x3c0e18f, 3)));
    if (v7 == 0) {
        v8 = ((char *)((void *)this)) + 224;
    } else {
        *(uint128_t *)local_58 = 0;
        local_60 = 0;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_b0);
        v9 = sub_14119fb10(((struct s_14119fa90_32 *)(*(uint64_u *)local_b0)), &local_60);
        *(uint64_u *)&local_88[32] = v7;
        if ((uint8_t)v9 == 0) {
            v10 = 0xffffffff;
        } else {
            v11 = (void *)local_60;
            v12 = (struct s_144c25d10_34 *)VCALL(v11, 44)(v11);
            if (v12 == NULL) {
                v10 = 0xffffffff;
            } else {
                v10 = v12->f0xa8_32;
            }
        }
        if (*(uint16_u *)(this->f0x8_64 + 64) == 0) {
            v8 = ((char *)((void *)this)) + 224;
        } else {
            v13 = 0;
            v8 = ((char *)((void *)this)) + 224;
            for (;;) {
                v14 = (struct s_144c25d10_36 *)sub_145717910(((struct s_140003fc0_0 *)(local_58)), *(uint32_u *)(g_14ab56408 + (v13 << 2)));
                v15 = v14->f0x8_16;
                if (v15 != v14->f0xa_16) {
                    v16 = v15;
                } else {
                    sub_140dcd720(v14, (uint64_t)v15 + 16, v15);
                    v16 = v14->f0x8_16;
                }
                v17 = ((uint32_t)(uint16_t)v16 << 6) + v14->f0x0_64;
                v14->f0x8_16 = v16 + 1;
                *(uint64_u *)&local_b0[32] = v17;
                if (v10 != -1) {
                    *(uint64_u *)local_b0 = 0;
                    *(uint32_u *)&local_b0[8] = 0;
                    *(uint32_u *)&local_b0[16] = (*(uint32_u *)&local_b0[16] & 0xffffff80) + 1;
                    *(uint8_t *)&local_b0[20] = *(uint8_t *)&local_b0[20] & 0xfe;
                    sub_140ae9760(((struct s_140ae9720_0 *)(local_b0)), v10);
                    sub_1425ad4a0(((struct s_141f8bb40_0 *)(*(uint64_u *)&local_b0[32])), ((struct s_1428931b0_32 *)(local_b0)));
                    if (*(uint16_u *)&local_b0[10] != 0) {
                        v18 = *(uint64_u *)local_b0;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                    }
                }
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)&local_88[8] = 0;
                *(uint32_u *)&local_88[16] = (*(uint32_u *)&local_88[16] & 0xffffff80) + 1;
                *(uint8_t *)&local_88[20] = *(uint8_t *)&local_88[20] & 0xfe;
                v19 = v13 * 72;
                v20 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + v19 + 8) - 1;
                if (v20 <= 4) {
                    switch ((uint64_t)v20) {
                    case 0:
                        v21 = (struct s_1425a4b10_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x78401dda, 35);
                        if (v21 != NULL) {
                            *(uint64_u *)local_b0 = 0;
                            *(uint32_u *)&local_b0[8] = 0;
                            sub_1425a4b10(v21, ((struct s_1401cbc20_1 *)(local_b0)));
                            v22 = *(uint32_u *)&local_b0[8];
                            if (v22 != 0) {
                                local_b8 = (uint64_t)v8;
                                v23 = *(ptr_u *)local_b0;
                                local_bc = v10;
                                v24 = 0;
                                do {
                                    sub_140e4a910(((struct s_140ae9720_0 *)(local_88)), *(uint32_u *)(((char *)(v23)) + (v24 << 2)));
                                    v24 = v24 + 1;
                                } while (v22 != v24);
                                sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_88)));
                                v10 = local_bc;
                                v8 = (void *)local_b8;
                            }
                        }
                        break;
                    case 1:
                        v25 = (struct s_1425a4b10_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x5b7e1b96, 35);
                        if (v25 != NULL) {
                            *(uint64_u *)local_b0 = 0;
                            *(uint32_u *)&local_b0[8] = 0;
                            sub_1425a4b10(v25, ((struct s_1401cbc20_1 *)(local_b0)));
                            v26 = *(uint32_u *)&local_b0[8];
                            if (v26 != 0) {
                                local_b8 = (uint64_t)v8;
                                v27 = *(ptr_u *)local_b0;
                                local_bc = v10;
                                v28 = 0;
                                do {
                                    sub_140e4a910(((struct s_140ae9720_0 *)(local_88)), *(uint32_u *)(((char *)(v27)) + (v28 << 2)));
                                    v28 = v28 + 1;
                                } while (v26 != v28);
                                sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_88)));
                                v10 = local_bc;
                                v8 = (void *)local_b8;
                            }
                        }
                        break;
                    case 2:
                        v29 = (struct s_1425a4b10_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x37c411fa, 35);
                        if (v29 != NULL) {
                            *(uint64_u *)local_b0 = 0;
                            *(uint32_u *)&local_b0[8] = 0;
                            sub_1425a4b10(v29, ((struct s_1401cbc20_1 *)(local_b0)));
                            v30 = *(uint32_u *)&local_b0[8];
                            if (v30 != 0) {
                                local_b8 = (uint64_t)v8;
                                v31 = *(ptr_u *)local_b0;
                                local_bc = v10;
                                v32 = 0;
                                do {
                                    sub_140e4a910(((struct s_140ae9720_0 *)(local_88)), *(uint32_u *)(((char *)(v31)) + (v32 << 2)));
                                    v32 = v32 + 1;
                                } while (v30 != v32);
                                sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_88)));
                                v10 = local_bc;
                                v8 = (void *)local_b8;
                            }
                        }
                        break;
                    case 3:
                        v33 = (struct s_1425a4b10_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x2984d772, 35);
                        if (v33 != NULL) {
                            *(uint64_u *)local_b0 = 0;
                            *(uint32_u *)&local_b0[8] = 0;
                            sub_1425a4b10(v33, ((struct s_1401cbc20_1 *)(local_b0)));
                            v34 = *(uint32_u *)&local_b0[8];
                            if (v34 != 0) {
                                local_b8 = (uint64_t)v8;
                                v35 = *(ptr_u *)local_b0;
                                local_bc = v10;
                                v36 = 0;
                                do {
                                    sub_140e4a910(((struct s_140ae9720_0 *)(local_88)), *(uint32_u *)(((char *)(v35)) + (v36 << 2)));
                                    v36 = v36 + 1;
                                } while (v34 != v36);
                                sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_88)));
                                v10 = local_bc;
                                v8 = (void *)local_b8;
                            }
                        }
                        break;
                    case 4:
                        v37 = (struct s_1425a4b10_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x21b0ea9d, 35);
                        if (v37 != NULL) {
                            *(uint64_u *)local_b0 = 0;
                            *(uint32_u *)&local_b0[8] = 0;
                            sub_1425a4b10(v37, ((struct s_1401cbc20_1 *)(local_b0)));
                            v38 = *(uint32_u *)&local_b0[8];
                            if (v38 != 0) {
                                local_b8 = (uint64_t)v8;
                                v39 = *(ptr_u *)local_b0;
                                local_bc = v10;
                                v40 = 0;
                                do {
                                    sub_140e4a910(((struct s_140ae9720_0 *)(local_88)), *(uint32_u *)(((char *)(v39)) + (v40 << 2)));
                                    v40 = v40 + 1;
                                } while (v38 != v40);
                                sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_88)));
                                v10 = local_bc;
                                v8 = (void *)local_b8;
                            }
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
                v41 = (struct s_144c25d10_35 *)this->f0x8_64;
                v42 = v41->f0x38_64 + v19;
                if (__builtin_expect(!!(*(uint16_u *)(v42 + 40) != 0), 0)) {
                    *(uint64_u *)local_b0 = 0;
                    *(uint32_u *)&local_b0[8] = 0;
                    *(uint32_u *)&local_b0[16] = (*(uint32_u *)&local_b0[16] & 0xffffff80) + 1;
                    *(uint8_t *)&local_b0[20] = *(uint8_t *)&local_b0[20] & 0xfe;
                    v43 = (void *)(v42 + 32);
                    v44 = 0;
                    do {
                        v45 = *(uint32_u *)(*(uint64_u *)v43 + (v44 << 2));
                        if (v45 != 0) {
                            sub_140e4a910(((struct s_140ae9720_0 *)(local_b0)), v45);
                            v41 = (struct s_144c25d10_35 *)this->f0x8_64;
                        }
                        v44 = v44 + 1;
                        v46 = v41->f0x38_64 + v19;
                        v43 = (void *)(v46 + 32);
                    } while (v44 < *(uint16_u *)(v46 + 40));
                    v47 = *(uint16_u *)&local_b0[10];
                    sub_145717900(((void *)(*(uint64_u *)&local_b0[32])), ((struct s_1403c72a0_45 *)(local_b0)));
                    if (v47 != 0) {
                        v48 = *(uint64_u *)local_b0;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                    }
                }
                if (*(uint16_u *)&local_88[10] != 0) {
                    v49 = *(uint64_u *)local_88;
                    if (v49 != 0) {
                        sub_144d9c130(v49);
                    }
                }
                if (v13 > 6) break;
                v13 = v13 + 1;
                if (v13 >= *(uint16_u *)(this->f0x8_64 + 64)) break;
            }
        }
        sub_1414a55d0(((struct s_1401cb630_33 *)(*(uint64_u *)&local_88[32])), ((char *)((void *)this)) + 152, 0, ((struct s_1400095e0_32 *)(local_58)), 0xffffffff, 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_58)));
        v50 = *(uint64_u *)&local_58[8];
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    v4 = (struct s_144c25d10_37 *)this->f0x98_64;
    if (v4 == NULL) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
        sub_14488f500(((struct class_1463cd830 *)(*(uint64_u *)&local_88[24])), ((struct s_14119fa90_32 *)(local_48)), v8, ((char *)((void *)this)) + 152, 0);
        v4 = (struct s_144c25d10_37 *)this->f0x98_64;
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
    }
    v4->f0x3a4_32 = *(uint32_u *)v8;
    return (uint64_t)v4;
}

void class_14670b010::sub_144c263a0()
{
    uint128_t v1, v2, v5, v11, v13, v19, v20, v23, v24;
    float v3, v15, v16, v17, v18, v21, v22;
    struct s_144c263a0_32 *v4;
    uint64_t v6, v9;
    void *v7, *v8, *v10;
    uint32_t v12, v14;
    uint32_t local_ec;

    if (this->f0x98_64 == 0) {
        return;
    }
    v1 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = this->f0x40_f32;
    local_ec = 0x3f800000;
    v4 = (struct s_144c263a0_32 *)this->f0x8_64;
    if (v4->f0x40_16 == 0) {
        return;
    }
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3)), 0, 32);
    v6 = 0;
    v7 = ((char *)((void *)this)) + 160;
    v8 = (void *)&g_14ab56408;
    v9 = 0;
    do {
        v10 = (void *)(v4->f0x38_64 + v6);
        if (*(uint8_t *)(((char *)(v10)) + 28) == 0) {
            v11 = sub_144c26690(this, ((struct s_140257190_3 *)(v10)), v7, ((char *)(v7)) + 32);
            v12 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + v6 + 16);
            local_ec = v12;
            v13 = v12;
        } else {
            if ((uint8_t)sub_145467f40(*(uint32_u *)(((char *)(v10)) + 60), ((struct s_145467f50_1 *)(*(uint64_u *)(((char *)(v10)) + 64))), insert128(v5, as_u32(as_f32((uint32_t)v5) + v4->f0x48_f32), 0, 32), &local_ec) == 0) {
                local_ec = 0x3f800000;
                v13 = 0x3f800000;
            } else {
                v13 = local_ec;
            }
            v11 = 0x3f800000;
        }
        v14 = *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + v6 + 12);
        if (v14 <= 5) {
            switch ((uint64_t)v14) {
            case 0:
                v15 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
                v16 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v15 < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, v15)), 0, 32)));
                v13 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + 99.0f) & as_u128(exp2f(v16 * 0.1660964f));
                local_ec = v13;
                break;
            case 1:
                v17 = f32_fma(as_f32((uint32_t)v13) - 20000.0f, as_f32((uint32_t)v11), 20000.0f);
                v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v17 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v17)), 0, 32));
                local_ec = v13;
                break;
            case 2:
                v18 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
                v19 = insert128(v13, as_u32(v18), 0, 32);
                v20 = insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v18)), 0, 32);
                v13 = ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32) & v20;
                local_ec = v13;
                break;
            case 3:
                v21 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
                v13 = exp2f(v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v21 < -24.0f), 0, 32), u128(0xbca3d70abca3d70a, 0xbca3d70abca3d70a), insert128(0x3a5a740e, as_u32(0.00083333335f * f32_min_x86(24.0f, v21)), 0, 32)));
                local_ec = v13;
                break;
            case 4:
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v11)), 0, 32);
                local_ec = v13;
                break;
            case 5:
                v22 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
                v23 = insert128(v13, as_u32(v22), 0, 32);
                v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
                v13 = ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32) & v24;
                local_ec = v13;
                break;
            default:
                __unreachable();
            }
        }
        sub_1448546f0(((struct s_1404cd4d0_32 *)(this->f0x98_64)), v14, *(uint32_u *)v8, v13);
        if (v9 > 6) break;
        v4 = (struct s_144c263a0_32 *)this->f0x8_64;
        v9 = v9 + 1;
        v6 = v6 + 72;
        v7 = ((char *)(v7)) + 4;
        v8 = ((char *)(v8)) + 4;
    } while (v9 < v4->f0x40_16);
    return;
}

float sub_144c26690(struct class_14670b010 *a1, struct s_144c26690_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v6, v7;
    float v3, v5, v8;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = a1->f0x40_f32;
    v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v3)), 0, 32);
    v5 = as_f32((uint32_t)v4) + *(float_u *)(a1->f0x8_64 + 72);
    v6 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
    v8 = as_f32((uint32_t)v6) + *(float_u *)(a1->f0x8_64 + 72) - (as_f32((uint32_t)v7) + a2->f0x18_f32);
    return as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < a2->f0x14_f32), 0, 32), insert128(v4, as_u32(v5 * *(float_u *)a3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) - as_f32((uint32_t)-(int32_t)(f32_max_x86(v8, 0.0f) < v5) & as_u32((v5 - v8) * *(float_u *)a4));
}

void sub_144c26770(struct class_14670b010 *a1)
{
    uint128_t v1, v2;
    struct s_144c26770_32 *v3;
    uint16_t v4;
    float v5, v8, v10;
    void *v6, *v9;
    uint64_t v7;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = (struct s_144c26770_32 *)a1->f0x8_64;
    v4 = v3->f0x40_16;
    if (v4 != 0) {
        v5 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2);
        v6 = (void *)(v3->f0x38_64 + 24);
        v7 = 0;
        do {
            v8 = f32_min_x86(v5, *(float_u *)(((char *)(v6)) - 4));
            v9 = ((char *)((void *)a1)) + (v7 << 2);
            *(uint32_u *)(((char *)(v9)) + 160) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(1.0f / v8), 0, 32), 0x3f800000);
            v10 = f32_min_x86(v5, *(float_u *)v6);
            *(uint32_u *)(((char *)(v9)) + 192) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v10), insert128(0x3f800000, as_u32(1.0f / v10), 0, 32), 0x3f800000);
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 72;
        } while (v4 != v7);
    }
    return;
}
