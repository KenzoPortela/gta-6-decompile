#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bd70.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_140071900.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140092ca0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/system/system_14048a150.h"
#include "americas/src/sub_story/game/scene/scene_1406e7a50.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/system/system_140f3c150.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/audio/audio_1420cb960.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a520.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a560.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144373620.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438edc0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144976e90.h"
#include "americas/src/sub_story/game/network/network_144977340.h"
#include "americas/src/sub_story/game/network/network_1449788e0.h"
#include "americas/src/sub_story/game/network/network_1449789a0.h"
#include "americas/src/sub_story/game/network/network_144978be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/physics/physics_144ed2a00.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/task/ai_145041cc0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450778b0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/physics/physics_145077ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0e90.h"
#include "americas/src/sub_story/game/network/network_14522f660.h"
#include "americas/src/sub_story/game/renderer/renderer_1456aaa50.h"
#include "americas/src/sub_story/game/system/system_1456aaa80.h"

void sub_14019c160(struct s_14019c160_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    a1->f0xbe0_32 = a4;
    a1->f0xbd8_64 = (uint64_t)a2;
    a1->f0xbe4_32 = 0;
    a1->f0xbe7_32 = 0;
    sub_14019c1c0(((struct s_14019c1c0_0 *)(a1)), a1, a3);
    sub_14019e4e0(((struct s_14019e4e0_0 *)(((char *)((void *)a1)) + 2496)), ((uint64_t)(((char *)(a2)) + 376)));
    sub_1450626d0(((char *)((void *)a1)) + 2992); return;
}

void sub_14019c1c0(struct s_14019c1c0_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x9a0_64 = (uint64_t)a2;
    a1->f0x9a8_64 = a3;
    return;
}

int8_t sub_14019c1d0(struct s_14019c1d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t local_1c;

    sub_144df8490(&local_1c, a2);
    return sub_14505d5b0(local_1c, a3, a1->f0x399_8, ((void *)(a1->f0x3a0_64)), a1->f0x2e9_8, a1->f0x2f0_64);
}

struct s_14019c230_0 *sub_14019c230(struct s_14019c230_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x0_64 = 3;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0xffffffff;
    a1->f0x11c_64 = 0;
    sub_14019d670(a1, a2, a3);
    return a1;
}

void sub_14019c270(struct s_14019c270_0 *a1)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (void *)a1->f0xbd0_64;
    if (v1 != NULL) {
        *(uint64_u *)v1 = 6;
        sub_1401a05d0(v1);
    }
    v2 = (void *)a1->f0x9c8_64;
    a1->f0x9c4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 2512 != (uint64_t)v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x9c0_32 = 6;
    a1->f0x9c8_64 = 0;
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 304;
        v6 = 0;
        do {
            *(uint64_u *)(((char *)(v3)) + v6) = 3;
            v6 = v6 + 304;
        } while (v5 != v6);
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 32 != (uint64_t)v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x0_32 = 8;
    a1->f0x10_64 = 0;
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee3c8)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee3c8)), a1); return;
}

void sub_14019c380(struct s_14019c380_0 *a1, uint64_t a2)
{
    a1->f0x38_64 = a2;
    return;
}

float class_14633c140::vf30()
{
    struct s_14019c390_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_14019c390_32 *)this->vt->vf8(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->vt->vf5(this);
        if (v2 == 0) {
            return 1.0f;
        }
        v3 = (void *)(v2 + 108);
    } else {
        v3 = (void *)(v1->f0x8_64 + 28);
    }
    return *(float_u *)v3 + 1.0f;
}

void sub_14019c3e0(struct s_14019c3e0_0 *a1, struct s_14019c3e0_1 *a2, struct s_14019c3e0_2 *a3)
{
    struct s_14019c3e0_32 *v1;
    struct s_14019c3e0_33 *v2;
    uint64_t v3, v4, v7, v9, v11, v12;
    struct s_14019c3e0_2 *v5, *v8, *v10;
    uint32_t v6, v14;
    struct s_14019c3e0_35 *v13;
    struct s_14019c3e0_36 *v15;
    uint8_t local_58[28];

    v1 = (struct s_14019c3e0_32 *)a3->f0x3b30_64;
    v2 = (struct s_14019c3e0_33 *)v1->f0x0_64;
    if (v2->f0x79_8 != 255 || v2->f0x7e_8 != 255) {
        v3 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x8_32 = v3;
        v4 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a3, (uint8_t)v4, 0);
        v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_58[8]));
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_58[24] << 2)), (uint32_t)v4, 0, &g_14669fee0);
        a2->f0x0_64 = v6 == -1 ? 0 : (uint64_t)v5;
        a2->f0x8_32 = v6;
        v7 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a3->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_58))->ctor_2(a3, (uint8_t)v7, 1);
        v8 = ((struct class_146696f80 *)(*(ptr_u *)&local_58[8]));
        v9 = VCALL(v8, 4)(v8, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_58[24] << 2)), (uint32_t)v7, 1, &g_14669fee0);
        v10 = (uint32_t)v9 == -1 ? NULL : v8;
    } else {
        if (v2->f0x7a_8 == 255 && v2->f0x7c_8 == 255) {
            if (v2->f0x7f_8 == 255) {
                return;
            }
            v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
            a1->f0x0_64 = (uint64_t)a3;
            a1->f0x8_32 = v11;
            return;
        }
        v12 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v1->f0x10_64 + 128))), 0x8133de19);
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x8_32 = v12;
        sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v13 = (struct s_14019c3e0_35 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 4))(a3, v13->f0x30_32);
        a2->f0x0_64 = v14 == -1 ? 0 : (uint64_t)a3;
        a2->f0x8_32 = v14;
        sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v15 = (struct s_14019c3e0_36 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v9 = VCALL(a3, 4)(a3, v15->f0x34_32);
        v10 = (uint32_t)v9 == -1 ? NULL : a3;
    }
    a2->f0x10_64 = (uint64_t)v10;
    a2->f0x18_32 = v9;
    return;
}

uint64_t sub_14019c5c0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return sub_14019c5d0(a1, a2, a3);
}

uint64_t sub_14019c5d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 0;
    }
    return ((uint64_t)(sub_144e03080(((void *)(a2)), a3)));
}

uint64_t class_1465eab60__vf4(struct class_1465eab60 *self)
{
    return sub_144dfa660(((struct class_1465eac40 *)(self->f0x8_64)));
}

void sub_14019c600(void *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2;

    v1 = as_f32(a5);
    if (a4 <= 1) {
        v2 = (uint64_t)a1 + ((int64_t)(int32_t)(a2 != 0 ? (uint32_t)a3 : (uint32_t)(a3 + 2)) << 3) + ((uint64_t)a4 << 2);
        *(float_u *)v2 = v1 + *(float_u *)v2;
    }
    return;
}

void sub_14019c630(struct s_14019c630_0 *a1, struct s_145063db0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v13, v14, v28, v35, v37, v45, v51, v53;
    struct s_145063db0_1 *v2, *v3, *v10;
    struct s_14019c630_0 *v4, *v22;
    struct s_145063db0_1 *v7;
    int64_t v9, v19;
    void *v11, *v15, *v16, *v40, *v41, *v42, *v57;
    uint32_t v12, v23, v25, v26, v33, v34, v43, v50;
    uint128_t v17, v30, v38, v47, v54;
    struct s_14019c630_39 *v18;
    v256_t v20, v32, v49, v56;
    struct s_14019c630_32 *v21, *v24, *v31, *v48;
    struct s_14019c630_35 *v27, *v29;
    struct s_14019c630_37 *v36;
    struct s_14019c630_34 *v39;
    struct s_14019c630_33 *v44, *v46;
    struct s_14019c630_36 *v52;
    struct s_14019c630_38 *v55;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[12];
    uint8_t local_1a0[40];
    uint8_t local_178[16];
    uint8_t local_130[152];
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 10031), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144977340(((uint64_t)(local_178)), a1, a2);
                v3 = ((struct s_14019c630_0 *)(*(ptr_u *)local_178));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_178[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14019c630(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14019c630(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 10032) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 / 608;
        v6 = v1 / 304;
        v7 = ((struct s_14019c630_0 *)(((char *)((void *)a1)) + v5 * 304 - 304));
        v8 = v5 + 1;
        do {
            v9 = v8 - 2;
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v7);
            sub_144976e90(a1, v9, v6, ((uint64_t)(local_178)));
            v8 = v8 - 1;
            v7 = ((struct s_14019c630_0 *)(((char *)((void *)v7)) - 304));
        } while (v8 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 305), 1)) {
            return;
        }
        local_1b8 = (uint64_t)a1 + 224;
        do {
            v10 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) - 304));
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v10);
            if ((void *)a1 == v10) goto continue_14019cc81;
            v11 = ((char *)((void *)a2)) - 300;
            *(uint32_u *)v11 = 0;
            v12 = a1->f0x4_32;
            if (v12 == 0) goto continue_14019cc81;
            if (__builtin_expect(!!(*(uint32_u *)v10 < v12), 0)) {
                *(uint32_u *)v10 = v12;
            }
            v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 6);
            v14 = 0;
            do {
                v15 = ((char *)((void *)a1)) + v14;
                v16 = ((char *)((void *)a2)) + v14;
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v16 - 296)))->ctor(((struct s_14169f970_2 *)(((char *)(v15)) + 8)));
                v17 = *(uint128_u *)(((char *)(v15)) + 52);
                *(uint128_u *)(((char *)(v16)) - 264) = *(uint128_u *)(((char *)(v15)) + 40);
                *(uint128_u *)(((char *)(v16)) - 252) = v17;
                sub_144df8490(((char *)(v16)) - 236, *(uint32_u *)(((char *)(v15)) + 68));
                v14 = v14 + 72;
                *(uint32_u *)(((char *)(v16)) - 232) = *(uint32_u *)(((char *)(v15)) + 72);
                *(uint8_t *)(((char *)(v16)) - 228) = *(uint8_t *)(((char *)(v15)) + 76);
            } while (v13 != v14);
            *(uint32_u *)v11 = v12;
        continue_14019cc81:
            v18 = (struct s_14019c630_39 *)local_1b8;
            v19 = (uint64_t)v10 - (uint64_t)a1;
            *(uint32_u *)(((char *)((void *)a2)) - 16) = v18->f0x40_32;
            v20 = *(v256_u *)v18;
            *(v256_u *)(((char *)((void *)a2)) - 48) = *(v256_u *)(((char *)((void *)v18)) + 32);
            *(v256_u *)(((char *)((void *)a2)) - 80) = v20;
            sub_144976e90(a1, 0, (v19 >> 4) * -8737931403336103397, ((uint64_t)(local_178)));
            a2 = v10;
        } while (v19 > 304);
        return;
    }
L_b1:
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        return;
    }
    v21 = ((struct s_14019c630_0 *)(((char *)((void *)a1)) + 304));
    if ((void *)v21 == a2) {
        return;
    }
    *(ptr_u *)&local_1a0[32] = a2;
    local_1c0 = (uint64_t)a1 + 224;
    *(ptr_u *)&local_1a0[16] = ((char *)((void *)a1)) + 72;
    *(ptr_u *)&local_1a0[24] = local_98;
    v22 = a1;
    do {
        sub_145063db0(((struct s_14019c630_0 *)(local_178)), v21);
        sub_144dfa150(local_178, local_1a0);
        v23 = *(uint32_u *)&local_1a0[8];
        sub_144dfa150(a1, local_1b0);
        local_1b8 = (uint64_t)v21;
        if (__builtin_expect(!!(v23 >= *(uint32_u *)&local_1b0[8]), 0)) {
            v24 = ((struct s_14019c630_0 *)(((char *)((void *)v21)) - 304));
            sub_144dfa150(local_178, local_1a0);
            v25 = *(uint32_u *)&local_1a0[8];
            sub_144dfa150(v24, local_1b0);
            if (v25 < *(uint32_u *)&local_1b0[8]) {
                for (;;) {
                    v21->f0x4_32 = 0;
                    v26 = *(uint32_u *)(((char *)((void *)v21)) - 300);
                    if (v26 == 0) goto continue_14019c892;
                    if (v21->f0x0_32 < v26) {
                        v21->f0x0_32 = v26;
                    }
                    v27 = ((struct s_14019c630_33 *)(((char *)((void *)v21)) + 8));
                    v28 = ((uint64_t)v26 << 3) + ((uint64_t)v26 << 6);
                    do {
                        v29 = ((struct s_14019c630_33 *)(((char *)((void *)v27)) + 72));
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)v27))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v27)) - 304)));
                        v30 = *(uint128_u *)(((char *)((void *)v27)) - 260);
                        *(uint128_u *)(((char *)((void *)v27)) + 32) = *(uint128_u *)(((char *)((void *)v27)) - 272);
                        *(uint128_u *)(((char *)((void *)v27)) + 44) = v30;
                        sub_144df8490(((char *)((void *)v27)) + 60, *(uint32_u *)(((char *)((void *)v27)) - 244));
                        v27->f0x40_32 = *(uint32_u *)(((char *)((void *)v27)) - 240);
                        v27->f0x44_8 = *(uint8_t *)(((char *)((void *)v27)) - 236);
                        v27 = v29;
                        v28 = v28 - 72;
                    } while (v28 != 0);
                    v21->f0x4_32 = v26;
                continue_14019c892:
                    v31 = ((struct s_14019c630_0 *)(((char *)((void *)v24)) - 304));
                    v21->f0x120_32 = *(uint32_u *)(((char *)((void *)v21)) - 16);
                    v32 = *(v256_u *)(((char *)((void *)v21)) - 80);
                    *(v256_u *)(((char *)((void *)v21)) + 256) = *(v256_u *)(((char *)((void *)v21)) - 48);
                    *(v256_u *)(((char *)((void *)v21)) + 224) = v32;
                    sub_144dfa150(local_178, local_1a0);
                    v33 = *(uint32_u *)&local_1a0[8];
                    sub_144dfa150(v31, local_1b0);
                    if (v33 < *(uint32_u *)&local_1b0[8]) {
                        v21 = v24;
                        v24 = v31;
                    } else {
                        break;
                    }
                }
                v21 = v24;
            }
            if (__builtin_expect(!!((void *)local_178 != v21), 0)) {
                v21->f0x4_32 = 0;
                v34 = *(uint32_u *)&local_178[4];
                if (__builtin_expect(!!(v34 != 0), 0)) {
                    if (v21->f0x0_32 < v34) {
                        v21->f0x0_32 = v34;
                    }
                    v35 = (uint64_t)local_130;
                    v36 = ((struct s_1400554e0_0 *)(((char *)((void *)v21)) + 72));
                    v37 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v36 - 64)))->ctor(((struct s_14169f970_2 *)(v35 - 64)));
                        v38 = *(uint128_u *)(v35 - 20);
                        *(uint128_u *)(((char *)((void *)v36)) - 32) = *(uint128_u *)(v35 - 32);
                        *(uint128_u *)(((char *)((void *)v36)) - 20) = v38;
                        sub_144df8490(((char *)((void *)v36)) - 4, *(uint32_u *)(v35 - 4));
                        v36->f0x0_32 = *(uint32_u *)v35;
                        v36->f0x4_8 = *(uint8_t *)(v35 + 4);
                        v35 = v35 + 72;
                        v36 = ((struct s_1400554e0_0 *)(((char *)((void *)v36)) + 72));
                        v37 = v37 - 72;
                    } while (v37 != 0);
                    v21->f0x4_32 = v34;
                }
            }
            v39 = ((struct s_1400df830_33 *)(((char *)((void *)v21)) + 224));
        } else {
            v40 = ((char *)((void *)v22)) + 608;
            do {
                v41 = ((char *)(v40)) - 300;
                *(uint32_u *)v41 = 0;
                v42 = ((char *)(v40)) - 304;
                v43 = *(uint32_u *)(((char *)((void *)v21)) - 300);
                if (v43 == 0) goto continue_14019c7a1;
                if (*(uint32_u *)v42 < v43) {
                    *(uint32_u *)v42 = v43;
                }
                v44 = ((struct s_14019c630_33 *)(((char *)(v40)) - 296));
                v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 6);
                do {
                    v46 = ((struct s_14019c630_33 *)(((char *)((void *)v44)) + 72));
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)v44))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v44)) - 304)));
                    v47 = *(uint128_u *)(((char *)((void *)v44)) - 260);
                    *(uint128_u *)(((char *)((void *)v44)) + 32) = *(uint128_u *)(((char *)((void *)v44)) - 272);
                    *(uint128_u *)(((char *)((void *)v44)) + 44) = v47;
                    sub_144df8490(((char *)((void *)v44)) + 60, *(uint32_u *)(((char *)((void *)v44)) - 244));
                    v44->f0x40_32 = *(uint32_u *)(((char *)((void *)v44)) - 240);
                    v44->f0x44_8 = *(uint8_t *)(((char *)((void *)v44)) - 236);
                    v44 = v46;
                    v45 = v45 - 72;
                } while (v45 != 0);
                *(uint32_u *)v41 = v43;
            continue_14019c7a1:
                *(uint32_u *)(((char *)(v40)) - 16) = *(uint32_u *)(((char *)((void *)v21)) - 16);
                v48 = ((struct s_14019c630_0 *)(((char *)((void *)v21)) - 304));
                v49 = *(v256_u *)(((char *)((void *)v21)) - 80);
                *(v256_u *)(((char *)(v40)) - 48) = *(v256_u *)(((char *)((void *)v21)) - 48);
                *(v256_u *)(((char *)(v40)) - 80) = v49;
                v40 = v42;
                v21 = v48;
            } while ((void *)v21 != a1);
            if (__builtin_expect(!!((void *)local_178 == a1), 1)) {
                v39 = (struct s_14019c630_34 *)local_1c0;
                goto continue_b35;
            }
            a1->f0x4_32 = 0;
            v50 = *(uint32_u *)&local_178[4];
            if (v50 == 0) {
                v39 = (struct s_14019c630_34 *)local_1c0;
                goto continue_b35;
            }
            if (a1->f0x0_32 < v50) {
                a1->f0x0_32 = v50;
            }
            v51 = (uint64_t)local_130;
            v52 = ((struct s_1400554e0_0 *)(*(ptr_u *)&local_1a0[16]));
            v53 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v52 - 64)))->ctor(((struct s_14169f970_2 *)(v51 - 64)));
                v54 = *(uint128_u *)(v51 - 20);
                *(uint128_u *)(((char *)((void *)v52)) - 32) = *(uint128_u *)(v51 - 32);
                *(uint128_u *)(((char *)((void *)v52)) - 20) = v54;
                sub_144df8490(((char *)((void *)v52)) - 4, *(uint32_u *)(v51 - 4));
                v52->f0x0_32 = *(uint32_u *)v51;
                v52->f0x4_8 = *(uint8_t *)(v51 + 4);
                v51 = v51 + 72;
                v52 = ((struct s_1400554e0_0 *)(((char *)((void *)v52)) + 72));
                v53 = v53 - 72;
            } while (v53 != 0);
            v39 = (struct s_14019c630_34 *)local_1c0;
            a1->f0x4_32 = v50;
        }
    continue_b35:
        v55 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1a0[24]));
        v22 = (struct s_14019c630_0 *)local_1b8;
        v39->f0x40_32 = v55->f0x40_32;
        v21 = ((struct s_14019c630_0 *)(((char *)((void *)v22)) + 304));
        v56 = *(v256_u *)v55;
        v57 = *(ptr_u *)&local_1a0[32];
        *(v256_u *)(((char *)((void *)v39)) + 32) = *(v256_u *)(((char *)((void *)v55)) + 32);
        *(v256_u *)v39 = v56;
    } while (v21 != v57);
    return;
}

