#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e2b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_14045e860.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/audio/audio_141a9d240.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e3670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

struct class_1461ffe40 *class_1461ffe40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

int32_t class_1461ffe40::vf7()
{
    uint64_t v1, v2;
    uint32_t v3;

    if (this->f0x270_16 != 0) {
        v1 = 0;
        do {
            v2 = this->f0x268_64 + (v1 << 3);
            sub_14528d980(*(uint32_u *)&g_14ab42e90, *(uint32_u *)v2, 0);
            v3 = *(uint32_u *)v2;
            if ((~v3 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v3);
            }
            v1 = v1 + 1;
        } while (v1 < this->f0x270_16);
    }
    this->f0x270_16 = 0;
    sub_144fefc30(((char *)((void *)this)) + 556);
    return sub_144fefc30(((char *)((void *)this)) + 560);
}

uint64_t class_1465210e0::vf8(void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v10;
    uint128_t v8, v9;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    v1 = ((char *)(a2)) + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xff7fffffff7fffff;
    v2 = (void *)(uint64_t)((uint32_t)*(uint8_t *)(((char *)((void *)this)) + (a3 != 0 ? (uint64_t)(a3 != 1) + 185 : 184)) << 4);
    v3 = ((char *)((void *)this)) + (uint64_t)v2;
    v4 = ((char *)(v3)) + 144;
    if (*(uint16_u *)v4 != 0) {
        v2 = ((char *)(v3)) + 136;
        v5 = *(ptr_u *)v2;
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v5)) + 16);
        *(uint128_t *)v1 = *(uint128_t *)(((char *)(v5)) + 32);
        if (*(uint16_u *)v4 >= 2) {
            v6 = 1;
            v7 = 96;
            v8 = *(uint128_t *)a2;
            v9 = *(uint128_t *)v1;
            do {
                v6 = v6 + 1;
                v10 = *(uint64_u *)v2 + v7;
                v8 = v_fmin_x86_32x4(*(uint128_t *)(v10 - 16), v8);
                *(uint128_t *)a2 = v8;
                v9 = v_fmax_x86_32x4(*(uint128_t *)v10, v9);
                *(uint128_t *)v1 = v9;
                v7 = v7 + 64;
            } while (v6 < *(uint16_u *)v4);
        }
    }
    return (uint64_t)v2;
}

