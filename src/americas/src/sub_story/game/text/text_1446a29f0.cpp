#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a29f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/network/network_14135a580.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/peds/peds_144ae1100.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/task/ai_1451c86b0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_14572a310.h"

void class_146661380::vf1(void *a2, struct s_1400016d0_33 *a3)
{
    sub_140d00420(((struct class_146661070 *)(this)), ((uint8_t)(a2)), a3);
    sub_1446a31b0(this, a2, a3); return;
}

void class_146661380::vf2(struct s_1446a05c0_1 *a2)
{
    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf2(((struct class_14638e010 *)(a2)));
    a2->f0x2a21_8 = 1;
    return;
}

void class_146661380::vf6(struct s_1418a4180_1 *a2)
{
    struct s_144fcdf80_0 *v1;
    struct s_1446a2a40_32 *v2;

    v1 = (struct s_144fcdf80_0 *)sub_14135a580(((struct class_14638e010 *)(a2)));
    if (v1 != NULL) {
        v2 = (struct s_1446a2a40_32 *)sub_140955bc0(v1);
        if (v2 != NULL && v2->f0x2b58_32 == 1) {
            v2->f0xb242_8 = v2->f0xb242_8 & 0xbf;
        }
    }
    sub_1418a4180(this, a2);
    a2->f0x2a21_8 = 0;
    return;
}