uint64_t class_14669ab70::vf1(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint128_t v1;
    uint32_t v2;
    struct s_14019cd00_32 *v3;
    uint64_t v4;
    void *v5, *v6, *v7;
    uint32_t local_58;
    uint8_t local_49;

    v1 = ((uint128_t)a8 << 64) | a7;
    v2 = a6;
    this->f0x20_64 = a3;
    v3 = (struct s_14019cd00_32 *)a10;
    v4 = a9;
    v5 = (void *)a11;
    v6 = (void *)a5;
    *(uint128_t *)(((char *)((void *)this)) + 0x5780) = v1;
    v7 = (void *)(uint64_t)this->vt;
    local_58 = v2;
    ((struct class_14669ab70_vtbl *)v7)->vf13__purecall(this, v1);
    this->sub_1448e1720(((struct s_1448e1720_1 *)(v3->f0x10_64)));
    sub_14522f660(((struct s_140fc7980_0 *)(((char *)((void *)this)) + 0x61c0)), *(uint8_t *)v6, v2);
    this->f0x6384_8 = (this->f0x6384_8 & 0xfd) | ((*(uint8_t *)v5 << 1) & 2);
    local_49 = *(uint8_t *)v6;
    return this->vt->vf9(this, a4, v4, &local_49);
}

void sub_14019cdd0(struct s_14019cdd0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v16, *v34, *v35;
    uint64_t v2, v3, v7, v10, v11, v14, v20, v30, v33, v39, v40, v41, v42;
    uint32_t v4, v8, v15, v17, v18, v21, v23, v25;
    struct s_14019cdd0_33 *v5;
    struct s_14019cdd0_36 *v9;
    struct s_14019cdd0_37 *v12;
    uint8_t v13;
    bool v19, v22, v27, v32;
    uint64_t v24, v26, v28, v29, v31;
    struct s_1407ffb40_3 *v36;
    struct s_1400c7c00_0 *v37;
    struct s_14019cdd0_38 *v38;
    struct s_14438ede0_2 *v43;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(ptr_u *)(a1->f0x298_64 + 24);
    v2 = VCALL(v1, 2)(v1);
    if (a1->f0x4_32 <= a2) {
        return;
    }
    local_64 = v2;
    v3 = a2;
    v4 = v2;
    do {
        v5 = ((struct s_14019cdd0_33 *)(*(ptr_u *)(a1->f0x8_64 + (v3 << 3))));
        if (v5->f0x1c_32 != 0) goto continue_b36;
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x0_64 + 8) + 24);
        v7 = VCALL(v6, 2)(v6, 0xffffffff00000000);
        v8 = v5->f0x20_32;
        if ((uint32_t)v7 == v4 && v8 == 0) goto continue_b36;
        v9 = (struct s_14019cdd0_36 *)a1->f0x290_64;
        if (sub_14505db30(v9->f0x10_32, ((void *)(v9->f0x18_64)), (uint32_t)v7) != 0) goto continue_b36;
        if (v8 == 2) {
            v10 = 0xffffffff00000000;
        } else {
            v11 = ((uint64_t)(sub_1401b9ce0(((struct s_14019cdd0_34 *)(v5->f0x0_64)), v5->f0x1c_32)));
            *(uint64_u *)&local_60[24] = v11;
            if (v11 != 0) {
                v12 = (struct s_14019cdd0_37 *)VCALL(v6, 3)(v6);
                if (v12 != NULL) {
                    v13 = *(uint8_t *)(((char *)((void *)v12)) + *(uint8_t *)&g_14a952378 + 192);
                    if (v13 != 255) {
                        v14 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)v13 << 3) + 16);
                        *(uint64_u *)&local_60[16] = v14;
                        if (v14 != 0) {
                            if (v5->f0x10c_8 == 1) {
                                VCALL(v6, 38)(v6);
                            }
                            v15 = v12->f0x90_32;
                            *(ptr_u *)&local_60[8] = ((char *)((void *)v12)) + 144;
                            v16 = ((char *)((void *)v12)) + 144;
                            for (;;) {
                            continue_b14:
                                if ((v15 & 0x1ff0000) == 0) {
                                    v17 = v15 + 1;
                                    v18 = atomic_cas32((uint64_t)v16, v15, v17);
                                    v19 = v15 == v18;
                                    if (v15 == v18) break;
                                    v15 = v19 ? (uint64_t)v15 : (uint64_t)v18;
                                } else {
                                    v20 = v15;
                                    v21 = atomic_cas32((uint64_t)v16, v15, v15 + 256);
                                    v22 = v15 == v21;
                                    if (v15 != v21) {
                                        v15 = v22 ? v20 : (uint64_t)v21;
                                        continue;
                                    }
                                    v23 = ((uint32_t)v12->f0x98_64 >> 7) & 0xffffff;
                                    v24 = v12->f0x98_64;
                                    v25 = v23;
                                    while (v25 != 0) {
                                        if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                                            pause();
                                            v24 = v12->f0x98_64;
                                        } else {
                                            v26 = atomic_cas64((uint64_t)&v12->f0x98_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                                            v27 = v24 == v26;
                                            v28 = v27 ? v24 : v26;
                                            if (v24 == v28) {
                                                v15 = v20;
                                                goto continue_b14;
                                            }
                                            v24 = v28;
                                        }
                                        v25 = v25 - 1;
                                    }
                                    v29 = v12->f0x98_64;
                                    do {
                                        *(uint64_u *)local_60 = v29;
                                        for (; v29 <= 4294967295; v29 = *(uint64_u *)local_60) {
                                            v30 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(((char *)((void *)v12)) + 152, 1, local_60, 0);
                                            v16 = *(ptr_u *)&local_60[8];
                                            if (__builtin_expect(!!((uint8_t)v30 != 0), 1)) {
                                                v15 = v20;
                                                goto continue_b14;
                                            }
                                        }
                                        v31 = atomic_cas64((uint64_t)&v12->f0x98_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                                        v32 = v29 == v31;
                                        v29 = v32 ? v29 : v31;
                                    } while (*(uint64_u *)local_60 != (uint64_t)v29);
                                    v15 = v20;
                                }
                            }
                            if (v8 == 0) {
                                v33 = sub_140005970(((uint64_t)v17 & 0xffffffffffffff00) | a1->f0x2a8_8);
                                v34 = *(ptr_u *)&g_14a9b1b48;
                                v35 = *(ptr_u *)v34;
                                v36 = (struct s_1407ffb40_3 *)((fn_t)*(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint8_t)v33 << 3) + 536))(v34, *(uint64_u *)&local_60[16], v35, 0xffffffff00000000);
                                sub_1407ffb40(((struct s_1407ffbf0_0 *)(a1->f0x290_64)), (uint32_t)v7, ((struct s_1400535c0_34 *)(*(uint64_u *)&local_60[24])), v36, *(uint64_u *)&local_60[8]);
                                v4 = local_64;
                                goto continue_b36;
                            }
                            v37 = ((struct s_1400c7c00_0 *)(*(ptr_u *)&local_60[16]));
                            v38 = (struct s_14019cdd0_38 *)sub_1400c7c00(v37);
                            sub_1407ffb40(((struct s_1407ffbf0_0 *)(a1->f0x290_64)), (uint32_t)v7, ((struct s_1400535c0_34 *)(*(uint64_u *)&local_60[24])), ((struct s_140034e90_1 *)(v38)), *(uint64_u *)&local_60[8]);
                            v39 = v38->f0x0_64;
                            v40 = sub_14048a150(v37);
                            v4 = local_64;
                            if (v39 != *(uint64_u *)v40) goto continue_b36;
                            sub_145041cc0(v5, 0);
                            goto continue_b36;
                        }
                    }
                }
            }
            sub_145041cc0(v5, 2);
            v4 = local_64;
            v5->f0x10c_8 = 0;
            v10 = 2;
        }
        v41 = VCALL(v6, 11)(v6, v10);
        if (v41 != 0) {
            sub_1406e7a50(((struct s_1406e7a60_0 *)(a1->f0x290_64)), (uint32_t)v7, v41);
        } else {
            v42 = VCALL(v6, 5)(v6);
            if (v42 == 0) {
                v43 = (struct s_14438ede0_2 *)VCALL(v6, 3)(v6);
                if (v43 == NULL) goto continue_b36;
                sub_14438edc0(((struct s_14438ede0_0 *)(a1->f0x290_64)), (uint32_t)v7, v43, v5->f0x108_32);
                goto continue_b36;
            }
            sub_1406e7a50(((struct s_1406e7a60_0 *)(a1->f0x290_64)), (uint32_t)v7, v42);
        }
    continue_b36:
        v3 = v3 + 1;
    } while (v3 < a1->f0x4_32);
    return;
}