void class_1465210e0::vf9(uint32_t a2, uint32_t a3)
{
    struct class_1465210e0 *self = this;
    uint16_t v1, v7, v9;
    uint64_t v2, v8, v10, v16, v17, v18, v19, v22, v24, v25, v27, v36, v38, v40, v46, v47, v48, v54, v56,
        v57;
    uint32_t v3, v5, v11, v13, v20, v21, v26, v28, v30, v32, v33, v34, v35, v43, v45, v52, v58, v62, v63,
        v64, v65;
    void *v4, *v6, *v12, *v14, *v15, *v29, *v31, *v39, *v44, *v51, *v59;
    struct s_1425e2ca0_33 *v23;
    int32_t v37;
    struct s_1425e2ca0_35 *v41, *v42, *v55;
    struct s_1425e2ca0_36 *v49, *v50;
    struct s_1425e2ca0_37 *v53;
    struct s_1425e2ca0_34 *v60, *v61;
    uint8_t local_18d;
    uint32_t local_18c;
    uint8_t local_188[8];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[256];

    v1 = self->f0x70_16;
    local_178 = a2;
    if (v1 == 0) {
        return;
    }
    local_18d = a3;
    local_150 = (uint64_t)&self->f0x78_64;
    v2 = 0;
    v3 = a3;
    do {
        v4 = (void *)self->f0x68_64;
        v5 = local_178;
        local_170 = v2;
        v6 = ((char *)(v4)) + v2 * 56;
        if (*(uint32_u *)v6 != v5) goto continue_b54;
        self->vt->vf10(self, v6, v3);
        v7 = *(uint16_u *)(((char *)(v6)) + 48);
        local_180 = (uint64_t)v6;
        if (v7 == 0) goto continue_b54;
        local_158 = local_180 + 24;
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(uint64_u *)(local_180 + 40) + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = (void *)(v10 + 8);
            v13 = *(uint32_u *)v12;
            if (v11 >= v13 + v11) goto continue_b53;
            local_168 = v8;
            local_18c = v11;
            v14 = (void *)(v10 + 4);
            v15 = (void *)(v10 + 12);
            v16 = *(uint32_u *)v15;
            v17 = *(uint32_u *)v14;
            v18 = v13;
            v19 = v11;
            do {
                if ((uint32_t)v17 >= (uint32_t)(v16 + v17)) goto continue_b51;
                v20 = v17;
                do {
                    v21 = self->f0xf0_32 / self->f0xfc_32;
                    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_148 = v256(0, 0, 0, 0);
                    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                        v22 = (uint64_t)&g_14678d1bb;
                    } else {
                        v23 = (struct s_1425e2ca0_33 *)local_180;
                        v24 = v23->f0x18_64;
                        v22 = (int8_t)v23->f0x27_8 < 0 ? local_158 : (v24 == 0 ? (uint64_t)&g_14678d1bb : v24);
                    }
                    v25 = self->f0x78_64;
                    v26 = v21 * v20 + local_18c;
                    sub_144e4cc20(local_148, ((void *)("%s%s%d")), (int8_t)self->f0x87_8 < 0 ? local_150 : (v25 == 0 ? (uint64_t)&g_14678d1bb : v25), v22, v26);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_148,   &v27);
                    v28 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v27 % *(uint32_u *)&g_14ab42f20) << 2));
                    if (__builtin_expect(!!(v28 != -1), 0)) {
                        v29 = *(ptr_u *)&g_14ab42f08;
                        v30 = v28;
                        for (;;) {
                            v31 = ((char *)(v29)) + ((uint64_t)v30 << 4);
                            if (*(uint64_u *)v31 == v27) break;
                            v32 = *(uint32_u *)(((char *)(v31)) + 12);
                            if (v32 == -1) goto L_b17;
                            v30 = v32;
                        }
                        v33 = *(uint32_u *)(((char *)(v31)) + 8);
                        if (v33 != -1) {
                            v34 = v33 & 0x3fffff;
                            if (v34 != 0x3fffff) {
                                v35 = self->f0x30_32;
                                local_174 = *(uint32_u *)&g_14ab42e94;
                                if (v35 != 0) {
                                    v36 = v35;
                                } else {
                                    v37 = (uint32_t)sub_1400f6200(10);
                                    self->f0x30_32 = v37;
                                    self->f0x28_64 = sub_144f97130(v37 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v37 << 3);
                                    if (v37 != 0) {
                                        v38 = 0;
                                        do {
                                            *(uint64_u *)(self->f0x28_64 + (v38 << 3)) = 0;
                                            v38 = v38 + 1;
                                        } while ((uint32_t)v37 != v38);
                                    }
                                    self->f0x3f_8 = 1;
                                    v36 = (uint32_t)v37;
                                }
                                v39 = (void *)self->f0x28_64;
                                v40 = v26 % (uint32_t)v36;
                                v41 = ((struct s_1425e2ca0_35 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
                                v42 = v41;
                                while (v42 != NULL) {
                                    if (v26 != v42->f0x0_32) goto continue_1425e2f7b;
                                    v42->f0x4_32 = ((local_174 & 0x3f) << 22) | v34;
                                    goto continue_b49;
                                continue_1425e2f7b:
                                    v42 = (struct s_1425e2ca0_35 *)v42->f0x8_64;
                                }
                                v43 = self->f0x38_32 + 1;
                                self->f0x38_32 = v43;
                                if (!(v43 != (uint32_t)v36 || self->f0x3f_8 == 0)) {
                                    *(uint32_u *)local_188 = v36;
                                    v45 = (uint32_t)sub_1400f6200(v36);
                                    v46 = (uint64_t)v45 << 3;
                                    local_160 = v46;
                                    v44 = (void *)sub_144f97130((int32_t)v45 < 0 ? 0xffffffffffffffff : v46);
                                    memset(v44, 0, local_160);
                                    v47 = *(uint32_u *)local_188;
                                    v48 = 0;
                                    do {
                                        v49 = ((struct s_1425e2ca0_36 *)(*(ptr_u *)(((char *)(v39)) + (v48 << 3))));
                                        while (v49 != NULL) {
                                            v50 = (struct s_1425e2ca0_36 *)v49->f0x8_64;
                                            v51 = ((char *)(v44)) + ((uint64_t)(v49->f0x0_32 % v45) << 3);
                                            v49->f0x8_64 = *(uint64_u *)v51;
                                            *(ptr_u *)v51 = v49;
                                            v49 = v50;
                                        }
                                        v48 = v48 + 1;
                                    } while (v48 != v47);
                                    self->f0x30_32 = v45;
                                    if (v39 == NULL) {
                                        v52 = v45;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v39)));
                                        v52 = self->f0x30_32;
                                    }
                                    self->f0x28_64 = (uint64_t)v44;
                                    v40 = v26 % v52;
                                    *(uint64_u *)local_188 = *(uint64_u *)(((char *)(v44)) + (v40 << 3));
                                } else {
                                    *(ptr_u *)local_188 = v41;
                                    v44 = v39;
                                }
                                v53 = (struct s_1425e2ca0_37 *)sub_144f97130(16);
                                if (__builtin_expect(!!(v53 == NULL), 0)) {
                                    v54 = v40 << 3;
                                    *(ptr_u *)(((char *)(v44)) + v54) = v53;
                                    v55 = ((struct s_1425e2ca0_35 *)(*(ptr_u *)(self->f0x28_64 + v54)));
                                    v3 = ((uint64_t)v44 & 0xffffffffffffff00) | local_18d;
                                } else {
                                    v56 = *(uint64_u *)local_188;
                                    v53->f0x0_32 = v26;
                                    v53->f0x4_32 = 0x3fffff;
                                    v53->f0x8_64 = v56;
                                    v57 = v40 << 3;
                                    *(ptr_u *)(((char *)(v44)) + v57) = v53;
                                    v55 = ((struct s_1425e2ca0_35 *)(*(ptr_u *)(self->f0x28_64 + v57)));
                                    v3 = ((uint64_t)v44 & 0xffffffffffffff00) | local_18d;
                                }
                                v55->f0x4_32 = ((local_174 & 0x3f) << 22) | v34;
                                goto continue_b49;
                            }
                        }
                    }
                L_b17:
                    v58 = self->f0x30_32;
                    if (v58 == 0) goto continue_b49;
                    v59 = (void *)(self->f0x28_64 + ((uint64_t)(v26 % v58) << 3));
                    v60 = ((struct s_1425e2ca0_34 *)(*(ptr_u *)v59));
                    if (v60 == NULL) goto continue_b49;
                    if (v26 != v60->f0x0_32) {
                        for (;;) {
                            v61 = (struct s_1425e2ca0_34 *)v60->f0x8_64;
                            if (v61 == NULL) goto continue_b49;
                            if (v26 == v61->f0x0_32) {
                                v59 = ((char *)((void *)v60)) + 8;
                                v60 = v61;
                                break;
                            }
                            v60 = v61;
                        }
                    }
                    *(uint64_u *)v59 = v60->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 16);
                    self->f0x38_32 = self->f0x38_32 - 1;
                continue_b49:
                    v62 = *(uint32_u *)v14;
                    v63 = *(uint32_u *)v15;
                    v64 = v20 + 1;
                    v20 = v64;
                } while (v20 < v63 + v62);
                v18 = *(uint32_u *)v12;
                v19 = *(uint32_u *)v10;
                v16 = v63;
                v17 = v62;
            continue_b51:
                v65 = local_18c + 1;
                local_18c = v65;
            } while (v65 < (uint32_t)(v18 + v19));
            v8 = local_168;
            v9 = *(uint16_u *)(local_180 + 48);
        continue_b53:
            v8 = v8 + 1;
        } while (v8 < v9);
    continue_b54:
        v2 = local_170 + 1;
    } while (v2 < self->f0x70_16);
    return;
}

