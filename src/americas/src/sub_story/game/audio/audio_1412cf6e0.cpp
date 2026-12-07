#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cf6e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_141093b10.h"
#include "americas/src/sub_story/game/network/network_141a42d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_142f61690.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void class_14639aa60::sub_1412cf6e0()
{
    struct s_1412cf6e0_32 *v1;
    int32_t v2, v11, v12, v17;
    uint64_t v3, v5, v8, v9, v14, v16, v18, v19;
    int64_t v4, v6;
    struct s_1412cf6e0_33 *v7;
    struct s_1412cf6e0_34 *v10;
    uint32_t v13, v15;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 123;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (__builtin_expect(!!(v4 < 2), 0)) {
            v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 123) {
            v7 = (struct s_1412cf6e0_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    for (;;) {
    continue_b5:
        if (v7->f0x94_32 == -1) break;
        sub_1412cfa50(this, ((uint64_t)(v7)));
        v10 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v11 = v7->f0x94_32;
        v12 = v10->f0x4_32;
        if (v11 < 0) {
            v13 = 0;
        } else {
            v13 = v11 < v12 ? v11 : v12;
        }
        v14 = v13;
        v15 = v13 + 1;
        v16 = (v14 << 6) + (v14 << 7);
        for (;;) {
            v17 = v15 - 1;
            if (v17 < 1) break;
            v18 = v10->f0x8_64;
            v19 = v16 - 192;
            if (*(uint32_u *)(v18 + v16 - 48) == v7->f0x90_32) {
                v7 = (struct s_1412cf6e0_33 *)(v18 + v19);
                goto continue_b5;
            }
            v15 = v17;
            v16 = v19;
        }
        v7 = ((struct s_14041bc50_35 *)(((char *)((void *)v10)) + 96));
    }
    return;
}

uint64_t class_14639aa60::class_14639a9e0__vf14_off1()
{
    int32_t v1, v4, v10, v11, v12, v13, v14, v20, v21, v22, v27, v28, v35, v36;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v15, *v18, *v19, *v23, *v25, *v30, *v32, *v33, *v34;
    uint64_t v6, v16, v24, v26, v29, v31;
    struct s_1412cf820_32 *v17;
    uint32_t local_44;

    v1 = this->f0x4c_32;
    if (v1 == 0) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v3 = ((char *)((void *)this)) + 56;
        v4 = 0;
        v2 = (void *)(uint64_t)v1;
        do {
            v5 = (void *)this->f0x50_64;
            v6 = v4;
            v7 = ((char *)(v5)) + (v6 << 3);
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) {
                v9 = ((char *)(v7)) + 8;
                memmove(v7, v9, ((uint64_t)(((char *)(v5)) + ((uint64_t)(uint32_t)(uint64_t)v2 << 3) - (uint64_t)v9)));
                v10 = this->f0x4c_32 - 1;
                this->f0x4c_32 = v10;
                v4 = v4 - 1;
                v2 = (void *)(uint64_t)v10;
            } else {
                VCALL(v8, 5)(v8, v3, v6);
                v2 = (void *)(uint64_t)this->f0x4c_32;
            }
            v11 = v4 + 1;
            v4 = v11;
        } while (v4 < (uint32_t)(uint64_t)v2);
    }
    v12 = this->f0x3c_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = (void *)this->f0x40_64;
            v16 = (uint64_t)v13 << 3;
            v17 = ((struct s_1400c71e0_0 *)(*(ptr_u *)(((char *)(v15)) + v16)));
            if (__builtin_expect(!!(v17 != NULL), 1)) {
                if (v17->f0x8_64 != 0 && (v17->f0x11_8 & 1) != 0) {
                    v2 = (void *)sub_141093b10(v17);
                    v14 = this->f0x3c_32;
                    goto continue_b15;
                }
                sub_142f61690(v17);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 48);
                v15 = (void *)this->f0x40_64;
                v14 = this->f0x3c_32;
            }
            v18 = ((char *)(v15)) + v16;
            v19 = ((char *)(v18)) + 8;
            v2 = (void *)memmove(v18, v19, ((uint64_t)(((char *)(v15)) + ((uint64_t)v14 << 3) - (uint64_t)v19)));
            v20 = this->f0x3c_32 - 1;
            this->f0x3c_32 = v20;
            v13 = v13 - 1;
            v14 = v20;
        continue_b15:
            v21 = v13 + 1;
            v13 = v21;
        } while (v13 < v14);
        if (v14 != 0) {
            v22 = 0;
            do {
                v23 = (void *)this->f0x40_64;
                v24 = v22;
                v2 = (void *)sub_144fdebb0(v14, v23, v22);
                if (v2 != NULL) {
                    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v2)) + 17) & 1) != 0), 0)) {
                        v25 = *(ptr_u *)(((char *)(v2)) + 8);
                        if (v25 != NULL) {
                            v26 = VCALL(v25, 40)(v25, &local_44, v24);
                            v27 = local_44;
                            if (v27 == 0) {
                                v2 = (void *)v26;
                            } else {
                                v28 = this->f0xb4_32;
                                if (__builtin_expect(!!(v28 == this->f0xb0_32), 0)) {
                                    sub_1458073f0(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 176)), (v28 < 2 ? 1 : v28 >> 1) + v28);
                                    v29 = this->f0xb4_32;
                                } else {
                                    v29 = v28;
                                }
                                v30 = (void *)this->f0xb8_64;
                                v31 = (uint64_t)(uint32_t)v29 << 4;
                                this->f0xb4_32 = v29 + 1;
                                v32 = ((char *)(v30)) + v31;
                                *(uint32_u *)v32 = v27;
                                *(ptr_u *)(((char *)(v32)) + 8) = v2;
                                v2 = (void *)v31;
                            }
                        }
                        v14 = this->f0x3c_32;
                        goto continue_b27;
                    }
                    sub_142f61690(((struct s_1400c71e0_0 *)(v2)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
                    v14 = this->f0x3c_32;
                    v23 = (void *)this->f0x40_64;
                }
                v33 = ((char *)(v23)) + (v24 << 3);
                v34 = ((char *)(v33)) + 8;
                v2 = (void *)memmove(v33, v34, ((uint64_t)(((char *)(v23)) + ((uint64_t)v14 << 3) - (uint64_t)v34)));
                v35 = this->f0x3c_32 - 1;
                this->f0x3c_32 = v35;
                v22 = v22 - 1;
                v14 = v35;
            continue_b27:
                v36 = v22 + 1;
                v22 = v36;
            } while (v22 < v14);
        }
    }
    if (this->f0xb4_32 != 0) {
        this->f0xe0_64 = 0;
        this->sub_142f61c70(((char *)((void *)this)) + 224);
        this->f0xd8_64 = (uint64_t)this;
        v2 = (void *)sub_141a42d30(((struct s_141a42d30_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_141a42d30_1 *)(((char *)((void *)this)) + 216)));
    }
    return (uint64_t)v2;
}