void sub_14019d120(struct s_14019d120_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v24, *v25, *v26, *v27;
    struct s_14019d120_32 *v2;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v28, v29;

    v1 = (void *)a6;
    v2 = (struct s_14019d120_32 *)a5;
    v3 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)a3;
    v4 = *(uint128_t *)v2;
    a1->f0xc0_32 = a4;
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 16);
    v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v9 = v_fadd32x4(v6, v6);
    v10 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v11 = v_fadd32x4(v10, v10);
    v12 = v2->f0xc_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fneg32x4(v13);
    v15 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v7))), v_fmuladd32x4(v14, v11, v_fneg32x4(v5)));
    v16 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v14, v17, v_fmul32x4(v7, v9));
    v19 = v_fmuladd32x4(v8, v9, v_fmul32x4(v16, v13));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v8, v_fneg32x4(v_fmuladd32x4(v7, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v21 = v_shuffle32x4(v18, v_shuffle32x4(v20, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v22 = v_shuffle32x4(v19, v_shuffle32x4(v18, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v20, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    v24 = ((char *)((void *)a1)) + 208;
    *(uint128_t *)v24 = v21;
    v25 = ((char *)((void *)a1)) + 224;
    *(uint128_t *)v25 = v22;
    v26 = ((char *)((void *)a1)) + 240;
    *(uint128_t *)v26 = v23;
    v27 = ((char *)((void *)a1)) + 256;
    v28 = *(uint32_u *)v1;
    *(uint128_t *)v27 = v15;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    *(uint128_t *)v24 = v_fmul32x4(v21, v29);
    *(uint128_t *)v25 = v_fmul32x4(v22, v29);
    *(uint128_t *)v26 = v_fmul32x4(v23, v29);
    *(uint128_t *)v27 = v_fmul32x4(v29, v15);
    return;
}

void sub_14019d290(struct s_14019d290_0 *a1, uint64_t a2, struct s_14019d290_2 *a3, struct s_14019d290_3 *a4)
{
    uint16_t v1, v5, v7, v17, v18, v24, v26, v28, v38, v39, v45;
    struct s_14019d290_32 *v2, *v19, *v40;
    uint64_t v3, v9, v15, v20, v21, v30, v36, v41, v42;
    uint32_t v4, v13, v14, v16, v25, v34, v35, v37;
    void *v6, *v8, *v10, *v11, *v12, *v22, *v23, *v27, *v29, *v31, *v32, *v33, *v43, *v44;
    uint8_t local_98[48];
    uint8_t local_68[64];

    v1 = a1->f0x2_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14019d290_32 *)a1->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    while (v2->f0x0_64 != a2) {
        if (__builtin_expect(!!(v3 == 16), 1)) {
            return;
        }
        v2 = ((struct s_14019d290_32 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 16;
    }
    v4 = a3->f0x8_32;
    if (v4 != 0) {
        v5 = v2->f0xa_16;
        v6 = ((char *)((void *)a1)) + 80;
        if (v5 == 0) {
            v7 = a1->f0x52_16;
            v2->f0x8_16 = v7;
            v8 = (void *)a3->f0x0_64;
            sub_144375410(((struct s_144375410_0 *)(v6)), ((void *)(((uint32_t)v7 << 2) + a1->f0x58_64)), v8, ((char *)(v8)) + ((uint64_t)v4 << 2));
            v2->f0xa_16 = v2->f0xa_16 + a3->f0x8_16;
        } else {
            v9 = (uint32_t)v5 << 2;
            v10 = (void *)(((uint32_t)v2->f0x8_16 << 2) + a1->f0x58_64);
            *(uint32_u *)&local_98[44] = 16;
            v11 = (void *)a3->f0x0_64;
            v12 = ((char *)(v11)) + ((uint64_t)v4 << 2);
            v13 = 0;
            do {
                v14 = *(uint32_u *)v11;
                v15 = 0;
                while (*(uint32_u *)(((char *)(v10)) + v15) != v14) {
                    v15 = v15 + 4;
                    if (v9 == v15) {
                        v16 = v13 + 1;
                        *(uint16_u *)&local_98[46] = v16;
                        *(uint32_u *)(local_98 + ((uint64_t)(uint16_t)v13 << 2) + 48) = v14;
                        v13 = v16;
                        break;
                    }
                }
                v11 = ((char *)(v11)) + 4;
            } while (v11 != v12);
            if ((uint16_t)v13 != 0) {
                sub_144375410(((struct s_144375410_0 *)(v6)), v10, local_68, local_68 + ((uint64_t)(uint16_t)v13 << 2));
                v17 = *(uint16_u *)&local_98[46];
                v2->f0xa_16 = v2->f0xa_16 + v17;
                v18 = a1->f0x2_16;
                if (v18 != 0) {
                    v19 = (struct s_14019d290_32 *)a1->f0x8_64;
                    v20 = (uint32_t)v18 << 4;
                    v21 = 0;
                    do {
                        v22 = ((char *)((void *)v19)) + v21;
                        if (*(uint16_u *)(((char *)(v22)) + 10) == 0) goto continue_14019d39a;
                        v23 = ((char *)(v22)) + 8;
                        v24 = *(uint16_u *)v23;
                        if (v24 > v2->f0x8_16) {
                            *(uint16_u *)v23 = v24 + v17;
                        }
                    continue_14019d39a:
                        v21 = v21 + 16;
                    } while (v20 != v21);
                }
            }
        }
    }
    v25 = a4->f0x8_32;
    if (v25 == 0) {
        return;
    }
    v26 = v2->f0xe_16;
    v27 = ((char *)((void *)a1)) + 144;
    if (v26 == 0) {
        v28 = a1->f0x92_16;
        v2->f0xc_16 = v28;
        v29 = (void *)a4->f0x0_64;
        sub_1443755b0(((struct s_144375410_0 *)(v27)), ((void *)(((uint32_t)v28 << 2) + a1->f0x98_64)), v29, ((char *)(v29)) + ((uint64_t)v25 << 2));
        v2->f0xe_16 = v2->f0xe_16 + a4->f0x8_16;
    } else {
        v30 = (uint32_t)v26 << 2;
        v31 = (void *)(((uint32_t)v2->f0xc_16 << 2) + a1->f0x98_64);
        *(uint32_u *)&local_98[44] = 16;
        v32 = (void *)a4->f0x0_64;
        v33 = ((char *)(v32)) + ((uint64_t)v25 << 2);
        v34 = 0;
        do {
            v35 = *(uint32_u *)v32;
            v36 = 0;
            while (*(uint32_u *)(((char *)(v31)) + v36) != v35) {
                v36 = v36 + 4;
                if (v30 == v36) {
                    v37 = v34 + 1;
                    *(uint16_u *)&local_98[46] = v37;
                    *(uint32_u *)(local_98 + ((uint64_t)(uint16_t)v34 << 2) + 48) = v35;
                    v34 = v37;
                    break;
                }
            }
            v32 = ((char *)(v32)) + 4;
        } while (v32 != v33);
        if ((uint16_t)v34 == 0) {
            return;
        }
        sub_1443755b0(((struct s_144375410_0 *)(v27)), v31, local_68, local_68 + ((uint64_t)(uint16_t)v34 << 2));
        v38 = *(uint16_u *)&local_98[46];
        v2->f0xe_16 = v2->f0xe_16 + v38;
        v39 = a1->f0x2_16;
        if (v39 == 0) {
            return;
        }
        v40 = (struct s_14019d290_32 *)a1->f0x8_64;
        v41 = (uint32_t)v39 << 4;
        v42 = 0;
        do {
            v43 = ((char *)((void *)v40)) + v42;
            if (*(uint16_u *)(((char *)(v43)) + 14) == 0) goto continue_14019d4b0;
            v44 = ((char *)(v43)) + 12;
            v45 = *(uint16_u *)v44;
            if (v45 > v2->f0xc_16) {
                *(uint16_u *)v44 = v45 + v38;
            }
        continue_14019d4b0:
            v42 = v42 + 16;
        } while (v41 != v42);
    }
    return;
}

int8_t class_14633c140::vf27(uint32_t a2, struct s_1400ca9a0_35 *a3)
{
    uint64_t v1, v2, v3, v13, v22;
    void *v4, *v14;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21;
    struct s_1450615c0_0 *v12;
    uint8_t local_30[9];

    if (__builtin_expect(!!(a2 > 4), 0)) {
        return 0;
    }
    v1 = sub_1450c0e90(a3->f0x28_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)*(uint8_t *)&g_1492e3528 << 1;
    v3 = v2 * 3;
    v4 = (void *)(v1 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (__builtin_expect(!!(v5 == 30), 0)) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return 0;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_140067d10_33 *)(*(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160)));
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_1450c0e90(this->f0x28_32);
    if (v13 == 0) {
        return 0;
    }
    v14 = (void *)(v13 + v3);
    v15 = *(uint8_t *)(((char *)(v14)) + 24);
    if (__builtin_expect(!!(v15 == 30), 0)) {
        v16 = *(uint8_t *)(((char *)(v14)) + 25);
        if (v16 != 30) {
            v17 = v16;
        } else {
            v18 = *(uint8_t *)(((char *)(v14)) + 26);
            if (v18 != 30) {
                v17 = v18;
            } else {
                v19 = *(uint8_t *)(((char *)(v14)) + 27);
                if (v19 != 30) {
                    v17 = v19;
                } else {
                    v20 = *(uint8_t *)(((char *)(v14)) + 28);
                    if (v20 != 30) {
                        v17 = v20;
                    } else {
                        v21 = *(uint8_t *)(((char *)(v14)) + 29);
                        if (v21 == 30) {
                            v22 = 0;
                            goto L_b7;
                        }
                        v17 = v21;
                    }
                }
            }
        }
    } else {
        v17 = v15;
    }
    v22 = *(uint64_u *)(v13 + ((uint64_t)v17 << 3) + 160);
L_b7:
    *(uint64_u *)local_30 = v22;
    *(uint8_t *)&local_30[8] = 0;
    sub_1450615c0(v12, ((fn_t)(sub_14019d640)), ((uint64_t)(local_30)), a2);
    return *(uint8_t *)&local_30[8];
}

int8_t sub_14019d640(uint64_t a1, struct s_14019d640_1 *a2)
{
    uint8_t v1;

    v1 = (a2->f0x0_64 == a1) | a2->f0x8_8;
    a2->f0x8_8 = v1;
    return v1 ^ 1;
}

struct s_14019d650_0 *sub_14019d650(struct s_14019d650_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 1;
    a1->f0x4_32 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return a1;
}

void sub_14019d670(struct s_14019d670_0 *a1, void *a2, uint64_t a3)
{
    struct s_14019d670_32 *v1;
    uint32_t v2, v5, v8, v11;
    void *v3, *v6, *v9, *v12;
    uint64_t v4;
    uint128_t v7, v10, v13;
    uint8_t local_80[32];
    uint8_t local_60[37];

    *(uint128_u *)&a1->f0xe0_64 = *(uint128_u *)a2;
    v1 = (struct s_14019d670_32 *)a1->f0xe0_64;
    v2 = a1->f0xe8_32;
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v1->f0x8_64)))) {
        *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 240;
        v4 = VCALL(v1, 30)(v1, v2);
        VCALL(v1, 33)(v1, (uint32_t)v4, v3);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v5 = a1->f0x4_32;
    v6 = ((char *)((void *)a1)) + (uint64_t)v5 * 72;
    a1->f0x4_32 = v5 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v6 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v7 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v6)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v6)) + 52) = v7;
    sub_144df8490(((char *)(v6)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v6)) + 72) = *(uint32_u *)&local_60[32];
    *(uint8_t *)(((char *)(v6)) + 76) = *(uint8_t *)&local_60[36];
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v8 = a1->f0x4_32;
    v9 = ((char *)((void *)a1)) + (uint64_t)v8 * 72;
    a1->f0x4_32 = v8 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v9 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v10 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v9)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v9)) + 52) = v10;
    sub_144df8490(((char *)(v9)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v9)) + 72) = *(uint32_u *)&local_60[32];
    *(uint8_t *)(((char *)(v9)) + 76) = *(uint8_t *)&local_60[36];
    ((struct class_1465e6020 *)((struct class_1465e6020 *)local_80))->ctor_2(a3);
    sub_144e08970(((struct s_144dec7b0_1 *)(local_60)));
    v11 = a1->f0x4_32;
    v12 = ((char *)((void *)a1)) + (uint64_t)v11 * 72;
    a1->f0x4_32 = v11 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v12 + 8)))->ctor(((struct s_14169f970_2 *)(local_80)));
    v13 = *(uint128_u *)&local_60[12];
    *(uint128_u *)(((char *)(v12)) + 40) = *(uint128_u *)local_60;
    *(uint128_u *)(((char *)(v12)) + 52) = v13;
    sub_144df8490(((char *)(v12)) + 68, *(uint32_u *)&local_60[28]);
    *(uint32_u *)(((char *)(v12)) + 72) = *(uint32_u *)&local_60[32];
    *(uint8_t *)(((char *)(v12)) + 76) = *(uint8_t *)&local_60[36];
    return;
}

int8_t sub_14019d850(void *a1)
{
    return sub_14019d870(((struct s_14019d870_0 *)(((char *)(a1)) + 2496)));
}

int32_t sub_14019d860(struct s_14001bd70_0 *a1)
{
    if (a1 != NULL) {
        return sub_14001bd70(a1);
    }
    return 0;
}

int8_t sub_14019d870(struct s_14019d870_0 *a1)
{
    struct s_14019d870_32 *v1, *v5, *v9, *v13, *v17, *v21;
    uint64_t v2, v6, v7, v10, v11, v14, v15, v18, v19, v20, v22, v23;
    uint32_t v3, v8, v12, v16;
    uint8_t v4;

    v1 = (struct s_14019d870_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465e6020__vf2), 0)) {
        v1 = (struct s_14019d870_32 *)((fn_t)v2)(v1);
        v3 = (uint32_t)(uint64_t)v1;
    } else {
        v3 = v1->f0x1a_16;
    }
    v4 = 1;
    if (v3 > 0) {
        return v4;
    }
    v5 = (struct s_14019d870_32 *)a1->f0x8_64;
    v6 = *(uint64_u *)(v5->f0x50_64 + 16);
    if (v6 != (uint64_t)class_1465e6020__vf2) {
        v7 = ((fn_t)v6)(((char *)((void *)v5)) + 80);
        v8 = v7;
        v4 = 1;
    } else {
        v8 = v5->f0x6a_16;
    }
    if (v8 > 0) {
        return v4;
    }
    v9 = (struct s_14019d870_32 *)a1->f0x8_64;
    v10 = *(uint64_u *)(v9->f0xa0_64 + 16);
    if (__builtin_expect(!!(v10 != (uint64_t)class_1465e6020__vf2), 0)) {
        v11 = ((fn_t)v10)(((char *)((void *)v9)) + 160);
        v12 = v11;
        v4 = 1;
    } else {
        v12 = v9->f0xba_16;
    }
    if (v12 > 0) {
        return v4;
    }
    v13 = (struct s_14019d870_32 *)a1->f0x8_64;
    v14 = *(uint64_u *)(v13->f0xf0_64 + 16);
    if (v14 != (uint64_t)class_1465e6020__vf2) {
        v15 = ((fn_t)v14)(((char *)((void *)v13)) + 240);
        v16 = v15;
        v4 = 1;
    } else {
        v16 = v13->f0x10a_16;
    }
    if (v16 > 0) {
        return v4;
    }
    v17 = (struct s_14019d870_32 *)a1->f0x8_64;
    v18 = *(uint64_u *)(v17->f0x140_64 + 16);
    if (v18 != (uint64_t)class_1465e6020__vf2) {
        v19 = ((fn_t)v18)(((char *)((void *)v17)) + 320);
        v20 = (uint32_t)v19;
        v4 = 1;
    } else {
        v20 = v17->f0x15a_16;
    }
    if ((int32_t)v20 > 0) {
        return v4;
    }
    v21 = (struct s_14019d870_32 *)a1->f0x8_64;
    v22 = *(uint64_u *)(v21->f0x190_64 + 16);
    if (v22 != (uint64_t)class_1465e6020__vf2) {
        v23 = ((fn_t)v22)(((char *)((void *)v21)) + 400, v20);
    } else {
        v23 = v21->f0x1aa_16;
    }
    return (int32_t)v23 > 0;
}

int32_t sub_14019d9f0(void)
{
    return 15;
}

int8_t sub_14019da00(uint32_t a1)
{
    return a1 - 11 < 2;
}

uint64_t sub_14019da10(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)1416 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 11));
}

struct class_14669fee0 *class_14669fee0::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669fee0_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669fee0_vtbl *)((void *)&g_14669fee0));
    return this;
}

struct class_14669bc60 *class_14669bc60::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669bc60_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669bc60_vtbl *)((void *)&g_14669bc60));
    return this;
}

