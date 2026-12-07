#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af5500.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_146707560::vf44(struct s_140a22ab0_1 *a2)
{
    uint128_t v1;
    float v2;
    uint64_t v3, v4, v5, v6, v7;
    uint32_t v8;
    struct s_141af5670_0 *v9;
    uint32_t local_44;
    uint64_t local_40;

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))));
    if (f32_lessgreater(as_f32((uint32_t)v1), v2) || f32_unordered(as_f32((uint32_t)v1), v2)) {
        v3 = sub_14544ed30(16, 8);
        v4 = sub_14544ed30((uint32_t)v3, 32);
        v5 = sub_14544ed30((uint32_t)v4, 4);
        v6 = sub_14544ed30((uint32_t)v5, 2);
        v7 = sub_14544ed30((uint32_t)v6, 1);
        v8 = (uint32_t)v7 | this->f0x80_32;
    } else {
        v8 = this->f0x80_32;
    }
    this->f0x80_32 = v8 | 0x8000;
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
    v9 = (struct s_141af5670_0 *)local_40;
    if (v9 != NULL) {
        sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_44);
        sub_141af5670(v9, local_44, ((struct class_1463cd890 *)(this)));
    }
    return this->sub_141af55e0(a2);
}

uint64_t class_146707560::sub_141af55e0(struct s_140a22ab0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141af55e0_32 *v2;
    uint64_t local_30;

    v1 = this->f0xa4_32 & 0xfffffffe;
    this->f0xa4_32 = v1;
    v2 = (struct s_141af55e0_32 *)this->f0x8_64;
    if (v2->f0x38_32 == 1) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x40_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = 1;
        v2 = (struct s_141af55e0_32 *)(uint64_t)v3;
        this->f0xa4_32 = v1 | v4;
        return (uint64_t)v2;
    }
    if (((uint8_t)v3 & 8) != 0) {
        v4 = 0;
        v2 = (struct s_141af55e0_32 *)(uint64_t)v3;
    } else {
        if (a2->f0x78_32 != 3) {
            v2 = (struct s_141af55e0_32 *)(uint64_t)v3;
        } else {
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_30);
            v2 = (struct s_141af55e0_32 *)local_30;
            if (*(uint32_u *)(((char *)((void *)v2)) + 180) == 1) {
                v4 = 0;
                this->f0xa4_32 = v1 | v4;
                return (uint64_t)v2;
            }
        }
        v4 = (uint32_t)(a2->f0x80_64 >> 34) & 1;
    }
    this->f0xa4_32 = v1 | v4;
    return (uint64_t)v2;
}

