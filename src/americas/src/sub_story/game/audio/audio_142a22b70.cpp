#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a22b70.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/frontend/frontend_141d578c0.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/audio/audio_142a21860.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"

int8_t class_14631cb10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a233e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_14631cb10__vf4(uint64_t a1, void *a2)
{
    sub_142a233e0(a2);
    return a2;
}

void class_14631cb10::vf16(struct s_141d578c0_1 *a2)
{
    struct s_142a22e00_1 *v1;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_140591560(&local_28);
    if (local_24 == local_28) {
        v1 = (struct s_142a22e00_1 *)a2->f0x8_64;
        if (v1 != NULL) {
            this->sub_142a22e00(v1, ((struct s_14052fd40_0 *)(a2->f0x10_64)), (uint32_t)this->f0x155_8 << 1);
        }
        a2->f0x18_8 = 1;
    }
    sub_140591190(((struct s_14050c330_0 *)(this)), ((struct s_140591190_1 *)(a2)));
    return;
}

int32_t class_14631cb10::vf52()
{
    struct s_142a22c40_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142a22c40_32 *)sub_142a22c90();
    v2 = this->f0x158_32;
    v3 = sub_1423094e0(((void *)(v1->f0x8_64)), v1->f0x10_16, v2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    return sub_142a22ca0(v1, v2);
}

void *sub_142a22c90(void)
{
    return *(ptr_u *)&g_147bc7ed0;
}

int32_t sub_142a22ca0(struct s_142a22ca0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6, *v10, *v15;
    uint64_t v3, v4, v5, v8, v11, v12, v13, v14, v18, v22, v24;
    uint32_t v7, v16, v17;
    bool v9;
    int32_t v19, v20, v21, v23, v25;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 16 : v4;
    } while ((int64_t)v3 > 0);
    v8 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    if (v4 == v8 || *(uint32_u *)v4 != a2) {
        return (uint64_t)v1;
    }
    v9 = a1->f0x0_8 == 0;
    if (__builtin_expect(!!(v9), 0)) {
        v10 = v2;
        v11 = 0;
        while (*(uint32_u *)v10 != a2) {
            v11 = v11 + 1;
            if (v1 == v11) {
                return (uint64_t)v1;
            }
            v10 = ((char *)(v10)) + 16;
        }
    } else {
        v12 = v1;
        v13 = (uint64_t)v2;
        do {
            v14 = v12 >> 1;
            v15 = (void *)(v13 + (v14 << 4));
            v16 = *(uint32_u *)v15;
            v12 = v16 >= a2 ? v14 : ~v14 + v12;
            v13 = v16 < a2 ? (uint64_t)v15 + 16 : v13;
        } while ((int64_t)v12 > 0);
        if (v13 == v8 || *(uint32_u *)v13 != a2) {
            return (uint64_t)v1;
        }
        v11 = (v13 - (uint64_t)v2) >> 4;
    }
    if ((int32_t)v11 < 0) {
        return (uint64_t)v1;
    }
    if (v9) {
        v17 = (uint32_t)v1 - 1;
        a1->f0x10_16 = v17;
        v18 = (v17 & 0xffff) << 4;
        *(uint128_u *)(((char *)(v2)) + (((uint32_t)v11 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v2)) + v18);
    } else {
        v19 = (uint16_t)v11;
        v20 = (uint32_t)v1 - 1;
        if (v20 <= v19) {
            v18 = (uint32_t)v20;
        } else {
            v21 = (uint16_t)v11;
            v22 = (uint64_t)(uint32_t)(v19 << 4) + 16;
            do {
                v23 = v21 + 1;
                v24 = a1->f0x8_64 + v22;
                *(uint128_u *)(v24 - 16) = *(uint128_u *)v24;
                v25 = (uint32_t)a1->f0x10_16 - 1;
                v21 = v23;
                v22 = v22 + 16;
            } while (v25 > v21);
            v18 = (uint32_t)v25;
        }
        a1->f0x10_16 = v18;
    }
    return v18;
}

void class_14631cb10::sub_142a22e00(struct s_14052fd40_0 *a2, struct s_14052fd40_0 *a3, uint32_t a4)
{
    uint64_t v1;
    uint16_t v2;
    struct s_142a22e00_32 *v3;
    uint32_t v4;
    uint8_t local_b8;

    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) != 0) {
        local_b8 = 0;
        sub_14059ab20(this, &local_b8);
        v1 = this->f0x160_64;
        v2 = this->f0x168_16;
        if ((uint8_t)sub_14059ab40(a2, a3, sub_144da8040(1, this->f0x15c_32), ((uint64_t)(&local_b8)), a4, v2, v1) != 0) {
            v3 = (struct s_142a22e00_32 *)sub_142a22c90();
            v4 = this->f0x158_32;
            if ((uint8_t)sub_1423094e0(((void *)(v3->f0x8_64)), v3->f0x10_16, v4) == 0) {
                sub_142a22ed0(v3, v4, a3);
            }
        }
    }
    return;
}

void sub_142a22ed0(struct s_142a22ed0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1, v73;
    bool v2;
    struct s_142a22ed0_32 *v3, *v5, *v10, *v15, *v74;
    uint64_t v4, v6, v9, v11, v14, v17, v28, v30, v38, v39, v55, v57, v65, v66;
    void *v7, *v12, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v45, *v46, *v47, *v48, *v49, *v50,
        *v51, *v52, *v72;
    uint32_t v8, v13, v16;
    uint128_t v26, v27, v29, v31, v33, v37, v41, v44, v53, v54, v56, v58, v60, v64, v68, v71;
    v256_t v32, v34, v35, v36, v40, v42, v43, v59, v61, v62, v63, v67, v69, v70;

    v1 = a1->f0x10_16;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (struct s_142a22ed0_32 *)a1->f0x8_64;
        v4 = v1;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_142a22ed0_32 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!((uint64_t)v5 != ((uint32_t)v1 << 4) + (uint64_t)v3), 1)) {
            if (((a3 == NULL) | (v5->f0x0_32 == a2)) == 0) goto L_b8;
            return;
        }
    }
    if (a3 == NULL) {
        return;
    }
    v3 = (struct s_142a22ed0_32 *)a1->f0x8_64;