void sub_14019da90(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v4, v6, v13, v19, v29, v30, v31, v35, v36, v41, v50, v60, v72, v74, v77;
    void *v2, *v9, *v18, *v22, *v23, *v32, *v37, *v43, *v44, *v47, *v48, *v52, *v55, *v61, *v62, *v63,
        *v64, *v67, *v70, *v73, *v75, *v76, *v81;
    uint64_t v3, v5, v7, v8, v10, v12, v14, v15, v16, v17, v20, v24;
    uint32_t v11, v21, v25, v26, v27, v28, v33, v34, v38, v39, v40, v42, v45, v46, v49, v51, v53, v54,
        v56, v57, v58, v59, v65, v66, v68, v69, v71, v78, v79, v80;
    uint8_t local_5c[28];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if (a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    sub_144df8490(local_5c, *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4));
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = ((char *)(a1)) + (v8 << 3);
                            if (*(uint32_u *)(((char *)(v9)) + 8) < *(uint32_u *)(((char *)(v9)) + 4)) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0 && v7 == v5), 0)) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (v7 >= v3) {
                        for (;;) {
                            v10 = (v7 - 1) >> 1;
                            v11 = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                            if (v11 >= *(uint32_u *)local_5c) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v11;
                            if (v10 < v3) {
                                v7 = v10;
                                break;
                            }
                            v7 = v10;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_5c;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    sub_144df8490(local_5c, *(uint32_u *)a2);
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v12 = (uint64_t)a2 - (uint64_t)a1;
                    v13 = v12 >> 2;
                    v14 = v13 - 1;
                    v15 = v14 >> 1;
                    if (v15 < 1) {
                        v16 = 0;
                    } else {
                        v17 = 0;
                        do {
                            v18 = ((char *)(a1)) + (v17 << 3);
                            if (*(uint32_u *)(((char *)(v18)) + 8) < *(uint32_u *)(((char *)(v18)) + 4)) {
                                v16 = (v17 << 1) + 1;
                            } else {
                                v16 = (v17 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v17 << 2)) = *(uint32_u *)(((char *)(a1)) + (v16 << 2));
                            v17 = v16;
                        } while (v17 < v15);
                    }
                    if (((uint8_t)v12 & 4) == 0 && v16 == v15) {
                        *(uint32_u *)(((char *)(a1)) + (v15 << 2)) = *(uint32_u *)(((char *)(a1)) + (v13 << 2) - 4);
                        v16 = v14;
                    }
                    if (v16 < 1) goto continue_b113;
                    for (;;) {
                        v19 = v16 - 1;
                        v20 = v19 >> 1;
                        v21 = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                        if (v21 >= *(uint32_u *)local_5c) break;
                        *(uint32_u *)(((char *)(a1)) + (v16 << 2)) = v21;
                        if (v19 <= 1) {
                            v16 = 0;
                            break;
                        }
                        v16 = v20;
                    }
                continue_b113:
                    *(uint32_u *)(((char *)(a1)) + (v16 << 2)) = *(uint32_u *)local_5c;
                    if (v12 <= 4) {
                        return;
                    }
                }
            }
            v22 = ((char *)(a2)) - 4;
            v23 = ((char *)(a1)) + (v3 << 2);
            *(uint64_u *)&local_5c[20] = a3;
            *(ptr_u *)&local_5c[12] = v2;
            *(uint64_u *)&local_5c[4] = v3;
            v24 = (int64_t)((uint64_t)v22 - (uint64_t)a1) >> 2;
            if (__builtin_expect(!!(v24 < 41), 0)) {
                v25 = *(uint32_u *)v23;
                if (v25 >= *(uint32_u *)a1) {
                    v26 = v25;
                } else {
                    sub_144df8490(local_5c, v25);
                    *(uint32_u *)v23 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    v26 = *(uint32_u *)v23;
                }
                v27 = *(uint32_u *)v22;
                if (v27 < v26) {
                    sub_144df8490(local_5c, v27);
                    *(uint32_u *)v22 = *(uint32_u *)v23;
                    v28 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v28;
                    if (v28 < *(uint32_u *)a1) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v23 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    }
                }
            } else {
                v29 = v24 + 1;
                v30 = v29 >> 3;
                v31 = v30 << 2;
                v32 = ((char *)(a1)) + v31;
                v33 = *(uint32_u *)v32;
                if (v33 >= *(uint32_u *)a1) {
                    v34 = v33;
                } else {
                    sub_144df8490(local_5c, v33);
                    *(uint32_u *)v32 = *(uint32_u *)a1;
                    v34 = *(uint32_u *)v32;
                    *(uint32_u *)a1 = *(uint32_u *)local_5c;
                }
                v35 = v30 << 1;
                v36 = v29 & 0xfffffffffffffff8;
                v37 = ((char *)(a1)) + v36;
                v38 = *(uint32_u *)v37;
                if (v38 < v34) {
                    sub_144df8490(local_5c, v38);
                    *(uint32_u *)v37 = *(uint32_u *)v32;
                    v39 = *(uint32_u *)local_5c;
                    *(uint32_u *)v32 = v39;
                    if (v39 < *(uint32_u *)a1) {
                        sub_144df8490(local_5c, *(uint32_u *)v32);
                        *(uint32_u *)v32 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = *(uint32_u *)local_5c;
                    }
                }
                v40 = *(uint32_u *)v23;
                v41 = -v30;
                if (v40 >= *(uint32_u *)(((char *)(v23)) - v31)) {
                    v42 = v40;
                } else {
                    sub_144df8490(local_5c, v40);
                    v43 = ((char *)(v23)) + (v41 << 2);
                    *(uint32_u *)v43 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = *(uint32_u *)v43;
                    v42 = *(uint32_u *)v23;
                }
                v44 = ((char *)(v23)) + v31;
                v45 = *(uint32_u *)v44;
                if (__builtin_expect(!!(v45 < v42), 1)) {
                    sub_144df8490(local_5c, v45);
                    *(uint32_u *)v44 = *(uint32_u *)v23;
                    v46 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v46;
                    v47 = ((char *)(v23)) + (v41 << 2);
                    if (v46 < *(uint32_u *)v47) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v47 = *(uint32_u *)local_5c;
                        *(uint32_u *)v23 = *(uint32_u *)v47;
                    }
                }
                v48 = ((char *)(v22)) + (v41 << 2);
                v49 = *(uint32_u *)v48;
                v50 = -v35;
                if (v49 >= *(uint32_u *)(((char *)(v22)) - v36)) {
                    v51 = v49;
                } else {
                    sub_144df8490(local_5c, v49);
                    v52 = ((char *)(v22)) + (v50 << 2);
                    *(uint32_u *)v52 = *(uint32_u *)local_5c;
                    *(uint32_u *)v48 = *(uint32_u *)v52;
                    v51 = *(uint32_u *)v48;
                }
                v53 = *(uint32_u *)v22;
                if (v53 < v51) {
                    sub_144df8490(local_5c, v53);
                    *(uint32_u *)v22 = *(uint32_u *)v48;
                    v54 = *(uint32_u *)local_5c;
                    *(uint32_u *)v48 = v54;
                    v55 = ((char *)(v22)) + (v50 << 2);
                    if (v54 < *(uint32_u *)v55) {
                        sub_144df8490(local_5c, *(uint32_u *)v48);
                        *(uint32_u *)v48 = *(uint32_u *)v55;
                        *(uint32_u *)v55 = *(uint32_u *)local_5c;
                    }
                }
                v56 = *(uint32_u *)v23;
                if (v56 >= *(uint32_u *)v32) {
                    v57 = v56;
                } else {
                    sub_144df8490(local_5c, v56);
                    *(uint32_u *)v23 = *(uint32_u *)v32;
                    *(uint32_u *)v32 = *(uint32_u *)local_5c;
                    v57 = *(uint32_u *)v23;
                }
                v58 = *(uint32_u *)v48;
                if (v58 < v57) {
                    sub_144df8490(local_5c, v58);
                    *(uint32_u *)v48 = *(uint32_u *)v23;
                    v59 = *(uint32_u *)local_5c;
                    *(uint32_u *)v23 = v59;
                    if (v59 < *(uint32_u *)v32) {
                        sub_144df8490(local_5c, *(uint32_u *)v23);
                        *(uint32_u *)v32 = *(uint32_u *)local_5c;
                        *(uint32_u *)v23 = *(uint32_u *)v32;
                    }
                }
            }
            v60 = *(uint64_u *)&local_5c[4];
            while ((uint64_t)v23 > (uint64_t)a1) {
                v61 = ((char *)(v23)) - 4;
                if (*(uint32_u *)v23 != *(uint32_u *)v61) break;
                v23 = v61;
            }
            v62 = ((char *)(a1)) + (v60 << 2) + 4;
            while ((uint64_t)v62 < (uint64_t)a2) {
                if (*(uint32_u *)v23 != *(uint32_u *)v62) break;
                v62 = ((char *)(v62)) + 4;
            }
            v63 = v62;
            v64 = v23;
            for (;;) {
                for (; (uint64_t)v62 < (uint64_t)a2; v62 = ((void *)((uint64_t)v62 + 4))) {
                    v65 = *(uint32_u *)v23;
                    v66 = *(uint32_u *)v62;
                    if (v65 < v66) continue;
                    if (v65 > v66) break;
                    if (v62 != v63) {
                        sub_144df8490(local_5c, *(uint32_u *)v63);
                        *(uint32_u *)v63 = *(uint32_u *)v62;
                        *(uint32_u *)v62 = *(uint32_u *)local_5c;
                    }
                    v63 = ((char *)(v63)) + 4;
                }
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v67 = v64;
                } else {
                    do {
                        v68 = *(uint32_u *)v23;
                        v67 = ((char *)(v64)) - 4;
                        v69 = *(uint32_u *)v67;
                        if (v69 >= v68) {
                            if (v69 > v68) {
                                v67 = v64;
                                goto L_b55;
                            }
                            v70 = ((char *)(v23)) - 4;
                            if (v64 == v23) {
                                v23 = v70;
                            } else {
                                sub_144df8490(local_5c, *(uint32_u *)v70);
                                *(uint32_u *)v70 = *(uint32_u *)v67;
                                *(uint32_u *)v67 = *(uint32_u *)local_5c;
                                v23 = v70;
                            }
                        }
                        v64 = v67;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b55:
                if (v62 == a2 && v67 == a1) break;
                if (v67 == a1) {
                    v71 = *(uint32_u *)v23;
                    if (v63 == v62) {
                        v72 = v71;
                    } else {
                        sub_144df8490(local_5c, v71);
                        *(uint32_u *)v23 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = *(uint32_u *)local_5c;
                        v72 = *(uint32_u *)v23;
                    }
                    v63 = ((char *)(v63)) + 4;
                    sub_144df8490(local_5c, v72);
                    *(uint32_u *)v23 = *(uint32_u *)v62;
                    *(uint32_u *)v62 = *(uint32_u *)local_5c;
                    v62 = ((char *)(v62)) + 4;
                    v23 = ((char *)(v23)) + 4;
                    v64 = v67;
                } else {
                    v64 = ((char *)(v67)) - 4;
                    if (v62 == a2) {
                        v73 = ((char *)(v23)) - 4;
                        if (v67 != v23) {
                            sub_144df8490(local_5c, *(uint32_u *)v64);
                            *(uint32_u *)v64 = *(uint32_u *)v73;
                            *(uint32_u *)v73 = *(uint32_u *)local_5c;
                        }
                        v63 = ((char *)(v63)) - 4;
                        sub_144df8490(local_5c, *(uint32_u *)v73);
                        *(uint32_u *)v63 = *(uint32_u *)local_5c;
                        *(uint32_u *)v73 = *(uint32_u *)v63;
                        v23 = v73;
                    } else {
                        sub_144df8490(local_5c, *(uint32_u *)v62);
                        *(uint32_u *)v62 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = *(uint32_u *)local_5c;
                        v62 = ((char *)(v62)) + 4;
                    }
                }
            }
            v74 = *(uint64_u *)&local_5c[20];
            a3 = (v74 >> 2) + (v74 >> 1);
            if (!((int64_t)((uint64_t)v23 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_5c[12] - (uint64_t)v63))) {
                sub_14019da90(a1, v23, a3);
                v2 = a2;
                a1 = v63;
            } else {
                sub_14019da90(v63, a2, a3);
                v2 = v23;
                a2 = v23;
                v63 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v63;
    }
    if (a1 == a2) {
        return;
    }
    v75 = ((char *)(a1)) + 4;
    if (v75 == a2) {
        return;
    }
    v76 = v75;
    v77 = 0;
    do {
        sub_144df8490(local_5c, *(uint32_u *)v76);
        v78 = *(uint32_u *)local_5c;
        if (v78 >= *(uint32_u *)a1) {
            v79 = v78;
            v80 = *(uint32_u *)(((char *)(v76)) - 4);
            v81 = v76;
            for (;;) {
                if (v79 >= v80) break;
                v79 = *(uint32_u *)local_5c;
                *(uint32_u *)v81 = v80;
                v80 = *(uint32_u *)(((char *)(v81)) - 8);
                v81 = ((char *)(v81)) - 4;
            }
            *(uint32_u *)v81 = v79;
        } else {
            memmove(v75, a1, (v77 << 2) + 4);
            *(uint32_u *)a1 = *(uint32_u *)local_5c;
        }
        v76 = ((char *)(v76)) + 4;
        v77 = v77 + 1;
    } while (v76 != a2);
    return;
}

void *class_1465e5b10::vf5(void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(this->f0x40_32) != 0), 0)) {
        this->vf6(local_b8);
        v1 = *(v256_u *)local_b8;
        v2 = *(uint128_t *)&local_b8[48];
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_b8[16];
        *(v256_u *)a2 = v1;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        local_d8 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144e46d90(&local_d8, &local_c8);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 32);
        v6 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v8 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v15 = v_select32x4(v_eq32x4(v10, 0), v14, v13);
        v16 = v_select32x4(v_sub32x4(0, v10), v14, v13);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = (uint32_t)v17;
        v20 = (uint32_t)v18;
        v21 = v_shuffle32x4(v18, v17, 2, 2, 6, 6);
        v22 = v_shuffle32x4(v17, v18, 2, 2, 6, 6);
        v23 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v17, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v24 = v_fadd32x4(v23, v23);
        v25 = v_shuffle32x4(v23, v23, 3, 3, 7, 7);
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v28 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v30 = v_fmuladd32x4(v27, v24, v_fmul32x4(v28, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v25), v29, v_fmul32x4(v26, v24));
        v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v4 = local_c8;
    }
    *(uint128_t *)(((char *)(a2)) + 48) = v4;
    return a2;
}

uint64_t sub_14019e410(void *a1, struct s_14019e410_1 *a2, void *a3, void *a4)
{
    int16_t v1;
    uint32_t v2, v4, v6, v10, v11;
    void *v3;
    uint64_t v5, v7, v8;
    struct s_14019e410_32 *v9;

    v1 = *(uint16_u *)a3;
    v2 = a2->f0x4_32;
    if ((int32_t)v2 < v1) {
        return   v1;
    }
    v3 = ((char *)(a1)) + 8;
    v4 = v1;
    v5 = v1;
    v6 = 0;
    v7 = v1;
    v8 = 0;
    while (v2 != v4) {
        v9 = ((struct s_14019e410_32 *)(*(ptr_u *)(a2->f0x8_64 + ((uint64_t)(uint16_t)v5 << 3))));
        if (*(uint32_u *)a4 != v9->f0x2c_32) break;
        v10 = *(uint32_u *)(v9->f0x8_64 + 176);
        if (v6 != v10) {
            sub_14019e4d0(((struct s_14175bdf0_37 *)(((char *)(v3)) + ((uint64_t)v6 << 5))), v7, v8);
            v5 = *(uint16_u *)a3;
            v8 = 0;
            v6 = v10;
            v7 = v5;
        }
        v11 = (uint32_t)v5 + 1;
        *(uint16_u *)a3 = v11;
        if (v2 < (uint16_t)v11) {
            return   v11;
        }
        v4 = (uint16_t)v11;
        v5 = v11;
        v8 = (uint32_t)v8 + 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14019e4d0)(((struct s_14175bdf0_37 *)(((char *)(v3)) + ((uint64_t)v6 << 5))), v7, v8)));
}

