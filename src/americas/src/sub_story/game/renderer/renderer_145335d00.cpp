#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca3d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49760.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b47c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/animation/animation_14574fcd0.h"

int32_t class_1466865e0::vf48()
{
    uint64_t v1, v5;
    uint8_t v2, v4, v6;
    uint32_t v3;

    if (__builtin_expect(!!((uint8_t)sub_145335db0(this->f0x10c_32, this->f0x118_8) != 0), 0)) {
        if ((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(((char *)((void *)this)) + 264))) == 0) {
            v1 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x178_8;
            goto L_b3;
        }
    }
    v2 = this->f0x178_8;
    v3 = (uint32_t)v2 >> 4;
    if (v3 > 9 || !(lshr32(546, v3) & 1)) {
        v4 = v2 & 0xf;
        this->f0x178_8 = v4;
        v1 = v4;
    } else {
        v1 = v2;
    }
L_b3:
    v5 = this->sub_145335f00((v1 & 0xffffffffffffff00) | ((uint8_t)v1 >> 4));
    this->f0x178_8 = (this->f0x178_8 & 0xf) | ((uint8_t)v5 << 4);
    v6 = v5 - 2;
    if (v6 <= 8) {
        if (((uint32_t)307 >> ((uint32_t)v6 & 0x1f)) & 1) {
            return 0;
        }
    }
    return ((uint64_t)((uint8_t)v5 == 11) << 2) + 1;
}

int8_t sub_145335db0(uint32_t a1, uint64_t a2)
{
    uint8_t v1, v4, v5;
    struct s_145335db0_32 *v2;
    uint32_t v3, v7;
    struct s_145335db0_33 *v6;

    v1 = (uint8_t)a2 & 3;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        if (a1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec960));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0) {
                if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                    if (v2->f0x0_64 != 0) {
                        v4 = 1;
                        v5 = ((sub_145335e90(a1, (uint8_t)a2) != 0) | v4) & 1;
                        return v5;
                    }
                }
            }
        }
        v4 = ((uint8_t)a2 & 4) >> 2;
    } else {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            v4 = 0;
            v5 = ((sub_145335e90(a1, (uint8_t)a2) != 0) | v4) & 1;
            return v5;
        }
        if (a1 != 0x1ffff) {
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
            if ((~v7 & v6->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                    v4 = v6->f0x0_64 != 0;
                    v5 = ((sub_145335e90(a1, (uint8_t)a2) != 0) | v4) & 1;
                    return v5;
                }
            }
        }
        v4 = 0;
    }
    v5 = ((sub_145335e90(a1, (uint8_t)a2) != 0) | v4) & 1;
    return v5;
}

void *sub_145335e90(uint32_t a1, uint8_t a2)
{
    struct s_145335e90_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (((a1 == 0x1ffff) | ((a2 & 3) != 0)) != 0) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
    v3 = a1 & 0x1ffff;
    v2 = a1 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 == 0 && v6 == v2) || (v8 & v7) == 1) {
        return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}