void sub_1412cfa50(struct s_1412cfa50_0 *a1, uint64_t a2)
{
    struct s_1412cfa50_32 *v1;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4, *v6, *v8, *v10, *v12, *v13, *v15, *v16, *v18, *v24, *v25, *v27, *v37, *v39, *v43;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v11;
    uint16_t v14, v23;
    uint32_t v17, v19, v26, v28, v35, v41;
    uint64_t v20, v21, v22, v29, v30, v31, v32, v36, v38, v40, v42;
    struct s_1412cfdd0_1 *v33;
    struct s_1412cfdd0_0 *v34;
    uint8_t local_148[272];

    if (*(uint8_t *)(a2 + 161) != 0) {
        return;
    }
    v1 = (struct s_1412cfa50_32 *)sub_14574eb10(((struct s_14574eb10_0 *)(((char *)((void *)a1)) + 160)));
    memset(local_148, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, ((void *)(a2)));
        a2 = (uint64_t)local_148;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, ((void *)(a2)), ((void *)("zmt"))) == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, ((void *)(a2)), ((void *)("meta"))) != 0) {
            v4 = (void *)"meta";
            sub_14574eba0(((void *)(a2)), v4, v1);
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
                v6 = (void *)"pso.meta";
                sub_14574eba0(((void *)(a2)), v6, v1);
            } else {
                v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)("xml"))) != 0) {
                    v8 = (void *)"xml";
                    sub_14574eba0(((void *)(a2)), v8, v1);
                } else {
                    v9 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)("json"))) != 0) {
                        v10 = (void *)"json";
                        sub_14574eba0(((void *)(a2)), v10, v1);
                    } else {
                        v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)(&g_14678d1bb))) != 0) {
                            v12 = (void *)&g_14678d1bb;
                            sub_14574eba0(((void *)(a2)), v12, v1);
                        }
                    }
                }
            }
        }
    } else {
        v13 = (void *)"zmt";
        sub_14574eba0(((void *)(a2)), v13, v1);
    }
    v14 = v1->f0x8_16;
    if (v14 != 0) {
        v15 = (void *)v1->f0x0_64;
        v16 = ((char *)(v15)) + ((uint64_t)v14 << 2);
        for (;;) {
            v17 = *(uint32_u *)v15;
            v18 = (void *)a1->f0x20_64;
            v19 = a1->f0x1c_32;
            if (v19 != 0) {
                v20 = (uint64_t)v19 << 2;
                v21 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v18)) + v21) == v17) goto L_b40;
                    v21 = v21 + 4;
                } while (v20 != v21);
            }
            if (v19 != a1->f0x18_32) {
                v22 = v19;
            } else {
                sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 24)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                v18 = (void *)a1->f0x20_64;
                v22 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = (uint32_t)v22 + 1;
            *(uint32_u *)(((char *)(v18)) + (v22 << 2)) = v17;
        L_b40:
            v15 = ((char *)(v15)) + 4;
            if (v15 == v16) break;
        }
    }
    v23 = v1->f0x18_16;
    if (v23 != 0) {
        v24 = (void *)v1->f0x10_64;
        v25 = ((char *)(v24)) + ((uint64_t)v23 << 2);
        for (;;) {
            v26 = *(uint32_u *)v24;
            v27 = (void *)a1->f0x30_64;
            v28 = a1->f0x2c_32;
            if (v28 != 0) {
                v29 = (uint64_t)v28 << 2;
                v30 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v27)) + v30) == v26) goto L_b50;
                    v30 = v30 + 4;
                } while (v29 != v30);
            }
            if (v28 != a1->f0x28_32) {
                v31 = v28;
            } else {
                sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 40)), (v28 < 2 ? 1 : v28 >> 1) + v28);
                v27 = (void *)a1->f0x30_64;
                v31 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = (uint32_t)v31 + 1;
            *(uint32_u *)(((char *)(v27)) + (v31 << 2)) = v26;
        L_b50:
            v24 = ((char *)(v24)) + 4;
            if (v24 == v25) break;
        }
    }
    if (v1->f0x28_16 != 0) {
        v32 = 0;
        do {
            v33 = ((struct s_1412cfdd0_1 *)(*(ptr_u *)(v1->f0x20_64 + (v32 << 3))));
            if (v33 == NULL) goto continue_b13;
            v34 = (struct s_1412cfdd0_0 *)sub_1412cfda0(v33);
            if (v34 == NULL) goto continue_b13;
            v35 = a1->f0x3c_32;
            if (v35 == a1->f0x38_32) {
                sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 56)), (v35 < 2 ? 1 : v35 >> 1) + v35);
                v36 = a1->f0x3c_32;
            } else {
                v36 = v35;
            }
            v37 = (void *)a1->f0x40_64;
            a1->f0x3c_32 = v36 + 1;
            *(ptr_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3)) = v34;
        continue_b13:
            v32 = v32 + 1;
        } while (v32 < v1->f0x28_16);
    }
    if (v1->f0x38_16 == 0) {
        return;
    }
    v38 = 0;
    do {
        v39 = *(ptr_u *)(v1->f0x30_64 + (v38 << 3));
        if (v39 == NULL) goto continue_b23;
        v40 = VCALL(v39, 1)(v39);
        if (v40 == 0) goto continue_b23;
        v41 = a1->f0x4c_32;
        if (v41 != a1->f0x48_32) {
            v42 = v41;
        } else {
            sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 72)), (v41 < 2 ? 1 : v41 >> 1) + v41);
            v42 = a1->f0x4c_32;
        }
        v43 = (void *)a1->f0x50_64;
        a1->f0x4c_32 = v42 + 1;
        *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 3)) = v40;
    continue_b23:
        v38 = v38 + 1;
    } while (v38 < v1->f0x38_16);
    return;
}

struct s_1412cfdd0_0 *sub_1412cfda0(struct s_1412cfdd0_1 *a1)
{
    struct s_1412cfdd0_0 *v1;

    v1 = (struct s_1412cfdd0_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_1412cfdd0(v1, a1);
    }
    return v1;
}

struct s_1412cfdd0_0 *sub_1412cfdd0(struct s_1412cfdd0_0 *a1, struct s_1412cfdd0_1 *a2)
{
    void *v1, *v2, *v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)&a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        a1->f0x8_64 = VCALL(v1, 1)(v1);
    }
    v2 = (void *)a2->f0x10_64;
    if (v2 != NULL) {
        a1->f0x18_64 = VCALL(v2, 1)(v2);
    }
    v3 = (void *)a2->f0x18_64;
    if (v3 != NULL) {
        a1->f0x20_64 = VCALL(v3, 1)(v3);
    }
    if (__builtin_expect(!!((a2->f0x4_8 & 1) != 0), 0)) {
        a1->f0x13_8 = a1->f0x13_8 | 0x20;
    }
    return a1;
}