void sub_14019e4d0(struct s_14505cac0_0 *a1, uint16_t a2, uint16_t a3)
{
    sub_14505cac0(a1, a2, a3); return;
}

void sub_14019e4e0(struct s_14019e4e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v9, v13, v17, v21;
    void *v2, *v3, *v6, *v7, *v10, *v11, *v14, *v15, *v18, *v19, *v22, *v23;
    uint128_t v4, v8, v12, v16, v20, v24;
    uint8_t local_80[80];

    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(a1->f0x0_32 < 6), 0)) {
        sub_1449788e0(a1);
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v1 + 1;
    if (v2 != NULL) {
        v3 = ((char *)(v2)) + (uint64_t)v1 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v3))->ctor(((struct s_14169f970_2 *)(local_80)));
        v4 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v3)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v3)) + 44) = v4;
        sub_144df8490(((char *)(v3)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v3)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v3)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v3)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v5 = a1->f0x4_32;
    v6 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint64_t)v5 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v7))->ctor(((struct s_14169f970_2 *)(local_80)));
        v8 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v7)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v7)) + 44) = v8;
        sub_144df8490(((char *)(v7)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v7)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v7)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v7)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v9 = a1->f0x4_32;
    v10 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v9 + 1;
    if (v10 != NULL) {
        v11 = ((char *)(v10)) + (uint64_t)v9 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v11))->ctor(((struct s_14169f970_2 *)(local_80)));
        v12 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v11)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v11)) + 44) = v12;
        sub_144df8490(((char *)(v11)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v11)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v11)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v11)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v13 = a1->f0x4_32;
    v14 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v13 + 1;
    if (v14 != NULL) {
        v15 = ((char *)(v14)) + (uint64_t)v13 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v15))->ctor(((struct s_14169f970_2 *)(local_80)));
        v16 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v15)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v15)) + 44) = v16;
        sub_144df8490(((char *)(v15)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v15)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v15)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v15)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v17 = a1->f0x4_32;
    v18 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v17 + 1;
    if (v18 != NULL) {
        v19 = ((char *)(v18)) + (uint64_t)v17 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v19))->ctor(((struct s_14169f970_2 *)(local_80)));
        v20 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v19)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v19)) + 44) = v20;
        sub_144df8490(((char *)(v19)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v19)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v19)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v19)) + 72) = *(uint64_u *)&local_80[72];
    }
    sub_145064d40(((struct class_1465e6020 *)(local_80)), a2);
    v21 = a1->f0x4_32;
    v22 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v21 + 1;
    if (v22 != NULL) {
        v23 = ((char *)(v22)) + (uint64_t)v21 * 80;
        ((struct class_1465e6020 *)((struct class_1465e6020 *)v23))->ctor(((struct s_14169f970_2 *)(local_80)));
        v24 = *(uint128_u *)&local_80[44];
        *(uint128_u *)(((char *)(v23)) + 32) = *(uint128_u *)&local_80[32];
        *(uint128_u *)(((char *)(v23)) + 44) = v24;
        sub_144df8490(((char *)(v23)) + 60, *(uint32_u *)&local_80[60]);
        *(uint32_u *)(((char *)(v23)) + 64) = *(uint32_u *)&local_80[64];
        *(uint8_t *)(((char *)(v23)) + 68) = *(uint8_t *)&local_80[68];
        *(uint64_u *)(((char *)(v23)) + 72) = *(uint64_u *)&local_80[72];
    }
    return;
}