L_b8:
    if (!v2) {
        v9 = v1;
        v10 = v3;
        do {
            v11 = v9 >> 1;
            v12 = ((char *)((void *)v10)) + (v11 << 4);
            v13 = *(uint32_u *)v12;
            v9 = v13 >= a2 ? v11 : ~v11 + v9;
            v10 = (struct s_142a22ed0_32 *)(v13 < a2 ? (uint64_t)v12 + 16 : (uint64_t)v10);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v10 != ((uint32_t)v1 << 4) + (uint64_t)v3 && v10->f0x0_32 == a2 && v10->f0x8_64 != 0) {
            return;
        }
    }
    a1->f0x0_8 = 0;
    if (v1 != a1->f0x12_16) {
        v14 = v1;
        v15 = v3;
    } else {
        v16 = (uint64_t)v1 + 16;
        v15 = (struct s_142a22ed0_32 *)sub_144d9c140(8, v16 << 4);
        v17 = (uint32_t)v1 << 4;
        memcpy(v15, v3, v17);
        v18 = ((char *)((void *)v15)) + v17;
        v19 = ((char *)(v18)) + 32;
        v20 = ((char *)(v18)) + 48;
        v21 = ((char *)(v18)) + 16;
        v22 = ((char *)(v18)) + 64;
        v23 = ((char *)(v18)) + 80;
        v24 = ((char *)(v18)) + 96;
        v25 = ((char *)(v18)) + 112;
        v26 = v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v21, 0, 2);
        v27 = v_eq64x2(v26, 0);
        v28 = v_truncsats32to16x4(v27);
        v29 = v_eq32x4(v27, v27);
        v30 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v29);
        if (((uint8_t)v30 & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v31 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
        if (((uint8_t)(v30 >> 16) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v32 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v26);
        v33 = v_truncsats32to16x8(v_eq64x4(v32, v256(0, 0, 0, 0)));
        v34 = concat256_128(v_truncsats32to16x8(v32), v33);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v29) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v35 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v31);
        v36 = concat256_128(v_truncsats32to16x8(v35), v33);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v29) >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v37 = v_eq64x2(v31, 0);
        v38 = v_truncsats32to16x4(v37);
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v_eq32x4(v37, v37));
        if (((uint8_t)(v39 >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v39 >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v40 = v_eq64x4(v35, v256(0, 0, 0, 0));
        v41 = v_truncsats32to16x8(v40);
        v42 = concat256_128(v41, v41);
        v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
        v44 = v_eq32x4(trunc128_256(v43), trunc128_256(v43));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v43, 128) ^ v44) >> 32) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
            *(uint32_u *)v25 = 0;
        }
        v45 = ((char *)(v18)) + 160;
        v46 = ((char *)(v18)) + 176;
        v47 = ((char *)(v18)) + 128;
        v48 = ((char *)(v18)) + 144;
        v49 = ((char *)(v18)) + 192;
        v50 = ((char *)(v18)) + 208;
        v51 = ((char *)(v18)) + 224;
        v52 = ((char *)(v18)) + 240;
        v53 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        v54 = v_eq64x2(v53, 0);
        v55 = v_truncsats32to16x4(v54);
        v56 = v_eq32x4(v54, v54);
        v57 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v56);
        if (((uint8_t)v57 & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2);
        if (((uint8_t)(v57 >> 16) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v53);
        v60 = v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0)));
        v61 = concat256_128(v_truncsats32to16x8(v59), v60);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v56) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v62 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2), v58);
        v63 = concat256_128(v_truncsats32to16x8(v62), v60);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) ^ v56) >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v64 = v_eq64x2(v58, 0);
        v65 = v_truncsats32to16x4(v64);
        v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v_eq32x4(v64, v64));
        if (((uint8_t)(v66 >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v66 >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        v67 = v_eq64x4(v62, v256(0, 0, 0, 0));
        v68 = v_truncsats32to16x8(v67);
        v69 = concat256_128(v68, v68);
        v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
        v71 = v_eq32x4(trunc128_256(v70), trunc128_256(v70));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v70, 128) ^ v71) >> 32) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v71) >> 48) & 1) != 0) {
            *(uint32_u *)v52 = 0;
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x12_16 = v16;
        a1->f0x8_64 = (uint64_t)v15;
        v14 = a1->f0x10_16;
    }
    a1->f0x10_16 = v14 + 1;
    v72 = ((char *)((void *)v15)) + ((uint32_t)(uint16_t)v14 << 4);
    *(uint32_u *)v72 = a2;
    *(ptr_u *)(((char *)(v72)) + 8) = a3;
    if (a1->f0x0_8 != 0) {
        return;
    }
    v73 = a1->f0x10_16;
    if (v73 != 0) {
        v74 = (struct s_142a22ed0_32 *)a1->f0x8_64;
        sub_140a03670(((struct s_140a03670_0 *)(v74)), ((struct s_140a03670_0 *)(((char *)((void *)v74)) + ((uint32_t)v73 << 4))), v73);
    }
    a1->f0x0_8 = 1;
    return;
}

void sub_142a233e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146976fc8;
    return;
}