uint64_t class_146661380::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    void *v1, *v4, *v9, *v15, *v16, *v18, *v23;
    uint32_t v2, v3, v5, v10, v11, v13, v14, v17, v19, v22, v27, v28, v29, v41;
    struct s_1446a2a90_32 *v6;
    int32_t v7;
    uint64_t v8, v69;
    struct s_1446a2a90_33 *v12;
    struct s_1446a2a90_34 *v20;
    struct s_1446a2a90_35 *v21;
    struct s_1446a2a90_36 *v24;
    struct s_1405b7a50_0 *v25;
    struct s_1446a2a90_37 *v26;
    v256_t v30, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_1446a2a90_38 *v67;
    struct s_144fcdf80_0 *v68;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[4];
    uint8_t local_e8[16];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    v1 = ((char *)((void *)this)) + 48;
    sub_1453085b0(((struct s_14012eab0_0 *)(v1)), a3);
    v2 = this->f0x38_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)a2)) + 7600;
        v5 = 0;
        for (;;) {
            if ((int32_t)v5 >= (int32_t)sub_145211700(((struct class_1466d26b0 *)(v4)))) break;
            v6 = (struct s_1446a2a90_32 *)sub_1451c86c0(v4, v5);
            sub_144ae1100(v6->f0x80_32, local_ec);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_ec, *(uint16_u *)&local_ec[2]) != 0) {
                sub_1451c86b0(v6, local_e8);
                sub_14572a310(((struct s_14012eab0_0 *)(v1)), *(uint32_u *)local_ec, local_e8);
                break;
            }
            v5 = v5 + 1;
        }
        v3 = this->f0x38_32;
    }
    if (v3 == 3) {
        v7 = a2->f0x1c98_32;
        if (v7 >= 1) {
            local_f0 = 0;
            v8 = 0;
            v9 = ((char *)((void *)a2)) + 5336;
            v10 = 0;
            do {
                if (v8 >= a2->f0x1c98_32) goto continue_b18;
                v11 = *(uint32_u *)v9;
                if (v11 == 0x1ffff) goto continue_b18;
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) goto continue_b18;
                if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b18;
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) goto continue_b18;
                v16 = ((char *)(v15)) + v13 * v12->f0x8_32;
                sub_1446a31b0(this, a2, ((struct s_1400016d0_33 *)(v16)));
                v17 = this->f0x404_32;
                if (v10 >= v17 << 1) goto continue_b18;
                local_f4 = v10;
                v18 = ((char *)(v16)) + 156;
                v19 = *(uint32_u *)v18;
                if (sub_144dd7510(v19) == 0) {
                    v20 = (struct s_1446a2a90_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(v16)));
                    if (v20 == NULL || v20->f0x84_32 != 7) {
                        v21 = (struct s_1446a2a90_35 *)sub_144edb7b0(v19);
                        if (v21 != NULL) {
                            v22 = (uint32_t)v8 % v17;
                            v23 = (void *)this->f0x410_64;
                            local_f4 = local_f4 + 1;
                            *(uint128_t *)(((char *)((void *)v21)) + 6576) = *(uint128_t *)(((char *)(v23)) + ((uint64_t)v22 << 4));
                            v21->f0x19c0_32 = 0x40a00000;
                            v24 = (struct s_1446a2a90_36 *)sub_144da10f0(*(uint32_u *)v18);
                            if (v24 != NULL) {
                                v25 = (struct s_1405b7a50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v24->f0x650_64)), 434);
                                if (v25 != NULL) {
                                    if ((uint8_t)sub_1405bb7f0(v25, 1) != 0) {
                                        v26 = (struct s_1446a2a90_37 *)sub_1405b7a50(v25);
                                        if (v26 != NULL && (v26->f0x41_8 & 1) != 0) {
                                            local_f0 = local_f0 | ((uint32_t)1 << (v22 & 0x1f));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v10 = local_f4;
            continue_b18:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 40;
            } while ((uint64_t)v7 != v8);
            v27 = local_f0;
            if (v27 != 0) {
                v28 = this->f0x404_32;
                if (v28 != 0) {
                    v29 = v28 - 1;
                    v30 = v_shuffle32x8(zext256_32(v27), zext256_32(v27), 0, 0, 0, 0, 0, 0, 0, 0);
                    v31 = 0;
                    v32 = 0;
                    v33 = u128(0x300000002, 0x100000000);
                    v34 = u128(0x700000006, 0x500000004);
                    v35 = u128(0xb0000000a, 0x900000008);
                    v36 = u128(0xf0000000e, 0xd0000000c);
                    v37 = u128(0x1b0000001a, 0x1900000018);
                    v38 = u128(0x1f0000001e, 0x1d0000001c);
                    v39 = u128(0x1300000012, 0x1100000010);
                    v40 = u128(0x1700000016, 0x1500000014);
                    v41 = (v28 + 31) & 0xffffffe0;
                    do {
                        v42 = concat256_128(v34, v33);
                        v43 = concat256_128(v36, v35);
                        v44 = concat256_128(v38, v37);
                        v45 = v_add32x8(v44, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                        v46 = concat256_128(v_truncsats32to16x8(v_eq32x8(and256(v_lshrv32x8(v30, v43), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq32x8(and256(v_lshrv32x8(v30, v42), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0))));
                        v47 = v_shuffle64x4(v46, v46, 0, 2, 1, 3);
                        v48 = concat256_128(v40, v39);
                        v49 = v_add32x8(v48, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                        v50 = concat256_128(v_truncsats32to16x8(v_eq32x8(and256(v_lshrv32x8(v30, v44), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq32x8(and256(v_lshrv32x8(v30, v48), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0))));
                        v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
                        v52 = v_add32x8(v43, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                        v53 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v51, v51, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v47, v47, 0, 2, 1, 3)));
                        v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
                        v55 = v_add32x8(v42, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                        v56 = concat256_128(v32, v31);
                        v57 = or256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v56);
                        v31 = trunc128_256(v57);
                        v32 = extract128_256(v57, 128);
                        v33 = trunc128_256(v55);
                        v34 = extract128_256(v55, 128);
                        v35 = trunc128_256(v52);
                        v36 = extract128_256(v52, 128);
                        v37 = trunc128_256(v45);
                        v38 = extract128_256(v45, 128);
                        v39 = trunc128_256(v49);
                        v40 = extract128_256(v49, 128);
                        v41 = v41 - 32;
                    } while (v41 != 0);
                    v58 = v_shuffle32x8(zext256_32(v29), zext256_32(v29), 0, 0, 0, 0, 0, 0, 0, 0);
                    v59 = v_eq32x8(v42, v_umin32x8(v42, v58));
                    v60 = concat256_128(v_truncsats32to16x8(v_eq32x8(v43, v_umin32x8(v43, v58))), v_truncsats32to16x8(v59));
                    v61 = v_shuffle64x4(v60, v60, 0, 2, 1, 3);
                    v62 = concat256_128(v_truncsats32to16x8(v_eq32x8(v44, v_umin32x8(v44, v58))), v_truncsats32to16x8(v_eq32x8(v48, v_umin32x8(v48, v58))));
                    v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
                    v64 = v_eq32x8(v59, v59);
                    v65 = concat256_128(v_truncsats16to8x16(xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v64)), v_truncsats16to8x16(xor256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), v64)));
                    v66 = v_shuffle64x4(v65, v65, 0, 2, 1, 3);
                    if (movemask8x32(v_shl16x16(v_select8x32(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v56, v57), 7)) != 0) goto L_b36;
                }
                v67 = (struct s_1446a2a90_38 *)sub_140955bc0(((struct s_1400016d0_33 *)(sub_14135a580(a2))));
                if (v67 != NULL && v67->f0x2b58_32 == 1) {
                    sub_142f48ae0(v67);
                }
            }
        }
    }
L_b36:
    v68 = (struct s_144fcdf80_0 *)sub_14135a580(a2);
    if (v68 == NULL) {
        return (uint64_t)v68;
    }
    v68 = (struct s_144fcdf80_0 *)sub_140955bc0(v68);
    if (v68 != NULL && *(uint32_u *)(((char *)((void *)v68)) + 0x2b58) == 1) {
        *(uint8_t *)(((char *)((void *)v68)) + 0xb242) = *(uint8_t *)(((char *)((void *)v68)) + 0xb242) | 0x40;
        v69 = sub_140f4a5c0(*(uint32_u *)(((char *)((void *)v68)) + 0x2a78));
        if ((uint8_t)v69 != 0) {
            return sub_142f48ae0(((struct class_146399310 *)(v68)));
        }
        v68 = (struct s_144fcdf80_0 *)v69;
    }
    return (uint64_t)v68;
}

void class_146661380::vf9(uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t local_78[32];

    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfc5374cd, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xd107397c, 5.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x37859fd5, 10.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x993561f0, 5.0f, 5000, 1, 0, 0, 0);
    sub_14101ec80(a3, 0x3ca084db, 20.0f, 5000, 0, 1, 0, 0);
    if (this->f0x38_32 == 3) {
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0x412000000001ffff;
        *(uint64_u *)&local_78[24] = 0;
        if (this->f0x404_32 != 0) {
            v1 = 0;
            v2 = 0;
            do {
                *(uint128_t *)local_78 = *(uint128_t *)(this->f0x410_64 + v1);
                *(uint64_u *)&local_78[20] = 0x540a00000;
                sub_14101ec80(a3, 0x401b7ef3, 25.0f, 5000, 1, 1, ((uint64_t)(local_78)), (uint32_t)(v2 + 1000));
                v2 = v2 + 1;
                v1 = v1 + 16;
            } while (v2 < this->f0x404_32);
        }
    }
    return;
}

void *class_146661380__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5af57dba;
    return a2;
}

void sub_1446a31b0(struct class_146661380 *a1, void *a2, struct s_1446a21c0_1 *a3)
{
    if ((uint8_t)sub_1446a21c0(a2, a3) == 0) {
        return;
    }
    sub_140d00480(a3, a1->f0x20_32); return;
}