void sub_14019e7f0(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v12, v13, v14, v29, v30, v37, v44, v58, v59, v65, v72, v88, v89, v96, v103, v105,
        v118, v119, v126, v133, v135, v137, v138, v140, v141, v142, v143, v161, v178;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v15, *v16, *v36, *v64, *v75, *v95, *v106, *v125, *v136, *v139,
        *v144, *v145, *v146, *v163, *v164, *v180;
    uint64_t v4, v5, v9;
    struct s_14019e7f0_32 *v17, *v18, *v46, *v47, *v76, *v77, *v107, *v108, *v147, *v148, *v165;
    uint32_t v19, v20, v22, v23, v26, v27, v33, v34, v42, v43, v48, v49, v51, v52, v55, v56, v62, v63,
        v70, v71, v78, v79, v81, v82, v85, v86, v92, v93, v101, v102, v109, v110, v111, v112, v115, v116,
        v122, v123, v131, v132, v149, v150, v154, v155, v159, v160, v166, v167, v171, v172, v176, v177;
    bool v21, v28, v31, v32, v35, v39, v40, v41, v50, v57, v60, v61, v67, v68, v69, v74, v80, v87, v90,
        v91, v94, v98, v99, v100, v117, v120, v121, v124, v128, v129, v130, v151, v156, v157, v158, v168,
        v173, v174, v175;
    struct s_14019e7f0_33 *v24, *v25, *v38, *v45, *v53, *v54, *v66, *v73, *v83, *v84, *v97, *v104, *v113,
        *v114, *v127, *v134, *v152, *v153, *v162, *v169, *v170, *v179;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(((char *)(a1)) + (v4 << 3));
                    sub_1449789a0(a1, v4, v3, local_58);
                    a1 = (void *)local_68;
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (uint64_t)v2 - (uint64_t)a1;
                if (v5 < 9) {
                    return;
                }
                v6 = ((char *)(v2)) - 8;
                for (;;) {
                    v5 = v5 - 8;
                    *(uint64_u *)v6 = *(uint64_u *)a1;
                    *(uint64_u *)local_58 = *(uint64_u *)v6;
                    sub_1449789a0(a1, 0, v5 >> 3, local_58);
                    if (v5 <= 8) {
                        return;
                    }
                    v6 = ((char *)(v6)) - 8;
                    a1 = (void *)local_68;
                }
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint64_u *)&local_58[16] = a3;
            v7 = ((char *)(a1)) + (v1 >> 4 << 3);
            v8 = ((char *)(v2)) - 8;
            v9 = (int64_t)((uint64_t)v8 - (uint64_t)a1) >> 3;
            if (v9 < 41) {
                v10 = a1;
                v11 = v8;
            } else {
                v12 = v9 + 1;
                v13 = v12 & 0xfffffffffffffff8;
                v10 = ((char *)(a1)) + v13;
                v14 = v12 >> 3 << 4;
                sub_144978be0(a1, v10, ((char *)(a1)) + v14);
                sub_144978be0(((char *)(v7)) - v13, v7, ((char *)(v7)) + v13);
                v11 = ((char *)(v8)) - v13;
                sub_144978be0(((char *)(v8)) - v14, v11, v8);
            }
            sub_144978be0(v10, v7, v11);
            v15 = (void *)local_68;
            local_60 = (uint64_t)v2;
            a2 = v7;
            for (;;) {
                v16 = ((char *)(a2)) - 8;
                v17 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v16));
                v18 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                v19 = v17->f0x2c_32;
                v20 = v18->f0x2c_32;
                v21 = v19 < v20;
                if (v19 != v20) {
                    if (v21) break;
                    v22 = v20;
                    v23 = v19;
                } else {
                    v24 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                    v25 = (struct s_14019e7f0_33 *)v18->f0x8_64;
                    v26 = v24->f0x14_32;
                    v27 = v25->f0x14_32;
                    v28 = v26 > 3;
                    if (__builtin_expect(!!(v28 || v26 == 2), 0)) {
                        if (__builtin_expect(!!(v27 <= 3 && v27 != 2), 1)) {
                            v29 = v27;
                            v30 = v26;
                            goto L_b34;
                        }
                        if (v26 != 3) goto L_14019e986;
                    }
                    v31 = v27 > 3;
                    if (v31) break;
                    v32 = v27 == 2;
                    if (v32) break;
                    if (!v28 && v26 != 2 && !v31 && !v32) {
                        v33 = v17->f0x30_32;
                        v34 = v18->f0x30_32;
                        v15 = (void *)local_68;
                        if ((uint8_t)(v33 == v34 ? (uint32_t)(v26 < v27) : (uint32_t)(v33 < v34)) == 0) {
                            v29 = v27;
                            v30 = v26;
                            goto L_b34;
                        }
                        break;
                    }
                L_14019e986:
                    if (v26 != v27) {
                        if ((int32_t)v26 >= (int32_t)v27) {
                            v29 = v27;
                            v30 = v26;
                            goto L_b34;
                        }
                        break;
                    }
                    if (v26 == 4) {
                        if (v24->f0xb4_8 >= v25->f0xb4_8) {
                            v35 = v25->f0xb4_8 < v24->f0xb4_8;
                            goto L_b54;
                        }
                        break;
                    }
                    if (v26 != 2) {
                        v29 = v26;
                        v30 = v26;
                        goto L_b34;
                    }
                    v36 = (void *)v24->f0x0_64;
                    v37 = VTCALL(v36, 21)(v24, v36, v27, v15);
                    v38 = (struct s_14019e7f0_33 *)v18->f0x8_64;
                    if ((uint32_t)v37 < ((uint32_t (*)(FD_ANYARGS))VCALL(v38, 21))(v38)) {
                        v2 = (void *)local_60;
                        v15 = (void *)local_68;
                        break;
                    }
                    v17 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v16));
                    v18 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v22 = v18->f0x2c_32;
                    v23 = v17->f0x2c_32;
                    v15 = (void *)local_68;
                    v2 = (void *)local_60;
                }
                if (v22 != v23) {
                    v35 = v22 < v23;
                } else {
                    v25 = (struct s_14019e7f0_33 *)v18->f0x8_64;
                    v24 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                    v29 = v25->f0x14_32;
                    v30 = v24->f0x14_32;
                L_b34:
                    v39 = (uint32_t)v29 > 3;
                    if (v39 || (uint32_t)v29 == 2) {
                        if ((uint32_t)v30 <= 3 && (uint32_t)v30 != 2) goto continue_b55;
                        if ((uint32_t)v29 != 3) goto L_14019ea4f;
                    }
                    v40 = (uint32_t)v30 > 3;
                    if (v40) break;
                    v41 = (uint32_t)v30 == 2;
                    if (v41) break;
                    if (!v39 && (uint32_t)v29 != 2 && !v40 && !v41) {
                        v42 = v18->f0x30_32;
                        v43 = v17->f0x30_32;
                        if ((uint8_t)(v42 == v43 ? (uint32_t)((uint32_t)v29 < (uint32_t)v30) : (uint32_t)(v42 < v43)) == 0) goto continue_b55;
                        break;
                    }
                L_14019ea4f:
                    if ((uint32_t)v29 != (uint32_t)v30) {
                        if ((int32_t)v29 >= (int32_t)v30) goto continue_b55;
                        break;
                    }
                    if (!((uint32_t)v30 == 4)) {
                        if ((uint32_t)v30 != 2) goto continue_b55;
                        v44 = VCALL(v25, 21)(v25, v30, v29, v15);
                        v45 = (struct s_14019e7f0_33 *)v17->f0x8_64;
                        v35 = (uint32_t)v44 < ((uint32_t (*)(FD_ANYARGS))VCALL(v45, 21))(v45);
                        v15 = (void *)local_68;
                        v2 = (void *)local_60;
                    } else {
                        v35 = v25->f0xb4_8 < v24->f0xb4_8;
                    }
                }
            L_b54:
                if (v35) break;
            continue_b55:
                if (__builtin_expect(!!((uint64_t)v16 <= (uint64_t)v15), 1)) {
                    a2 = v16;
                    break;
                }
                a2 = v16;
            }
            for (;;) {
                v7 = ((char *)(v7)) + 8;
                if ((uint64_t)v7 >= (uint64_t)v2) break;
                v46 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                v47 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v7));
                v48 = v47->f0x2c_32;
                v49 = v46->f0x2c_32;
                v50 = v48 < v49;
                if (v48 != v49) {
                    if (v50) break;
                    v51 = v49;
                    v52 = v48;
                } else {
                    v53 = (struct s_14019e7f0_33 *)v47->f0x8_64;
                    v54 = (struct s_14019e7f0_33 *)v46->f0x8_64;
                    v55 = v53->f0x14_32;
                    v56 = v54->f0x14_32;
                    v57 = v55 > 3;
                    if (__builtin_expect(!!(v57 || v55 == 2), 0)) {
                        if (__builtin_expect(!!(v56 <= 3 && v56 != 2), 1)) {
                            v58 = v56;
                            v59 = v55;
                            goto L_b84;
                        }
                        if (v55 != 3) goto L_14019eb71;
                    }
                    v60 = v56 > 3;
                    if (v60) break;
                    v61 = v56 == 2;
                    if (v61) break;
                    if (!v57 && v55 != 2 && !v60 && !v61) {
                        v62 = v47->f0x30_32;
                        v63 = v46->f0x30_32;
                        v15 = (void *)local_68;
                        if ((uint8_t)(v62 == v63 ? (uint32_t)(v55 < v56) : (uint32_t)(v62 < v63)) == 0) {
                            v58 = v56;
                            v59 = v55;
                            goto L_b84;
                        }
                        break;
                    }
                L_14019eb71:
                    if (v55 != v56) {
                        if ((int32_t)v55 >= (int32_t)v56) {
                            v58 = v56;
                            v59 = v55;
                            goto L_b84;
                        }
                        break;
                    }
                    if (v55 == 4) {
                        if (v53->f0xb4_8 >= v54->f0xb4_8) goto L_b105;
                        break;
                    }
                    if (v55 != 2) {
                        v58 = v55;
                        v59 = v55;
                        goto L_b84;
                    }
                    v64 = (void *)v53->f0x0_64;
                    v65 = VTCALL(v64, 21)(v53, v64, v56, v15);
                    v66 = (struct s_14019e7f0_33 *)v46->f0x8_64;
                    if ((uint32_t)v65 < ((uint32_t (*)(FD_ANYARGS))VCALL(v66, 21))(v66)) {
                        v2 = (void *)local_60;
                        v15 = (void *)local_68;
                        break;
                    }
                    v47 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v7));
                    v46 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v51 = v46->f0x2c_32;
                    v52 = v47->f0x2c_32;
                    v15 = (void *)local_68;
                    v2 = (void *)local_60;
                }
                if (__builtin_expect(!!(v51 == v52), 0)) {
                    v54 = (struct s_14019e7f0_33 *)v46->f0x8_64;
                    v53 = (struct s_14019e7f0_33 *)v47->f0x8_64;
                    v58 = v54->f0x14_32;
                    v59 = v53->f0x14_32;
                L_b84:
                    v67 = (uint32_t)v58 > 3;
                    if (__builtin_expect(!!(v67 || (uint32_t)v58 == 2), 0)) {
                        if ((uint32_t)v59 <= 3 && (uint32_t)v59 != 2) continue;
                        if ((uint32_t)v58 != 3) goto L_14019ec44;
                    }
                    v68 = (uint32_t)v59 > 3;
                    if (v68) break;
                    v69 = (uint32_t)v59 == 2;
                    if (v69) break;
                    if (!v67 && (uint32_t)v58 != 2 && !v68 && !v69) {
                        v70 = v46->f0x30_32;
                        v71 = v47->f0x30_32;
                        if ((uint8_t)(v70 == v71 ? (uint32_t)((uint32_t)v58 < (uint32_t)v59) : (uint32_t)(v70 < v71)) == 0) continue;
                        break;
                    }
                L_14019ec44:
                    if ((uint32_t)v58 != (uint32_t)v59) {
                        if ((int32_t)v58 >= (int32_t)v59) continue;
                        break;
                    }
                    if (__builtin_expect(!!((uint32_t)v59 != 4), 0)) {
                        if ((uint32_t)v59 != 2) continue;
                        v72 = VCALL(v54, 21)(v54, v59, v58, v15);
                        v73 = (struct s_14019e7f0_33 *)v47->f0x8_64;
                        v74 = (uint32_t)v72 < ((uint32_t (*)(FD_ANYARGS))VCALL(v73, 21))(v73);
                        v2 = (void *)local_60;
                        v15 = (void *)local_68;
                        goto L_b101;
                    }
                L_b105:
                    if (v54->f0xb4_8 >= v53->f0xb4_8) continue;
                    break;
                }
                v74 = v51 < v52;
            L_b101:
                if (v74) break;
            }
            a1 = v7;
            v75 = a2;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v7 < (uint64_t)v2), 1)) {
                    v76 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v7));
                    v77 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                    v78 = v77->f0x2c_32;
                    v79 = v76->f0x2c_32;
                    v80 = v78 < v79;
                    if (v78 != v79) {
                        if (__builtin_expect(!!(v80), 1)) {
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        v81 = v79;
                        v82 = v78;
                    } else {
                        v84 = (struct s_14019e7f0_33 *)v76->f0x8_64;
                        v83 = (struct s_14019e7f0_33 *)v77->f0x8_64;
                        v85 = v83->f0x14_32;
                        v86 = v84->f0x14_32;
                        v87 = v85 > 3;
                        if (v87 || v85 == 2) {
                            if (v86 <= 3 && v86 != 2) {
                                v88 = v86;
                                v89 = v85;
                                goto L_b138;
                            }
                            if (v85 != 3) goto L_14019ed83;
                        }
                        v90 = v86 > 3;
                        if (v90) {
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        v91 = v86 == 2;
                        if (v91) {
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        if (__builtin_expect(!!(!v87 && v85 != 2 && !v90 && !v91), 1)) {
                            v92 = v77->f0x30_32;
                            v93 = v76->f0x30_32;
                            v15 = (void *)local_68;
                            if ((uint8_t)(v92 == v93 ? (uint32_t)(v85 < v86) : (uint32_t)(v92 < v93)) == 0) {
                                v88 = v86;
                                v89 = v85;
                                goto L_b138;
                            }
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                    L_14019ed83:
                        if (v85 != v86) {
                            if ((int32_t)v85 >= (int32_t)v86) {
                                v88 = v86;
                                v89 = v85;
                                goto L_b138;
                            }
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        if (__builtin_expect(!!(v85 == 4), 0)) {
                            if (v83->f0xb4_8 < v84->f0xb4_8) {
                                v7 = ((char *)(v7)) + 8;
                                continue;
                            }
                            v94 = v84->f0xb4_8 < v83->f0xb4_8;
                            goto L_b214;
                        }
                        if (v85 != 2) {
                            v88 = v85;
                            v89 = v85;
                            goto L_b138;
                        }
                        v95 = (void *)v83->f0x0_64;
                        v96 = VTCALL(v95, 21)(v83, v95, v86, v15);
                        v97 = (struct s_14019e7f0_33 *)v76->f0x8_64;
                        if ((uint32_t)v96 < ((uint32_t (*)(FD_ANYARGS))VCALL(v97, 21))(v97)) {
                            v2 = (void *)local_60;
                            v15 = (void *)local_68;
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        v77 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                        v76 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v7));
                        v81 = v76->f0x2c_32;
                        v82 = v77->f0x2c_32;
                        v15 = (void *)local_68;
                        v2 = (void *)local_60;
                    }
                    if (v81 != v82) {
                        v94 = v81 < v82;
                    } else {
                        v84 = (struct s_14019e7f0_33 *)v76->f0x8_64;
                        v83 = (struct s_14019e7f0_33 *)v77->f0x8_64;
                        v88 = v84->f0x14_32;
                        v89 = v83->f0x14_32;
                    L_b138:
                        v98 = (uint32_t)v88 > 3;
                        if (__builtin_expect(!!(v98 || (uint32_t)v88 == 2), 1)) {
                            if ((uint32_t)v89 <= 3) {
                                if ((uint32_t)v89 != 2) {
                                    v94 = 0;
                                    goto L_b214;
                                }
                            }
                            if ((uint32_t)v88 != 3) goto L_14019ee4b;
                        }
                        v99 = (uint32_t)v89 > 3;
                        if (v99) goto L_b156;
                        v100 = (uint32_t)v89 == 2;
                        if (v100) goto L_b156;
                        if (!v98 && (uint32_t)v88 != 2 && !v99 && !v100) {
                            v101 = v76->f0x30_32;
                            v102 = v77->f0x30_32;
                            if ((uint8_t)(v101 == v102 ? (uint32_t)((uint32_t)v88 < (uint32_t)v89) : (uint32_t)(v101 < v102)) == 0) {
                                v94 = 0;
                                goto L_b214;
                            }
                            goto L_b156;
                        }
                    L_14019ee4b:
                        if (__builtin_expect(!!((uint32_t)v88 != (uint32_t)v89), 0)) {
                            if ((int32_t)v88 < (int32_t)v89) goto L_b156;
                            v94 = 0;
                        } else if ((uint32_t)v89 == 4) {
                            v94 = v84->f0xb4_8 < v83->f0xb4_8;
                        } else if ((uint32_t)v89 != 2) {
                            v94 = 0;
                        } else {
                            v103 = VCALL(v84, 21)(v84, v89, v88, v15);
                            v104 = (struct s_14019e7f0_33 *)v77->f0x8_64;
                            v94 = (uint32_t)v103 < ((uint32_t (*)(FD_ANYARGS))VCALL(v104, 21))(v104);
                            v15 = (void *)local_68;
                            v2 = (void *)local_60;
                        }
                    }
                L_b214:
                    if (!v94) {
                        if (v7 == a1) {
                            a1 = ((char *)(a1)) + 8;
                            v7 = ((char *)(v7)) + 8;
                            continue;
                        }
                        *(uint64_u *)a1 = *(uint64_u *)v7;
                        v105 = *(uint64_u *)a1;
                        *(uint64_u *)v7 = v105;
                        a1 = ((char *)(a1)) + 8;
                        v7 = ((char *)(v7)) + 8;
                        continue;
                    }
                }
            L_b156:
                if ((uint64_t)v75 <= (uint64_t)v15) {
                    v106 = v75;
                } else {
                    do {
                        v107 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                        v106 = ((char *)(v75)) - 8;
                        v108 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v106));
                        v110 = v108->f0x2c_32;
                        v109 = v107->f0x2c_32;
                        if (v110 != v109) {
                            if (v110 < v109) goto continue_b210;
                            v111 = v109;
                            v112 = v110;
                        } else {
                            v113 = (struct s_14019e7f0_33 *)v108->f0x8_64;
                            v114 = (struct s_14019e7f0_33 *)v107->f0x8_64;
                            v115 = v113->f0x14_32;
                            v116 = v114->f0x14_32;
                            v117 = v115 > 3;
                            if (__builtin_expect(!!(v117 || v115 == 2), 0)) {
                                if (__builtin_expect(!!(v116 <= 3 && v116 != 2), 1)) {
                                    v118 = v116;
                                    v119 = v115;
                                    goto L_b186;
                                }
                                if (v115 != 3) goto L_14019ef41;
                            }
                            v120 = v116 > 3;
                            if (v120) goto continue_b210;
                            v121 = v116 == 2;
                            if (v121) goto continue_b210;
                            if (__builtin_expect(!!(!v117 && v115 != 2 && !v120 && !v121), 1)) {
                                v122 = v108->f0x30_32;
                                v123 = v107->f0x30_32;
                                v15 = (void *)local_68;
                                if ((uint8_t)(v122 == v123 ? (uint32_t)(v115 < v116) : (uint32_t)(v122 < v123)) != 0) goto continue_b210;
                                v118 = v116;
                                v119 = v115;
                                goto L_b186;
                            }
                        L_14019ef41:
                            if (__builtin_expect(!!(v115 != v116), 1)) {
                                if ((int32_t)v115 < (int32_t)v116) goto continue_b210;
                                v118 = v116;
                                v119 = v115;
                                goto L_b186;
                            }
                            if (__builtin_expect(!!(v115 == 4), 1)) {
                                if (v113->f0xb4_8 < v114->f0xb4_8) goto continue_b210;
                                v124 = v114->f0xb4_8 < v113->f0xb4_8;
                                goto L_b207;
                            }
                            if (v115 != 2) {
                                v118 = v115;
                                v119 = v115;
                                goto L_b186;
                            }
                            v125 = (void *)v113->f0x0_64;
                            v126 = VTCALL(v125, 21)(v113, v125, v116, v15);
                            v127 = (struct s_14019e7f0_33 *)v107->f0x8_64;
                            if ((uint32_t)v126 < ((uint32_t (*)(FD_ANYARGS))VCALL(v127, 21))(v127)) {
                                v15 = (void *)local_68;
                                v2 = (void *)local_60;
                                goto continue_b210;
                            }
                            v108 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v106));
                            v107 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a2));
                            v111 = v107->f0x2c_32;
                            v112 = v108->f0x2c_32;
                            v15 = (void *)local_68;
                            v2 = (void *)local_60;
                        }
                        if (__builtin_expect(!!(v111 != v112), 1)) {
                            v124 = v111 < v112;
                        } else {
                            v114 = (struct s_14019e7f0_33 *)v107->f0x8_64;
                            v113 = (struct s_14019e7f0_33 *)v108->f0x8_64;
                            v118 = v114->f0x14_32;
                            v119 = v113->f0x14_32;
                        L_b186:
                            v128 = (uint32_t)v118 > 3;
                            if (__builtin_expect(!!(v128 || (uint32_t)v118 == 2), 0)) {
                                if ((uint32_t)v119 <= 3) {
                                    if ((uint32_t)v119 != 2) {
                                        v124 = 0;
                                        goto L_b207;
                                    }
                                }
                                if ((uint32_t)v118 != 3) goto L_14019f026;
                            }
                            v129 = (uint32_t)v119 > 3;
                            if (v129) {
                                v106 = v75;
                                goto L_b220;
                            }
                            v130 = (uint32_t)v119 == 2;
                            if (v130) {
                                v106 = v75;
                                goto L_b220;
                            }
                            if (!v128 && (uint32_t)v118 != 2 && !v129 && !v130) {
                                v131 = v107->f0x30_32;
                                v132 = v108->f0x30_32;
                                if ((uint8_t)(v131 == v132 ? (uint32_t)((uint32_t)v118 < (uint32_t)v119) : (uint32_t)(v131 < v132)) == 0) {
                                    v124 = 0;
                                    goto L_b207;
                                }
                                v106 = v75;
                                goto L_b220;
                            }
                        L_14019f026:
                            if ((uint32_t)v118 != (uint32_t)v119) {
                                if ((int32_t)v118 < (int32_t)v119) {
                                    v106 = v75;
                                    goto L_b220;
                                }
                                v124 = 0;
                            } else if ((uint32_t)v119 == 4) {
                                v124 = v114->f0xb4_8 < v113->f0xb4_8;
                            } else if ((uint32_t)v119 != 2) {
                                v124 = 0;
                            } else {
                                v133 = VCALL(v114, 21)(v114, v119, v118, v15);
                                v134 = (struct s_14019e7f0_33 *)v108->f0x8_64;
                                v135 = VCALL(v134, 21)(v134);
                                v15 = (void *)local_68;
                                v2 = (void *)local_60;
                                if ((uint32_t)v133 < (uint32_t)v135) {
                                    v106 = v75;
                                    goto L_b220;
                                }
                                v124 = 0;
                            }
                        }
                    L_b207:
                        if (v124) {
                            v106 = v75;
                            goto L_b220;
                        }
                        v136 = ((char *)(a2)) - 8;
                        if (v75 == a2) {
                            a2 = v136;
                        } else {
                            v137 = *(uint64_u *)v136;
                            *(uint64_u *)v136 = *(uint64_u *)v106;
                            *(uint64_u *)v106 = v137;
                            a2 = v136;
                        }
                    continue_b210:
                        v75 = v106;
                    } while ((uint64_t)v75 > (uint64_t)v15);
                }
            L_b220:
                if (v7 == v2 && v106 == v15) break;
                if (v106 == v15) {
                    v138 = *(uint64_u *)a2;
                    if (a1 != v7) {
                        *(uint64_u *)a2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v138;
                        v138 = *(uint64_u *)a2;
                    }
                    *(uint64_u *)a2 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v138;
                    v7 = ((char *)(v7)) + 8;
                    a2 = ((char *)(a2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v75 = v106;
                } else {
                    v75 = ((char *)(v106)) - 8;
                    if (v7 == v2) {
                        v139 = ((char *)(a2)) - 8;
                        v140 = *(uint64_u *)v139;
                        if (v106 != a2) {
                            v141 = *(uint64_u *)v75;
                            *(uint64_u *)v75 = v140;
                            *(uint64_u *)v139 = v141;
                            v140 = v141;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v139 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v140;
                        a2 = v139;
                    } else {
                        v142 = *(uint64_u *)v7;
                        *(uint64_u *)v7 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v142;
                        v7 = ((char *)(v7)) + 8;
                    }
                }
            }
            v143 = *(uint64_u *)&local_58[16];
            a3 = (v143 >> 2) + (v143 >> 1);
            if ((int64_t)((uint64_t)a2 - (uint64_t)v15) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_14019e7f0(a1, v2, a3);
                a1 = (void *)local_68;
                v2 = a2;
                v144 = a1;
            } else {
                sub_14019e7f0(v15, a2, a3);
                a2 = v2;
                v144 = a1;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v144;
        a2 = v2;
    }
    if (a1 == a2) {
        return;
    }
    v145 = ((char *)(a1)) + 8;
    if (v145 == a2) {
        return;
    }
    v146 = a1;
    do {
        v147 = ((struct s_14019e7f0_32 *)(*(ptr_u *)a1));
        v148 = ((struct s_14019e7f0_32 *)(*(ptr_u *)(((char *)(v146)) + 8)));
        v149 = v147->f0x2c_32;
        v150 = v148->f0x2c_32;
        if (v150 != v149) {
            v151 = v150 < v149;
        } else {
            v152 = (struct s_14019e7f0_33 *)v148->f0x8_64;
            v153 = (struct s_14019e7f0_33 *)v147->f0x8_64;
            v154 = v152->f0x14_32;
            v155 = v153->f0x14_32;
            v156 = v154 > 3;
            if (__builtin_expect(!!(v156 || v154 == 2), 0)) {
                if (__builtin_expect(!!(v155 <= 3), 0)) {
                    if (v155 != 2) {
                        v151 = 0;
                        goto L_b257;
                    }
                }
                if (v154 != 3) goto L_14019f293;
            }
            v157 = v155 > 3;
            if (v157) {
                v151 = 1;
                goto L_b257;
            }
            v158 = v155 == 2;
            if (v158) {
                v151 = 1;
                goto L_b257;
            }
            if (!v156 && v154 != 2 && !v157 && !v158) {
                v159 = v148->f0x30_32;
                v160 = v147->f0x30_32;
                if ((uint8_t)(v159 == v160 ? (uint32_t)(v154 < v155) : (uint32_t)(v159 < v160)) != 0) {
                    v151 = 1;
                    goto L_b257;
                }
                v151 = 0;
                goto L_b257;
            }
        L_14019f293:
            if (v154 != v155) {
                if ((int32_t)v154 < (int32_t)v155) {
                    v151 = 1;
                } else {
                    v151 = 0;
                }
            } else if (v154 == 4) {
                if (v152->f0xb4_8 < v153->f0xb4_8) {
                    v151 = 1;
                } else {
                    v151 = 0;
                }
            } else if (v154 != 2) {
                v151 = 0;
            } else {
                v161 = VCALL(v152, 21)(v152, v153, v146, v155);
                v162 = (struct s_14019e7f0_33 *)v147->f0x8_64;
                v151 = (uint32_t)v161 < ((uint32_t (*)(FD_ANYARGS))VCALL(v162, 21))(v162);
            }
        }
    L_b257:
        if (v151) {
            sub_14503ae80(a1, v145, ((char *)(v146)) + 16);
            v163 = a1;
        } else {
            v163 = v145;
            for (;;) {
                v164 = ((char *)(v163)) - 8;
                v165 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v164));
                v166 = v165->f0x2c_32;
                v167 = v148->f0x2c_32;
                if (v167 != v166) {
                    v168 = v167 < v166;
                } else {
                    v169 = (struct s_14019e7f0_33 *)v148->f0x8_64;
                    v170 = (struct s_14019e7f0_33 *)v165->f0x8_64;
                    v171 = v169->f0x14_32;
                    v172 = v170->f0x14_32;
                    v173 = v171 > 3;
                    if (__builtin_expect(!!(v173 || v171 == 2), 0)) {
                        if (v172 <= 3 && v172 != 2) break;
                        if (v171 != 3) goto L_14019f38d;
                    }
                    v174 = v172 > 3;
                    if (v174) goto continue_b286;
                    v175 = v172 == 2;
                    if (v175) goto continue_b286;
                    if (!v173 && v171 != 2 && !v174 && !v175) {
                        v176 = v148->f0x30_32;
                        v177 = v165->f0x30_32;
                        if ((uint8_t)(v176 == v177 ? (uint32_t)(v171 < v172) : (uint32_t)(v176 < v177)) != 0) goto continue_b286;
                        break;
                    }
                L_14019f38d:
                    if (v171 != v172) {
                        if ((int32_t)v171 < (int32_t)v172) goto continue_b286;
                        break;
                    }
                    if (v171 != 4) {
                        if (v171 != 2) break;
                        v178 = VCALL(v169, 21)(v169, v170, v172);
                        v179 = (struct s_14019e7f0_33 *)v165->f0x8_64;
                        if ((uint32_t)v178 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v179, 21))(v179)) break;
                        v165 = ((struct s_14019e7f0_32 *)(*(ptr_u *)v164));
                        goto continue_b286;
                    }
                    v168 = v169->f0xb4_8 < v170->f0xb4_8;
                }
                if (!v168) break;
            continue_b286:
                *(ptr_u *)v163 = v165;
                v163 = v164;
            }
        }
        v180 = ((char *)(v145)) + 8;
        *(ptr_u *)v163 = v148;
        v146 = v145;
        v145 = v180;
    } while (v145 != a2);
    return;
}