void class_1461ffe40::vf10(struct s_140007210_32 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11;
    uint64_t v3, v12;
    void *v5, *v7;
    uint32_t local_18;
    uint32_t local_14;

    if (this->f0x171_8 != 1) {
        return;
    }
    v1 = this->f0x234_32;
    v2 = v1 & 0x3fffff;
    if (a3 == 0) {
        if (v2 != 0x3fffff) {
            return;
        }
        v3 = a2->f0x8_64;
        if (v3 == 0) {
            return;
        }
        v4 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v3 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v4 == -1) {
            return;
        }
        v5 = *(ptr_u *)&g_14ab42f08;
        v6 = v4;
        for (;;) {
            v7 = ((char *)(v5)) + ((uint64_t)v6 << 4);
            if (*(uint64_u *)v7 == v3) break;
            v8 = *(uint32_u *)(((char *)(v7)) + 12);
            if (v8 == -1) {
                return;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v9 != -1) {
            v10 = v9 & 0x3fffff;
            if (v10 != 0x3fffff) {
                this->f0x234_32 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
                this->f0x279_8 = 1;
            }
        }
    } else {
        if (v2 != 0x3fffff) {
            if (this->f0x279_8 == 0) {
                sub_14528d980(*(uint32_u *)&g_14ab42e90, v1, 0);
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, this->f0x234_32);
            }
            this->f0x279_8 = 0;
        }
        this->f0x234_32 = 0x3fffff;
        sub_144f16940(((char *)((void *)this)) + 560, &local_14);
        v11 = local_14;
        if (__builtin_expect(!!((~v11 & 0xfffffff) == 0), 0)) {
            v12 = 0x3fffff;
        } else {
            sub_1453c6320(&local_18, v11);
            v12 = local_18;
        }
        this->f0x248_64 = sub_141f8fb80(v12);
    }
    return;
}

uint64_t class_1465210e0::vf13(void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = a3;
    this->vt->vf18(this, v1);
    local_28 = *(uint128_t *)a2;
    return this->vt->vf14(this, &local_28, v1);
}

