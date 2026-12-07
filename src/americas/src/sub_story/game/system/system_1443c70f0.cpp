#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c70f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1465f6fa8 *class_1465f6fa8::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465f6fa8_vtbl *)((void *)&g_1465f6fa8));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
    if (this->f0x18_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144ec5860(((void *)(this->f0x10_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x18_16);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    sub_1443c7170(this);
    return this;
}

void sub_1443c7170(struct s_1443c7170_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v4, v7;
    void *v2, *v3, *v5, *v6, *v66;
    v256_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v45, v51, v53, v54, v55, v56, v58, v61;
    uint64_t v18, v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v47, v49, v50, v52, v62, v63, v64,
        v65, v67;
    struct s_1443c7170_32 *v19;
    struct s_1443c7170_33 *v20;
    uint8_t v37;
    uint32_t v43, v46, v48;
    uint128_t v57, v59, v60;
    uint8_t local_44e8[464];
    uint8_t local_4318[416];
    uint8_t local_4178[8];
    uint8_t local_4038[320];
    uint8_t local_3ef8[320];
    uint8_t local_3db8[320];
    uint8_t local_3c78[320];
    uint8_t local_3b38[320];
    uint8_t local_39f8[320];
    uint8_t local_38b8[320];
    uint8_t local_3778[320];
    uint8_t local_3638[320];
    uint8_t local_34f8[320];
    uint8_t local_33b8[320];
    uint8_t local_3278[320];
    uint8_t local_3138[320];
    uint8_t local_2ff8[320];
    uint8_t local_2eb8[320];
    uint8_t local_2d78[320];
    uint8_t local_2c38[320];
    uint8_t local_2af8[320];
    uint8_t local_29b8[320];
    uint8_t local_2878[320];
    uint8_t local_2738[320];
    uint8_t local_25f8[320];
    uint8_t local_24b8[320];
    uint8_t local_2378[320];
    uint8_t local_2238[320];
    uint8_t local_20f8[320];
    uint8_t local_1fb8[320];
    uint8_t local_1e78[320];
    uint8_t local_1d38[320];
    uint8_t local_1bf8[320];
    uint8_t local_1ab8[320];
    uint8_t local_1978[320];
    uint8_t local_1838[320];
    uint8_t local_16f8[320];
    uint8_t local_15b8[320];
    uint8_t local_1478[320];
    uint8_t local_1338[320];
    uint8_t local_11f8[320];
    uint8_t local_10b8[320];
    uint8_t local_f78[320];
    uint8_t local_e38[320];
    uint8_t local_cf8[320];
    uint8_t local_bb8[320];
    uint8_t local_a78[320];
    uint8_t local_938[320];
    uint8_t local_7f8[320];
    uint8_t local_6b8[320];
    uint8_t local_578[320];
    uint8_t local_438[320];
    uint8_t local_2f8[320];
    uint8_t local_1b8[320];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)&local_44e8[32] = a1;
    if (a1->f0x2a_16 >= v1) {
        a1->f0x28_16 = v1;
        v2 = (void *)a1->f0x10_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    } else {
        v4 = a1->f0x28_16;
        v5 = (void *)a1->f0x20_64;
        v6 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v6, v5, (uint32_t)v4 << 3);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a1 = ((struct class_1465f6fa8 *)(*(ptr_u *)&local_44e8[32]));
        a1->f0x2a_16 = v1;
        a1->f0x20_64 = (uint64_t)v6;
        v7 = a1->f0x18_16;
        a1->f0x28_16 = v1;
        if (v7 == 0) {
            return;
        }
        v2 = (void *)a1->f0x10_64;
        v3 = ((char *)(v2)) + ((uint64_t)v7 << 3);
    }
    *(ptr_u *)&local_44e8[48] = v3;
    v8 = zext256_64((uint64_t)local_4178);
    v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
    v10 = v_add64x4(v9, *(v256_u *)&g_14617d080);
    v11 = v_add64x4(v9, *(v256_u *)&g_14617d040);
    *(v256_u *)&local_44e8[400] = v_add64x4(v9, *(v256_u *)&g_14617d060);
    *(v256_u *)&local_44e8[368] = v10;
    v12 = v_add64x4(v9, *(v256_u *)&g_14617d0a0);
    v13 = v_add64x4(v9, *(v256_u *)&g_14617d0c0);
    *(v256_u *)&local_44e8[432] = v11;
    *(v256_u *)&local_44e8[336] = v12;
    *(v256_u *)&local_44e8[304] = v13;
    v14 = v_add64x4(v9, *(v256_u *)&g_14617d100);
    *(v256_u *)&local_44e8[272] = v_add64x4(v9, *(v256_u *)&g_14617d0e0);
    *(v256_u *)&local_44e8[240] = v14;
    v15 = v_add64x4(v9, *(v256_u *)&g_14617d140);
    *(v256_u *)&local_44e8[208] = v_add64x4(v9, *(v256_u *)&g_14617d120);
    *(v256_u *)&local_44e8[176] = v15;
    v16 = v_add64x4(v9, *(v256_u *)&g_14617d180);
    v17 = v_add64x4(v9, *(v256_u *)&g_14617d1a0);
    *(v256_u *)&local_44e8[144] = v_add64x4(v9, *(v256_u *)&g_14617d160);
    *(v256_u *)&local_44e8[112] = v16;
    *(v256_u *)&local_44e8[80] = v17;
    v18 = 0;
    do {
        v19 = ((struct s_1443c7170_32 *)(*(ptr_u *)v2));
        *(uint64_u *)&local_44e8[40] = v18;
        v20 = (struct s_1443c7170_33 *)v19->f0x40_64;
        *(ptr_u *)&local_44e8[64] = v19;
        if ((v20->f0x138_8 & 1) != 0) {
            *(ptr_u *)&local_44e8[56] = v2;
            sub_144ec64f0(local_4178);
            sub_144ec64f0(local_4038);
            sub_144ec64f0(local_3ef8);
            sub_144ec64f0(local_3db8);
            sub_144ec64f0(local_3c78);
            sub_144ec64f0(local_3b38);
            sub_144ec64f0(local_39f8);
            sub_144ec64f0(local_38b8);
            sub_144ec64f0(local_3778);
            sub_144ec64f0(local_3638);
            sub_144ec64f0(local_34f8);
            sub_144ec64f0(local_33b8);
            sub_144ec64f0(local_3278);
            sub_144ec64f0(local_3138);
            sub_144ec64f0(local_2ff8);
            sub_144ec64f0(local_2eb8);
            sub_144ec64f0(local_2d78);
            sub_144ec64f0(local_2c38);
            sub_144ec64f0(local_2af8);
            sub_144ec64f0(local_29b8);
            sub_144ec64f0(local_2878);
            sub_144ec64f0(local_2738);
            sub_144ec64f0(local_25f8);
            sub_144ec64f0(local_24b8);
            sub_144ec64f0(local_2378);
            sub_144ec64f0(local_2238);
            sub_144ec64f0(local_20f8);
            sub_144ec64f0(local_1fb8);
            sub_144ec64f0(local_1e78);
            sub_144ec64f0(local_1d38);
            sub_144ec64f0(local_1bf8);
            sub_144ec64f0(local_1ab8);
            sub_144ec64f0(local_1978);
            sub_144ec64f0(local_1838);
            sub_144ec64f0(local_16f8);
            sub_144ec64f0(local_15b8);
            sub_144ec64f0(local_1478);
            sub_144ec64f0(local_1338);
            sub_144ec64f0(local_11f8);
            sub_144ec64f0(local_10b8);
            sub_144ec64f0(local_f78);
            sub_144ec64f0(local_e38);
            sub_144ec64f0(local_cf8);
            sub_144ec64f0(local_bb8);
            sub_144ec64f0(local_a78);
            sub_144ec64f0(local_938);
            sub_144ec64f0(local_7f8);
            sub_144ec64f0(local_6b8);
            sub_144ec64f0(local_578);
            sub_144ec64f0(local_438);
            sub_144ec64f0(local_2f8);
            sub_144ec64f0(local_1b8);
            v21 = *(v256_u *)&local_44e8[432];
            v22 = *(v256_u *)&local_44e8[400];
            *(ptr_u *)local_4318 = local_4178;
            v23 = *(v256_u *)&local_44e8[368];
            *(v256_u *)&local_4318[8] = v21;
            *(v256_u *)&local_4318[40] = v22;
            v24 = *(v256_u *)&local_44e8[336];
            *(v256_u *)&local_4318[72] = v23;
            v25 = *(v256_u *)&local_44e8[304];
            *(v256_u *)&local_4318[104] = v24;
            v26 = *(v256_u *)&local_44e8[272];
            *(v256_u *)&local_4318[136] = v25;
            v27 = *(v256_u *)&local_44e8[240];
            *(v256_u *)&local_4318[168] = v26;
            v28 = *(v256_u *)&local_44e8[208];
            *(v256_u *)&local_4318[200] = v27;
            v29 = *(v256_u *)&local_44e8[176];
            *(v256_u *)&local_4318[232] = v28;
            v30 = *(v256_u *)&local_44e8[144];
            *(v256_u *)&local_4318[264] = v29;
            v31 = *(v256_u *)&local_44e8[112];
            *(v256_u *)&local_4318[296] = v30;
            v32 = *(v256_u *)&local_44e8[80];
            *(v256_u *)&local_4318[328] = v31;
            *(v256_u *)&local_4318[360] = v32;
            *(ptr_u *)&local_4318[392] = local_438;
            *(ptr_u *)&local_4318[400] = local_2f8;
            *(ptr_u *)&local_4318[408] = local_1b8;
            v33 = 0;
            v34 = 0;
            v35 = 58;
            v36 = (uint64_t)&local_4178[4];
            do {
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_44e8[64] + 64) + v33 + 260);
                if (v37 == 0) goto continue_b20;
                *(uint64_u *)&local_44e8[72] = v34;
                v38 = (uint32_t)((uint64_t)(uint8_t)v34 * 5) << 6;
                v39 = (uint64_t)local_44e8 + v38;
                v40 = v39 + 880;
                v41 = sub_144d9f3c0(v37);
                v42 = v33 + v40 + 260;
                v43 = (uint32_t)v41 >> 3;
                v44 = sub_144d9f3c0(*(uint8_t *)v42);
                v45 = v_eq32x8(zext256_128(xmm8), zext256_128(xmm8));
                v46 = v43 - ((uint32_t)v44 >> 3);
                v47 = v39 + 1192;
                v48 = *(uint32_u *)v47;
                *(uint32_u *)v47 = (v48 & 0xfffffc03) | ((uint32_t)(v48 + ((uint64_t)v46 << 2)) & 0x3fc);
                *(uint8_t *)v42 = v37;
                if ((uint32_t)v33 <= 50) {
                    v49 = v35 & 0xfffffffffffffff8;
                    v50 = v38 + v36;
                    v51 = zext256_64(50 - v33);
                    v52 = 0;
                    do {
                        v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                        v54 = xor256(v_shuffle64x4(v51, v51, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                        v56 = xor256(v45, v_shuffle64x4(v55, v55, 0, 2, 1, 3));
                        v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
                        v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v52,   v50,   trunc128_256(v58),   extract128_256(v58, 128),   &v59,   &v60);
                        v61 = v_add32x8(concat256_128(v59, v60), v_shuffle32x8(zext256_32(v46), zext256_32(v46), 0, 0, 0, 0, 0, 0, 0, 0));
                        __unknown("unlifted vpmaskmovd mem=rw",   v52,   v50,   trunc128_256(v58),   trunc128_256(v61),   extract128_256(v58, 128),   extract128_256(v61, 128));
                        v52 = v52 + 8;
                    } while (v49 != v52);
                }
                v62 = *(uint64_u *)&local_44e8[72];
                v63 = 0xffffffffffffffcc;
                do {
                    v64 = v40 + v63;
                    if (*(uint8_t *)(v64 + 312) != 0) {
                        *(uint8_t *)(v64 + 260) = (uint8_t)(*(uint32_u *)v47 >> 2);
                    }
                    v63 = v63 + 1;
                } while (v63 != 0);
                v34 = (v62 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v62 + 1);
                xmm8 = trunc128_256(v45);
            continue_b20:
                v33 = v33 + 1;
                v35 = v35 - 1;
                v36 = v36 + 4;
            } while (v33 != 52);
            v65 = sub_144ec6510((uint8_t)v34, local_4318, 1);
            a1 = ((struct class_1465f6fa8 *)(*(ptr_u *)&local_44e8[32]));
            v66 = (void *)a1->f0x20_64;
            v67 = *(uint64_u *)&local_44e8[40];
            v2 = *(ptr_u *)&local_44e8[56];
            v3 = *(ptr_u *)&local_44e8[48];
        } else {
            *(ptr_u *)local_4178 = v20;
            v65 = sub_144ec6510(1, local_4178, 0);
            v66 = (void *)a1->f0x20_64;
            v67 = *(uint64_u *)&local_44e8[40];
        }
        *(uint64_u *)(((char *)(v66)) + (v67 << 3)) = v65;
        v2 = ((char *)(v2)) + 8;
        v18 = v67 + 1;
    } while (v2 != v3);
    return;
}

struct class_1465f6fa8 *class_1465f6fa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1465f6fa8::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4, v6, v7;

    this->vt = ((struct class_1465f6fa8_vtbl *)((void *)&g_1465f6fa8));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v6 = this->f0x20_64;
    if (v6 == 0) {
        this->f0x28_32 = 0;
    } else {
        sub_144d9c130(v6);
        this->f0x20_64 = 0;
        this->f0x28_32 = 0;
        if (this->f0x1a_16 != 0) {
            v7 = this->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    }
    this->vt = ((struct class_1465f6fa8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