void sub_14019f4a0(struct s_14019f4a0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];

    a1->f0x4_32 = 0;
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v1 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v2 = a1->f0x4_32;
    a1->f0x4_32 = v2 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v2 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v3 = a1->f0x4_32;
    a1->f0x4_32 = v3 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v3 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v4 = a1->f0x4_32;
    a1->f0x4_32 = v4 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v4 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v5 = a1->f0x4_32;
    a1->f0x4_32 = v5 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v5 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    sub_14019f5a0(((struct class_1465e6020 *)(local_38)), ((uint64_t)(a2)));
    v6 = a1->f0x4_32;
    a1->f0x4_32 = v6 + 1;
    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)a1 + ((uint64_t)v6 << 5) + 8)))->ctor(((struct s_14169f970_2 *)(local_38)));
    return;
}

void sub_14019f5a0(struct class_1465e6020 *a1, uint64_t a2)
{
    ((struct class_1465e6020 *)(a1))->ctor_2(a2); return;
}

uint64_t class_1465eacc0__vf4(struct class_1465eacc0 *self)
{
    return sub_144dfa730(((struct class_1465eac40 *)(self->f0x8_64)));
}

struct s_14019f5c0_0 *sub_14019f5c0(struct s_14019f5c0_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 0;
        ((struct class_14669b000 *)((struct class_14669b000 *)a1))->ctor_2(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f600(struct s_14019f600_0 *a1, struct s_14019f600_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

struct s_14019f620_0 *sub_14019f620(struct s_14019f620_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 1), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 1;
        ((struct class_14669b0e0 *)((struct class_14669b0e0 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

struct s_14019f660_0 *sub_14019f660(struct s_14019f660_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 6), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 6;
        ((struct class_14669b250 *)((struct class_14669b250 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

struct s_14019f6a0_0 *sub_14019f6a0(struct s_14019f6a0_0 *a1, struct s_14019f600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 7), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 7;
        ((struct class_14669fe60 *)((struct class_14669fe60 *)a1))->ctor(a2);
    } else {
        sub_14019f600(((struct s_14019da30_1 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f6e0(struct class_1465e5e40 *a1, uint64_t a2, struct s_14505bdd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_1;

    v1 = a6;
    v2 = a7;
    local_1 = *(uint8_t *)a5;
    class_1465e5e40__vf5(a1, ((void *)(a2)), a3, ((void *)(a4)), ((uint64_t)(&local_1)), v1, v2);
    return;
}

uint64_t sub_14019f720(struct class_14669ab70 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1;
    v256_t v2;
    uint64_t v3;
    uint8_t local_38[32];
    uint8_t local_1;

    v1 = a6;
    v2 = concat256_64(a10, concat192_64(a9, ((uint128_t)a8 << 64) | a7));
    v3 = a11;
    local_1 = *(uint8_t *)a5;
    *(v256_u *)local_38 = v2;
    return ((struct class_14669ab70 *)(a1))->vf1(a2, a3, a4, ((uint64_t)(&local_1)), v1, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), v3);
}

void sub_14019f780(struct s_14019f780_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v25;
    uint32_t v2, v20, v23, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v19, v21, v22, v24;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 528;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 528;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v13 = v1;
    for (;;) {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = (void *)a1->f0x8_64;
            v18 = ((char *)(v14)) + (v15 << 5);
            v19 = *(uint64_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (v23 >> 7) & v20;
            for (;;) {
                v25 = ((char *)(v17)) + v24 * 528;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v20;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v23 & 0x7f;
            *(v256_u *)(((char *)(v25)) + (v28 << 5) + 16) = *(v256_u *)v18;
            *(uint8_t *)v16 = 128;
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 528;
        if ((uint64_t)v13 == v12) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

struct s_14019f960_0 *sub_14019f960(struct s_14019f960_0 *a1, struct s_14019f9a0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x20_8 != 5), 0)) {
        sub_140f3c610(a1);
        a1->f0x20_8 = 5;
        ((struct class_14669edf0 *)((struct class_14669edf0 *)a1))->ctor(a2);
    } else {
        sub_14019f9a0(((struct s_14019f9a0_0 *)(a1)), a2);
    }
    return a1;
}

void sub_14019f9a0(struct s_14019f9a0_0 *a1, struct s_14019f9a0_1 *a2)
{
    a1->f0x10_8 = a2->f0x10_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x18_16 = a2->f0x18_16;
    return;
}

uint64_t class_1465ea210::vf8()
{
    uint64_t v1, v5;
    struct s_14019f9c0_32 *v2;
    uint32_t v3;
    void *v4;
    uint8_t local_30[12];

    this->f0x58_8 = this->f0x58_8 & 0xfe;
    v1 = sub_144d9db40(((void *)(this->f0x20_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = this->sub_14019fa50(((uint64_t)(local_30)));
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_30));
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)&local_30[8];
    v1 = sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)));
    if (v3 == (uint32_t)v1) {
        *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
        *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f80000000000000;
        *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    } else {
        v4 = ((char *)((void *)this)) + 48;
        v5 = VCALL(v2, 30)(v2, v3);
        v1 = VCALL(v2, 33)(v2, (uint32_t)v5, v4);
    }
    this->f0x58_8 = this->f0x58_8 | 1;
    return v1;
}

uint64_t class_1465ea210::sub_14019fa50(uint64_t a2)
{
    void *v1;

    this->vt->vf37(this);
    v1 = *(ptr_u *)(this->f0x20_64 + 48);
    return VCALL(v1, 3)(v1, a2, this->f0x54_32);
}

uint128_t sub_14019fa90(struct s_14019fa90_0 *a1, uint64_t a2, void *a3)
{
    struct s_14019fa90_32 *v1;
    uint64_t v2, v4, v13, v15, v21;
    v256_t v3, v5, v6, v16, v22, v23;
    uint128_t v7, v8, v9, v10, v20;
    uint32_t v11, v17;
    void *v12, *v18;
    int16_t v14, v19;
    uint8_t local_58[48];

    v1 = (struct s_14019fa90_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint32_t)a2 == -1) {
            v2 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v3 = *(v256_u *)v2;
            *(v256_u *)&local_58[16] = *(v256_u *)(v2 + 16);
            *(v256_u *)local_58 = v3;
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)&local_58[16];
            v4 = v1->f0x0_64 + (uint64_t)v1->f0x1d8_32 * 48;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 16);
            v7 = trunc128_256(v6);
            v8 = extract128_256(v6, 128);
            v9 = trunc128_256(v5);
            v10 = extract128_256(v5, 128);
        } else {
            v12 = (void *)v1->f0x0_64;
            v11 = v1->f0x1d8_32;
            v13 = (int64_t)(int32_t)a2 << 1;
            v14 = *(uint16_u *)(((char *)(v12)) + (int64_t)v11 * 96 + v13 + 48);
            if (v14 == -1) {
                sub_144da5ae0(v1, local_58, (uint32_t)a2);
                a2 = (uint32_t)a2;
            } else {
                v15 = (int64_t)v14 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
                v16 = *(v256_u *)(v15 + 48);
                *(v256_u *)&local_58[16] = *(v256_u *)(v15 + 64);
                *(v256_u *)local_58 = v16;
            }
            *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)&local_58[16];
            v17 = v1->f0x1d8_32;
            v18 = (void *)v1->f0x0_64;
            v19 = *(uint16_u *)(((char *)(v18)) + (int64_t)v17 * 96 + v13 + 48);
            if (v19 == -1) {
                sub_144da5ae0(v1, local_58, (uint32_t)a2);
                v20 = *(uint128_t *)local_58;
                *(uint128_t *)a3 = v20;
                return v20;
            }
            v21 = (int64_t)v19 * 48 + ((uint64_t)v18 + (uint64_t)(uint32_t)v17 * 48);
            v22 = *(v256_u *)(v21 + 48);
            v23 = *(v256_u *)(v21 + 64);
            v7 = trunc128_256(v23);
            v8 = extract128_256(v23, 128);
            v9 = trunc128_256(v22);
            v10 = extract128_256(v22, 128);
        }
        *(v256_u *)&local_58[16] = concat256_128(v8, v7);
        *(v256_u *)local_58 = concat256_128(v10, v9);
        v20 = *(uint128_t *)local_58;
        *(uint128_t *)a3 = v20;
        return v20;
    }
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(a3)) + 16) = 0;
    return 0;
}

struct class_14669b250 *class_14669b250::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669b250_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669b250_vtbl *)((void *)&g_14669b250));
    return this;
}