void class_1465210e0::vf15(void *a2, struct s_140123730_33 *a3)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2, v3, v6;
    uint16_t v7;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint128_t local_58;

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_58 = *(uint128_t *)a2;
    this->vt->vf12(this, &local_58, local_68);
    if (*(uint16_u *)&local_68[8] != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)(*(uint64_u *)local_68 + (v1 << 2));
            v3 = v2 & 0xfffffff;
            if (v3 == 0xfffffff) goto continue_b11;
            if (a3->f0x8_16 != 0) {
                v4 = 0;
                v5 = 0;
                do {
                    sub_144f16940(((void *)(a3->f0x0_64 + v4)), &local_6c);
                    v6 = local_6c & 0xfffffff;
                    if (v6 != 0xfffffff && v3 == v6) goto continue_b11;
                    v5 = v5 + 1;
                    v4 = v4 + 4;
                } while (v5 < a3->f0x8_16);
            }
            local_6c = 0xfffffff;
            sub_144fefc40(&local_6c, v2, (__clobbered_r8 & 0xffffffffffff0000) | 39);
            v7 = a3->f0x8_16;
            if (v7 != a3->f0xa_16) {
                v8 = v7;
            } else {
                sub_141a9d240(a3, (uint64_t)v7 + 16, v7);
                v8 = a3->f0x8_16;
            }
            a3->f0x8_16 = v8 + 1;
            sub_1410a35f0(((void *)(((uint32_t)(uint16_t)v8 << 2) + a3->f0x0_64)), &local_6c);
            sub_144fefc30(&local_6c);
        continue_b11:
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&local_68[8]);
    }
    if (*(uint16_u *)&local_68[10] != 0) {
        v9 = *(uint64_u *)local_68;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}

void *class_1461ffe40::vf27(void *a2)
{
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, a2, this->f0x228_32);
    return a2;
}

int32_t class_1465210e0::vf28(uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v9, v10;
    void *v2, *v3, *v5;
    uint16_t v4, v8;
    uint64_t v6, v7;
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = ((char *)((void *)this)) + ((uint32_t)*(uint8_t *)(((char *)((void *)this)) + (a2 != 0 ? (uint64_t)(a2 != 1) + 185 : 184)) << 4);
    v3 = ((char *)(v2)) + 144;
    v4 = *(uint16_u *)v3;
    if (v4 == 0) {
        return v1;
    }
    v5 = ((char *)(v2)) + 136;
    v6 = 0;
    v7 = 0;
    v8 = v4;
    do {
        v9 = *(uint32_u *)(*(uint64_u *)v5 + v6);
        if ((~v9 & 0x3fffff) == 0) goto continue_b5;
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_48, v9);
        v10 = local_48 & 0xfffffff;
        sub_144da2320(((uint64_t)(v10 == 0xfffffff ? 0xffffffff : v10) << 2) + *(uint64_u *)&g_14abcc598, local_44);
        if (__builtin_expect(!!((uint8_t)sub_144da2360(local_44) == 0), 1)) {
            return 0;
        }
        v8 = *(uint16_u *)v3;
    continue_b5:
        v7 = v7 + 1;
        v6 = v6 + 64;
    } while (v7 < v8);
    return v1;
}

void sub_1425e3500(struct class_1461ffe40 *a1, struct s_1425e3500_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3;
    uint8_t local_48[32];

    v1 = a5;
    v2 = a2->f0x38_8;
    a2->f0x34_32 = 0x2ffff;
    a2->f0x0_32 = v1;
    a1->vt->vf24(a1, local_48);
    v3 = *(uint128_t *)&local_48[16];
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)local_48;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v3;
    a2->f0x30_32 = (a4 << 16) | a3;
    a2->f0x38_8 = v2 | 3;
    return;
}

void class_1461ffe40::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v7, v8, v9;
    struct s_141b78860_0 *v5;
    struct s_144fb0380_0 *v6;

    this->vt = ((struct class_1461ffe40_vtbl *)((void *)&g_1461ffe40));
    v1 = this->f0x240_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)(this->f0x238_64 + v4)));
            if (v5 != NULL) {
                sub_141b78860(v5);
                *(uint64_u *)(this->f0x238_64 + v4) = 0;
                v3 = this->f0x240_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = (struct s_144fb0380_0 *)this->f0x18_64;
    if (v6 != NULL) {
        sub_144fb0380(v6);
        this->f0x18_64 = 0;
    }
    this->vt->vf7(this);
    if (this->f0x272_16 != 0) {
        v7 = this->f0x268_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x262_16 != 0) {
        v8 = this->f0x258_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x242_16 != 0) {
        v9 = this->f0x238_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_144fefc30(((char *)((void *)this)) + 560);
    sub_144fefc30(((char *)((void *)this)) + 556);
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 488)))->dtor();
    ((struct class_1465210e0 *)((struct class_1465210e0 *)this))->dtor(); return;
}