int32_t class_1466865e0::sub_145335f00(uint32_t a2)
{
    void *v1, *v26, *v27;
    uint64_t v2, v4, v8, v12, v13, v15, v20, v22, v30, v34, v35;
    uint32_t v3, v9, v21, v24, v25, v38;
    struct s_145335f00_33 *v5;
    struct s_145335f00_34 *v6;
    uint8_t v7;
    struct s_145335f00_35 *v10, *v16, *v17, *v29;
    uint32_t v11, v31;
    struct s_140607770_1 *v14;
    uint128_t v18;
    struct class_1466851e0 *v19;
    struct s_145335f00_32 *v23;
    struct s_140607980_1 *v28;
    struct s_145335f00_37 *v32;
    struct s_140607770_1 *v33;
    struct s_145335f00_38 *v36;
    struct s_145335f00_39 *v37;
    struct s_145335f00_40 *v39;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 328;
    v2 = a2;
    v3 = 6;
    for (;;) {
        if ((uint8_t)v2 > 9) goto continue_b22;
        switch ((uint64_t)(uint8_t)v2) {
        case 0:
            sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_78);
            if (*(uint64_u *)local_78 != 0) goto L_b3;
            v2 = (v2 & 0xffffffffffffff00) | 4;
            goto continue_b22;
        case 1: case 3:
            goto L_b3;
        case 2: case 6:
            goto continue_b22;
        case 4:
            v2 = (v2 & 0xffffffffffffff00) | 5;
            if (this->f0x138_64 != 0) goto continue_b22;
            this->sub_140607910();
            goto continue_b22;
        case 5: case 7:
            v4 = this->f0x138_64;
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v5 = (struct s_145335f00_33 *)sub_1407cf230(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v4);
                if (v5 != NULL) {
                    v6 = (struct s_145335f00_34 *)sub_145162130(v5->f0x9c_32);
                    v7 = 1;
                    *(uint8_t *)local_8c = 0;
                    *(uint32_u *)local_80 = 0xffffffff;
                    local_84 = 0xffffffff;
                    local_88 = 0xffffffff;
                    if (v6 == NULL) {
                        v8 = (v2 & 0xffffffffffffff00) | 1;
                        v9 = 0xffffffff;
                        v6 = NULL;
                        goto L_b15;
                    }
                    v10 = (struct s_145335f00_35 *)this->f0x8_64;
                    sub_140607980(v10, v6, &local_84, local_80, ((uint64_t)(&local_88)), ((uint64_t)(local_8c)));
                    v2 = (v2 & 0xffffffffffffff00) | 7;
                    if (local_84 == 0) break;
                    v11 = *(uint32_u *)local_80;
                    if (((v10->f0x70_64 != 0) & (v11 < 0)) != 0) break;
                    v8 = 0;
                    v9 = v11;
                    goto L_b15;
                }
            }
            local_88 = 0xffffffff;
            *(uint8_t *)local_8c = 0;
            v7 = 0;
            v8 = (v2 & 0xffffffffffffff00) | 1;
            v9 = 0xffffffff;
            v6 = NULL;
        L_b15:
            v12 = this->f0x138_64;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                if ((uint8_t)sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v12) == 0) {
                    if (v7 != 0) {
                        if (((uint8_t)v8 | ((int32_t)v9 < 0)) != 1) {
                            v13 = v9;
                            if (__builtin_expect(!!(*(uint8_t *)local_8c == 1), 0)) {
                                v14 = ((struct s_140607770_1 *)(*(ptr_u *)(v6->f0x40_64 + (v13 << 3))));
                                if (v14 == NULL) {
                                    return (v8 & 0xffffffffffffff00) | 5;
                                }
                                v15 = local_88;
                            } else {
                                v14 = ((struct s_140607770_1 *)(*(ptr_u *)(v6->f0x30_64 + (v13 << 3))));
                                if (v14 == NULL) {
                                    return (v8 & 0xffffffffffffff00) | 5;
                                }
                                v15 = 0xffffffff;
                            }
                            sub_140607770(((struct s_140607770_0 *)(local_78)), v14, v15);
                            this->sub_140607850(((struct s_140607850_1 *)(local_78)), v6->f0x4c_32);
                            v2 = (v8 & 0xffffffffffffff00) | 6;
                            break;
                        }
                    } else if (*(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 88) + 33) != 0) {
                        v2 = (v8 & 0xffffffffffffff00) | 5;
                        break;
                    }
                }
            }
            this->sub_140ca3d80();
            v16 = (struct s_145335f00_35 *)this->f0x8_64;
            sub_1413b4c50(v16->f0x38_64, v16->f0x40_64, ((struct s_14007c4d0_32 *)(local_78)));
            v2 = (uint64_t)((*(uint32_u *)&local_78[12] | *(uint32_u *)&local_78[8] | (*(uint32_u *)&local_78[4] | *(uint32_u *)local_78)) == 0) * 3 + 8;
            goto continue_b22;
        case 8:
            sub_140ca3d50(((char *)((void *)this)) + 320);
            v17 = (struct s_145335f00_35 *)this->f0x8_64;
            sub_1413b4c50(v17->f0x38_64, v17->f0x40_64, ((struct s_14007c4d0_32 *)(local_78)));
            v18 = *(uint128_t *)local_78;
            if (v18 != 0 && v17->f0x68_8 == 0) {
                local_58 = v18;
                sub_14574fcd0(((char *)((void *)this)) + 320, &local_58);
                goto break_b53;
            }
            v2 = (v2 & 0xffffffffffffff00) | 11;
            break;
        case 9:
            goto break_b53;
        default:
            __unreachable();
        }
        return v2;
    L_b3:
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_80);
        v19 = ((struct class_1466851e0 *)(*(ptr_u *)local_80));
        if (v19 == NULL) {
            v2 = (v2 & 0xffffffffffffff00) | 4;
        } else if ((uint8_t)sub_140607730(((void *)(v19->f0x8_64))) == 0) {
            v2 = (v2 & 0xffffffffffffff00) | 4;
        } else {
            v20 = sub_145101f10(v19, 0, 0);
            v21 = v19->f0x110_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) == v25) {
                            v26 = (void *)v23->f0x0_64;
                            if (v26 != NULL) {
                                v27 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
                                if (*(uint8_t *)(((char *)(v27)) + 48) == 2) {
                                    return (v2 & 0xffffffffffffff00) | 11;
                                }
                                v28 = (struct s_140607980_1 *)sub_145162130(*(uint32_u *)(((char *)(v27)) + 156));
                                if (v28 == NULL) {
                                    v2 = (v2 & 0xffffffffffffff00) | 4;
                                    goto continue_b22;
                                }
                                local_8d = 0;
                                local_84 = 0xffffffff;
                                *(uint32_u *)local_8c = 0xffffffff;
                                local_88 = 0xffffffff;
                                *(ptr_u *)&local_78[24] = v28;
                                v29 = (struct s_145335f00_35 *)this->f0x8_64;
                                sub_140607980(v29, v28, &local_84, &local_88, ((uint64_t)(local_8c)), ((uint64_t)(&local_8d)));
                                v30 = (v2 & 0xffffffffffffff00) | 3;
                                if (local_84 == 0) {
                                    return v30;
                                }
                                v31 = local_88;
                                if (((v29->f0x70_64 != 0) & (v31 < 0)) != 0) {
                                    return v30;
                                }
                                if (v31 == -1) {
                                    if ((uint8_t)sub_1413b4c70(v29) == 0) {
                                        v2 = (v30 & 0xffffffffffffff00) | 4;
                                        goto continue_b22;
                                    }
                                    v2 = (v2 & 0xffffffffffffff00) | 8;
                                    goto continue_b22;
                                }
                                v32 = ((struct s_145335f00_37 *)(*(ptr_u *)&local_78[24]));
                                if (local_8d == 1) {
                                    v33 = ((struct s_140607770_1 *)(*(ptr_u *)(v32->f0x40_64 + ((uint64_t)(uint32_t)v31 << 3))));
                                    if (v33 == NULL) {
                                        v2 = (v30 & 0xffffffffffffff00) | 4;
                                        goto continue_b22;
                                    }
                                    v34 = *(uint32_u *)local_8c;
                                } else {
                                    v33 = ((struct s_140607770_1 *)(*(ptr_u *)(v32->f0x30_64 + ((uint64_t)(uint32_t)v31 << 3))));
                                    if (__builtin_expect(!!(v33 == NULL), 0)) {
                                        v2 = (v30 & 0xffffffffffffff00) | 4;
                                        goto continue_b22;
                                    }
                                    v34 = 0xffffffff;
                                }
                                sub_140607770(((struct s_140607770_0 *)(local_78)), v33, v34);
                                this->sub_140607850(((struct s_140607850_1 *)(local_78)), v32->f0x4c_32);
                                return (v2 & 0xffffffffffffff00) | 2;
                            }
                        }
                    }
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v20 != 3) {
                return v2;
            }
            v2 = (v2 & 0xffffffffffffff00) | 4;
        }
    continue_b22:
        if (v3 == 1) {
            return v2;
        }
        v3 = v3 - 1;
    }
break_b53:
    v35 = this->f0x140_64;
    if (v35 == 0) {
        return (v2 & 0xffffffffffffff00) | 11;
    }
    v36 = (struct s_145335f00_38 *)sub_140f49a60(v35);
    if (v36 == NULL) {
        return (v2 & 0xffffffffffffff00) | 9;
    }
    v37 = (struct s_145335f00_39 *)v36->f0xe8_64;
    if (v37 == NULL) {
        v38 = 0;
    } else {
        v39 = (struct s_145335f00_40 *)sub_145162130(v37->f0x9c_32);
        if (v39 == NULL) {
            v38 = 0;
        } else {
            v38 = v39->f0x4c_32;
        }
    }
    sub_140607770(((struct s_140607770_0 *)(local_78)), v36, 0xffffffff);
    this->sub_140607850(((struct s_140607850_1 *)(local_78)), v38);
    return (v2 & 0xffffffffffffff00) | 10;
}