struct class_14669fe60 *class_14669fe60::ctor(struct s_14019da30_1 *a2)
{
    this->vt = ((struct class_14669fe60_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->f0x18_32 = a2->f0x18_32;
    this->vt = ((struct class_14669fe60_vtbl *)((void *)&g_14669fe60));
    return this;
}

void *class_1465e5b10::vf4(void *a2)
{
    this->vf5(a2);
    return a2;
}

void sub_14019fcc0(struct s_14019fcc0_0 *a1, struct s_14019fcc0_1 *a2, struct s_14019fcc0_2 *a3, struct s_14019fcc0_3 *a4)
{
    struct s_14019fcc0_32 *v1;
    void *v2, *v7, *v9, *v31, *v32, *v33, *v34, *v35, *v36, *v39, *v44, *v53, *v60, *v64;
    struct s_14019fcc0_33 *v3;
    struct s_145077900_1 *v4, *v37;
    struct s_14019fcc0_34 *v5, *v30;
    uint64_t v6, v10, v11, v13, v17, v19, v23, v42, v55, v56, v59, v63;
    struct s_14019fcc0_36 *v8;
    uint8_t v12, v15, v25, v26;
    uint32_t v14, v46, v50, v57, v58, v61, v62;
    bool v16;
    struct s_145077b10_1 *v18;
    struct s_14019fcc0_35 *v20, *v22;
    struct s_14019fcc0_38 *v21;
    struct s_14019fcc0_39 *v24;
    struct s_14019fcc0_41 *v27;
    float v28, v29;
    struct s_14019fcc0_42 *v38;
    struct s_1401b82d0_0 *v40;
    struct s_1401b8360_1 *v41;
    struct s_14019fcc0_43 *v43;
    struct s_144e06070_0 *v45;
    struct s_14019fcc0_45 *v47;
    struct s_14019fcc0_44 *v48;
    uint64_t v49;
    struct s_1401b8430_0 *v51;
    struct s_1401b8900_1 *v52;
    struct s_14019fcc0_46 *v54;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_78;

    v1 = (struct s_14019fcc0_32 *)a1->f0x0_64;
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_14019fcc0_33 *)VCALL(v2, 8)(v2, a4->f0x64_32);
    if (v3 != NULL) {
        v4 = (struct s_145077900_1 *)a4->f0x10_64;
        v5 = (struct s_14019fcc0_34 *)v3->f0x8_64;
        local_a8 = (uint64_t)a3;
        v6 = ((uint64_t)(sub_145077900(((struct s_14019cdd0_0 *)(((char *)((void *)v1)) + 24)), v4)));
        v7 = *(ptr_u *)(v5->f0x20_64 + 24);
        v8 = (struct s_14019fcc0_36 *)VCALL(v7, 25)(v7);
        v9 = (void *)v5->f0x18_64;
        v10 = v8->f0x20_64;
        v11 = *(uint64_u *)(VCALL(v9, 25)(v9)   + 32);
        v12 = (v6 == v10) & (v10 != 0);
        v13 = (__clobbered_rdx & 0xffffffffffffff00) | v12;
        v14 = a4->f0x48_32;
        v15 = (v6 == v11) & (v11 != 0) & v12;
        if ((uint8_t)sub_1403e33e0(v14) == 0) {
            v16 = v15 == 0;
            v17 = v14;
        } else {
            v18 = (struct s_145077b10_1 *)sub_140092ca0(((struct s_1401ef860_0 *)(v1->f0x2b8_64)), 0x275822c4, 0);
            v19 = sub_145077ac0(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v18);
            v20 = (struct s_14019fcc0_35 *)v5->f0x20_64;
            v21 = (struct s_14019fcc0_38 *)VCALL(v20, 11)(v20);
            v22 = (struct s_14019fcc0_35 *)v5->f0x20_64;
            local_a0 = (uint64_t)a1;
            v23 = v21->f0x20_64;
            v24 = (struct s_14019fcc0_39 *)VCALL(v22, 8)(v22);
            v25 = v19 == v23;
            v26 = (v6 == v23) | v25;
            v16 = (v15 & ((v19 == v24->f0x20_64) & v26)) == 0;
            v17 = (__clobbered_rcx & 0xffffffffffffff00) | v25;
            v13 = (__clobbered_rdx & 0xffffffffffffff00) | v26;
            a1 = (struct s_14019fcc0_0 *)local_a0;
        }
        a3 = (struct s_14019fcc0_2 *)local_a8;
        if (!v16) {
            if ((uint8_t)sub_144da4370((v17 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                v27 = (struct s_14019fcc0_41 *)sub_144edcb00(a4);
                v28 = v27->f0x0_f32;
                v3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
                sub_144df3700(((struct s_140003730_35 *)(v3)), v27->f0x8_32);
                v29 = v27->f0x4_f32;
                v3->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29));
                v30 = (struct s_14019fcc0_34 *)v3->f0x8_64;
                v30->f0x10_32 = 0;
                if (a3->f0x24_32 == 0) {
                    v31 = ((char *)((void *)a3)) + 16;
                    local_98 = *(uint128_t *)v31;
                    v32 = *(ptr_u *)(v30->f0x20_64 + 24);
                    sub_144384600(((struct s_1400f5270_32 *)(sub_144f01ca0(((void *)(VCALL(v32, 18)(v32, v13)))))), &local_98);
                    local_78 = *(uint128_t *)v31;
                    v33 = (void *)v30->f0x18_64;
                    sub_144384600(((struct s_1400f5270_32 *)(sub_144f01ca0(((void *)(VCALL(v33, 18)(v33)))))), &local_78);
                    goto L_b14;
                }
                local_98 = *(uint128_t *)a3;
                v34 = *(ptr_u *)(v30->f0x20_64 + 24);
                sub_144e469e0(((struct s_1400f5270_32 *)(sub_144f01ca0(((void *)(VCALL(v34, 18)(v34, v13)))))), &local_98);
                local_78 = *(uint128_t *)a3;
                v35 = (void *)v30->f0x18_64;
                sub_144e469e0(((struct s_1400f5270_32 *)(sub_144f01ca0(((void *)(VCALL(v35, 18)(v35)))))), &local_78);
                goto L_b14;
            }
        }
    }
    v36 = (void *)a1->f0x8_64;
    v37 = (struct s_145077900_1 *)a4->f0x10_64;
    v38 = ((struct s_14019fcc0_42 *)(*(ptr_u *)v36));
    local_a0 = (uint64_t)v36;
    v39 = ((char *)((void *)v38)) + 24;
    v40 = (struct s_1401b82d0_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v39)), v37);
    v41 = (struct s_1401b8360_1 *)sub_145079380(v40, a3);
    v42 = sub_145079380(v40, a3);
    v43 = (struct s_14019fcc0_43 *)v38->f0x2b0_64;
    local_a8 = v42;
    v44 = (void *)v43->f0x18_64;
    v45 = (struct s_144e06070_0 *)VCALL(v44, 8)(v44);
    v46 = a4->f0x48_32;
    if ((uint8_t)sub_1403e33e0(v46) == 0) {
        v47 = (struct s_14019fcc0_45 *)sub_1401b82d0(v40, v41, 0, 0);
    } else {
        v48 = (struct s_14019fcc0_44 *)sub_144da1090(v45, v46, &local_98);
        v49 = (int16_t)v48->f0x46_16;
        v50 = *(uint32_u *)((~(v49 >> 63) & ((v49 - (uint64_t)v48->f0x48_16) * 80 + (uint64_t)v48)) + 28);
        v51 = (struct s_1401b8430_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v39)), ((struct s_1401b9610_1 *)(sub_140092ca0(((struct s_1401ef860_0 *)(v38->f0x2b8_64)), 0x275822c4, 0))));
        v52 = (struct s_1401b8900_1 *)sub_1401b8430(v51, v50);
        v47 = (struct s_14019fcc0_45 *)sub_1401b84f0(v51, v52, v41, v52, 0, 0);
    }
    v53 = (void *)a4->f0x18_64;
    v3 = (struct s_14019fcc0_33 *)VCALL(v53, 7)(v53, a4->f0x64_32);
    v54 = (struct s_14019fcc0_46 *)sub_144edcb00(a4);
    sub_14212a560(v3, ((struct s_14212a520_1 *)(v54)), v47, ((struct class_1465e7430 *)(local_a8)));
    if (v54->f0xc_32 == 0) {
        v55 = VCALL(v47, 5)(v47);
        v56 = sub_1420cb960(((struct s_1420cb960_0 *)(*(uint64_u *)(local_a0 + 8))), v45, (uint32_t)v55);
        v57 = *(uint32_u *)(((char *)(sub_144da1090(v45, (uint32_t)v56, &local_98))) + 28);
        sub_1418363a0(((struct class_1462f1ef0 *)(v3)), v57);
    }
    sub_142d12fc0(((struct s_140196dd0_0 *)(v3)));
    sub_1450778b0(((struct class_14669ff50 *)(v3)), v53, a4->f0x64_32);
L_b14:
    sub_144ed2fd0(v3, 0xffffffff);
    v58 = a2->f0xc_32;
    if (v58 != a2->f0x8_32) {
        v59 = v58;
        v60 = (void *)a2->f0x10_64;
    } else {
        v61 = (v58 > 1 ? v58 >> 1 : 1) + v58;
        v60 = (void *)sub_144d9c140(8, (uint64_t)v61 << 3);
        v62 = a2->f0xc_32;
        if (v62 != 0) {
            memcpy(v60, ((void *)(a2->f0x10_64)), (uint64_t)v62 << 3);
        }
        v63 = a2->f0x10_64;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
        a2->f0x10_64 = (uint64_t)v60;
        a2->f0x8_32 = v61;
        v59 = a2->f0xc_32;
    }
    a2->f0xc_32 = v59 + 1;
    *(ptr_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v59 << 3)) = v3;
    v64 = ((char *)((void *)a2)) + 1048;
    sub_1448df820(((struct s_140003fc0_0 *)(v64)), ((struct s_1400155c0_1 *)(&local_98)), ((char *)(sub_144edcb00(a4))) + 28);
    return;
}

struct s_1448df820_1 *sub_1401a0190(struct s_1401a0190_0 *a1, struct s_1401a0190_1 *a2, struct s_145078990_1 *a3, struct s_1401a0190_3 *a4)
{
    struct s_1401a0190_32 *v1;
    void *v2, *v7, *v9, *v24, *v26, *v27, *v30, *v35, *v44, *v51, *v55;
    struct s_1401a0190_33 *v3;
    struct s_145077900_1 *v4, *v28;
    struct s_1401a0190_34 *v5, *v22;
    uint64_t v6, v10, v11, v15, v17, v33, v46, v47, v50, v54;
    struct s_1401a0190_36 *v8;
    uint32_t v12, v37, v41, v48, v49, v52, v53;
    uint8_t v13;
    bool v14;
    struct s_145077b10_1 *v16;
    struct s_1401a0190_35 *v18;
    struct s_1401a0190_40 *v19;
    float v20, v21;
    uint128_t v23, v25;
    struct s_1401a0190_41 *v29;
    struct s_140459f80_0 *v31;
    struct s_140459ee0_1 *v32;
    struct s_1401a0190_42 *v34;
    struct s_144e06070_0 *v36;
    struct s_1401a0190_44 *v38;
    struct s_1401a0190_43 *v39;
    uint64_t v40;
    struct s_1401b8430_0 *v42;
    struct s_14045a770_1 *v43;
    struct s_1401a0190_45 *v45;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1401a0190_32 *)a1->f0x0_64;
    v2 = (void *)a4->f0x18_64;
    v3 = (struct s_1401a0190_33 *)VCALL(v2, 8)(v2, a4->f0x64_32);
    if (v3 != NULL) {
        v4 = (struct s_145077900_1 *)a4->f0x10_64;
        local_b0 = (uint64_t)a3;
        v5 = (struct s_1401a0190_34 *)v3->f0x8_64;
        v6 = ((uint64_t)(sub_145077900(((struct s_14019cdd0_0 *)(((char *)((void *)v1)) + 24)), v4)));
        v7 = *(ptr_u *)(v5->f0x20_64 + 24);
        v8 = (struct s_1401a0190_36 *)VCALL(v7, 19)(v7);
        v9 = (void *)v5->f0x18_64;
        v10 = v8->f0x20_64;
        v11 = *(uint64_u *)(VCALL(v9, 19)(v9)   + 32);
        v12 = a4->f0x48_32;
        v13 = (v6 == v11) & (v11 != 0) & ((v6 == v10) & (v10 != 0));
        if ((uint8_t)sub_1403e33e0(v12) == 0) {
            v14 = v13 == 0;
            v15 = v12;
        } else {
            v16 = (struct s_145077b10_1 *)sub_140092ca0(((struct s_1401ef860_0 *)(v1->f0x2b8_64)), 0x275822c4, 0);
            v17 = sub_145077ac0(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v16);
            v18 = (struct s_1401a0190_35 *)v5->f0x20_64;
            v14 = (v13 & (v17 == *(uint64_u *)(VCALL(v18, 7)(v18)   + 32))) == 0;
            v15 = __clobbered_rcx;
        }
        a3 = (struct s_145078990_1 *)local_b0;
        if (!v14) {
            if ((uint8_t)sub_144da4370((v15 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 562)) != 0) {
                v19 = (struct s_1401a0190_40 *)sub_144edcb00(a4);
                v20 = v19->f0x0_f32;
                v3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
                sub_144df3700(((struct s_140003730_35 *)(v3)), v19->f0x8_32);
                v21 = v19->f0x4_f32;
                v3->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
                v22 = (struct s_1401a0190_34 *)v3->f0x8_64;
                v22->f0x10_32 = 0;
                v23 = *(uint128_t *)a3;
                v24 = (void *)sub_144f01ca0(((void *)(*(uint64_u *)(v22->f0x20_64 + 24))));
                local_78 = v23;
                sub_144e474c0(v24, &local_78);
                v25 = *(uint128_t *)a3;
                v26 = (void *)sub_144f01ca0(((void *)(v22->f0x18_64)));
                local_88 = v25;
                sub_144e474c0(v26, &local_88);
                goto L_b13;
            }
        }
    }
    v27 = (void *)a1->f0x8_64;
    v28 = (struct s_145077900_1 *)a4->f0x10_64;
    v29 = ((struct s_1401a0190_41 *)(*(ptr_u *)v27));
    local_a8 = (uint64_t)v27;
    v30 = ((char *)((void *)v29)) + 24;
    v31 = (struct s_140459f80_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v30)), v28);
    v32 = (struct s_140459ee0_1 *)sub_145078990(v31, a3);
    v33 = ((uint64_t)(sub_145078990(v31, a3)));
    v34 = (struct s_1401a0190_42 *)v29->f0x2b0_64;
    local_b0 = v33;
    v35 = (void *)v34->f0x18_64;
    v36 = (struct s_144e06070_0 *)VCALL(v35, 8)(v35);
    v37 = a4->f0x48_32;
    if ((uint8_t)sub_1403e33e0(v37) == 0) {
        v38 = (struct s_1401a0190_44 *)sub_140459f80(v31);
        sub_140459ee0(((struct s_140459ee0_0 *)(v38)), v32);
    } else {
        v39 = (struct s_1401a0190_43 *)sub_144da1090(v36, v37, local_a0);
        v40 = (int16_t)v39->f0x46_16;
        v41 = *(uint32_u *)((~(v40 >> 63) & ((v40 - (uint64_t)v39->f0x48_16) * 80 + (uint64_t)v39)) + 28);
        v42 = (struct s_1401b8430_0 *)sub_145077900(((struct s_14019cdd0_0 *)(v30)), ((struct s_1401b9610_1 *)(sub_140092ca0(((struct s_1401ef860_0 *)(v29->f0x2b8_64)), 0x275822c4, 0))));
        v43 = (struct s_14045a770_1 *)sub_1401b8430(v42, v41);
        v38 = (struct s_1401a0190_44 *)sub_14045a510(v42);
        sub_14045a770(((struct s_14045a770_0 *)(v38)), v43, v32);
    }
    v44 = (void *)a4->f0x18_64;
    v3 = (struct s_1401a0190_33 *)VCALL(v44, 7)(v44, a4->f0x64_32);
    v45 = (struct s_1401a0190_45 *)sub_144edcb00(a4);
    sub_14212a520(v3, ((struct s_14212a520_1 *)(v45)), v38, ((struct class_1465e7430 *)(local_b0)));
    if (v45->f0xc_32 == 0) {
        v46 = VCALL(v38, 5)(v38);
        v47 = sub_1420cb960(((struct s_1420cb960_0 *)(*(uint64_u *)(local_a8 + 8))), v36, (uint32_t)v46);
        v48 = *(uint32_u *)(((char *)(sub_144da1090(v36, (uint32_t)v47, local_a0))) + 28);
        sub_1418363a0(((struct class_1462f1ef0 *)(v3)), v48);
    }
    sub_142d12fc0(((struct s_140196dd0_0 *)(v3)));
    sub_1450778b0(((struct class_14669ff50 *)(v3)), v44, a4->f0x64_32);
L_b13:
    sub_144ed2fd0(v3, 0xffffffff);
    v49 = a2->f0xc_32;
    if (v49 != a2->f0x8_32) {
        v50 = v49;
        v51 = (void *)a2->f0x10_64;
    } else {
        v52 = (v49 > 1 ? v49 >> 1 : 1) + v49;
        v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
        v53 = a2->f0xc_32;
        if (v53 != 0) {
            memcpy(v51, ((void *)(a2->f0x10_64)), (uint64_t)v53 << 3);
        }
        v54 = a2->f0x10_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        a2->f0x10_64 = (uint64_t)v51;
        a2->f0x8_32 = v52;
        v50 = a2->f0xc_32;
    }
    a2->f0xc_32 = v50 + 1;
    *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v3;
    v55 = ((char *)((void *)a2)) + 1048;
    return (struct s_1448df820_1 *)sub_1448df820(((struct s_140003fc0_0 *)(v55)), ((struct s_1400155c0_1 *)(local_a0)), ((char *)(sub_144edcb00(a4))) + 28);
}

struct class_14669edf0 *class_14669edf0::ctor(struct s_14019f9a0_0 *a2)
{
    this->vt = ((struct class_14669edf0_vtbl *)((void *)&g_1462feb60));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_8 = a2->f0x10_8;
    this->vt = ((struct class_14669edf0_vtbl *)((void *)&g_14669edf0));
    this->f0x18_16 = a2->f0x18_16;
    return this;
}

void sub_1401a05d0(void *a1)
{
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee3b0)), ((uint64_t)(a1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
    }
    sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee3b0)), a1); return;
}