void sub_141af5670(struct s_141af5670_0 *a1, uint64_t a2, struct class_1463cd890 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v5, v10, v18, v21, v22, v23, v25, v27, v28, v29, v30, v53, v55;
    struct s_141af5670_32 *v3, *v16, *v24, *v31, *v52, *v54;
    uint64_t v4, v9, v11, v15, v19, v26, v32, v37, v41, v42, v45, v47, v48, v51, v56;
    uint8_t v6, v7;
    void *v8, *v13, *v20, *v38, *v58;
    uint128_t v12, v14, v35, v43;
    bool v17;
    v256_t v33, v34, v36, v39, v40, v44, v46, v49, v50;
    struct s_141af5670_33 *v57;

    v1 = a1->f0x98_32;
    if ((((uint32_t)a2 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = (struct s_141af5670_32 *)a1->f0xa0_64;
        v4 = v2 & (uint32_t)a2;
        v5 = *(uint32_u *)(((char *)((void *)v3)) + (v4 << 4));
        v6 = v5 != 0;
        if (((v5 != (uint32_t)a2) & v6) != 1) {
            v7 = v6;
        } else {
            v8 = ((char *)((void *)v3)) + 16;
            do {
                v4 = (uint32_t)(((v4 << 4) + (uint64_t)v8 - (uint64_t)v3) >> 4) & v2;
                v9 = v4 << 4;
                v10 = *(uint32_u *)(((char *)((void *)v3)) + v9);
                v7 = v10 != 0;
            } while (v10 != 0 && v10 != (uint32_t)a2);
        }
        if (v7 != 0) {
            v11 = (uint64_t)v3 + (v4 << 4) + 8;
            v12 = sub_140a22eb0(((struct class_146707380 *)(*(uint64_u *)v11)));
            if (!(as_f32((uint32_t)v12) > as_f32((uint32_t)sub_140a22eb0(((struct class_146707380 *)(a3)))))) {
                return;
            }
            *(ptr_u *)v11 = a3;
            return;
        }
    }
    v13 = ((char *)((void *)a1)) + 168;
    v14 = v_eq32x4(xmm7, xmm7);
    v15 = v1;
    for (;;) {
        v16 = (struct s_141af5670_32 *)a1->f0xa0_64;
        v17 = (uint32_t)v15 == 0;
        if (!v17) {
            v18 = v15 - 1;
            v19 = v18 & (uint32_t)a2;
            v20 = ((char *)((void *)v16)) + (v19 << 4);
            v21 = *(uint32_u *)v20;
            if (v21 != (uint32_t)a2) {
                v22 = v21;
                while (v22 != 0) {
                    v19 = (uint32_t)(((uint64_t)v20 - (uint64_t)v16 + 16) >> 4) & v18;
                    v20 = ((char *)((void *)v16)) + (v19 << 4);
                    v23 = *(uint32_u *)v20;
                    if (v23 == (uint32_t)a2) goto L_b48;
                    v22 = v23;
                }
                if (a1->f0x9c_32 == (uint32_t)v15 * 75 / 100) goto L_b17;
                *(uint32_u *)v20 = a2;
                a1->f0x9c_32 = a1->f0x9c_32 + 1;
                v24 = (struct s_141af5670_32 *)a1->f0xa0_64;
                v25 = a1->f0x98_32;
                v26 = (uint64_t)v20 - (uint64_t)v24;
                v27 = v26 >> 4;
                if (v25 != (uint32_t)(v26 >> 4)) {
                    do {
                        if (*(uint32_u *)(((char *)((void *)v24)) + ((uint64_t)v27 << 4)) != 0) {
                            v11 = (uint64_t)v24 + ((uint64_t)v27 << 4) + 8;
                            *(ptr_u *)v11 = a3;
                            return;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v25 != v27);
                    v27 = v25;
                }
                v11 = (uint64_t)v24 + ((uint64_t)v27 << 4) + 8;
                *(ptr_u *)v11 = a3;
                return;
            }
        L_b48:
            if ((uint32_t)v15 == (uint32_t)v19) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)v16)) + ((uint64_t)(uint32_t)v19 << 4)) != 0) {
                    return;
                }
                if (v18 == (uint32_t)v19) {
                    return;
                }
                v19 = (uint32_t)(v19 + 1);
            }
        }
    L_b17:
        v29 = v15 << 1;
        v30 = v29 < 33 ? 32 : v29;
        v31 = (struct s_141af5670_32 *)sub_144d9c140(8, (uint64_t)v30 << 4);
        a1->f0xa0_64 = (uint64_t)v31;
        a1->f0x98_32 = v30;
        v32 = ((uint64_t)v30 + 7) & 0xfffffffffffffff8;
        v33 = zext256_64((uint64_t)v30 - 1);
        v34 = v_shuffle64x4(v33, v33, 0, 0, 0, 0);
        v35 = trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000);
        v36 = xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v37 = 0;
        v38 = ((char *)((void *)v31)) + 112;
        do {
            v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v40 = or256(v39, v256(0x3, 0x2, 0x1, 0x0));
            v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v14);
            if (((uint8_t)v42 & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 112) = 0;
            }
            if (((uint8_t)(v42 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 96) = 0;
            }
            v43 = v_truncsats32to16x8(zext256_128(v35));
            v44 = concat256_128(v43, v_truncsats32to16x8(v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36)));
            v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v45 & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 80) = 0;
            }
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 64) = 0;
            }
            v46 = or256(v39, v256(0x7, 0x6, 0x5, 0x4));
            v47 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v35));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v14);
            if (((uint8_t)(v48 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 48) = 0;
            }
            if (((uint8_t)(v48 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 32) = 0;
            }
            v49 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v36);
            v50 = concat256_128(v_truncsats32to16x8(v49), v43);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v38)) - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)v38 = 0;
            }
            v37 = v37 + 8;
            v38 = ((char *)(v38)) + 128;
        } while (v32 != v37);
        if (!v17) {
            v51 = ((uint64_t)(uint32_t)v15 << 4) + (uint64_t)v16;
            v52 = v16;
            do {
                v53 = v52->f0x0_32;
                if (v53 == 0) goto continue_b44;
                v54 = (struct s_141af5670_32 *)a1->f0xa0_64;
                v55 = a1->f0x98_32 - 1;
                v56 = v55 & v53;
                v57 = ((struct s_140057970_32 *)(((char *)((void *)v54)) + (v56 << 4)));
                if (v57->f0x0_32 != 0) {
                    v58 = ((char *)((void *)v54)) + 16;
                    do {
                        v56 = (uint32_t)(((v56 << 4) + (uint64_t)v58 - (uint64_t)v54) >> 4) & v55;
                        v57 = ((struct s_140057970_32 *)(((char *)((void *)v54)) + (v56 << 4)));
                    } while (v57->f0x0_32 != 0);
                }
                v57->f0x0_32 = v53;
                v57->f0x8_64 = v52->f0x8_64;
                v52->f0x0_32 = 0;
            continue_b44:
                v52 = ((struct s_140057970_32 *)(((char *)((void *)v52)) + 16));
            } while ((uint64_t)v52 != v51);
        }
        if (((v16 == NULL) | (v13 == v16)) == 0) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        v15 = a1->f0x98_32;
    }
}
