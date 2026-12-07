#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068b2f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/camera/camera_140a0f600.h"
#include "americas/src/sub_story/game/physics/physics_142061850.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"

void *sub_14068b2f0(struct s_14068b2f0_0 *a1, uint32_t a2, uint32_t a3, struct s_14068b2f0_3 *a4)
{
    uint32_t v1, v3, v5, v6, v7, v11, v20, v29, v30, v36, v39, v40;
    uint64_t v2, v8, v10, v13, v14, v15, v16, v23, v33, v34, v37;
    struct s_14068b2f0_32 *v4;
    void *v9, *v12, *v21, *v22, *v31, *v35, *v38, *v41;
    struct s_14068b2f0_33 *v17;
    uint8_t v18, v24, v25, v26, v27, v28;
    uint16_t v19;
    struct s_14068b2f0_34 *v32;
    uint8_t local_158[80];
    uint8_t local_108[64];
    uint8_t local_c8[8];

    *(uint64_u *)local_c8 = 16;
    if ((uint8_t)sub_144f60150(a1->f0x848_64) == 0) {
        return NULL;
    }
    *(uint32_u *)&local_158[60] = (uint32_t)sub_1435ab3b0(a3);
    *(ptr_u *)&local_158[72] = local_108;
    *(uint64_u *)&local_158[64] = 16;
    v1 = a4->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a4->f0x10_64 + (v2 << 3));
            if (v4 == NULL || v4->f0x80_32 != a2) goto continue_b5;
            v5 = *(uint32_u *)&local_158[68];
            if (v5 == *(uint32_u *)&local_158[64]) {
                v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                if (v6 < 17) {
                    v7 = v5;
                    v8 = (uint64_t)local_108;
                } else {
                    v8 = sub_144d9c140(4, (uint64_t)v6 << 2);
                    v7 = *(uint32_u *)&local_158[68];
                }
                v9 = *(ptr_u *)&local_158[72];
                if (v7 != 0) {
                    memcpy(v8, v9, (uint64_t)v7 << 2);
                    v9 = *(ptr_u *)&local_158[72];
                }
                if (((v9 == NULL) | ((void *)local_108 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)&local_158[72] = v8;
                *(uint32_u *)&local_158[64] = v6;
                v10 = *(uint32_u *)&local_158[68];
            } else {
                v10 = v5;
                v8 = *(uint64_u *)&local_158[72];
            }
            *(uint32_u *)&local_158[68] = v10 + 1;
            *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v10 << 2)) = v2;
            v3 = a4->f0xc_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
        v11 = *(uint32_u *)&local_158[68];
        v12 = *(ptr_u *)&local_158[72];
        if (v11 != 0) {
            v13 = (uint64_t)v11 << 2;
            v14 = 0;
            v15 = __clobbered_r8;
            do {
                v16 = (uint64_t)*(uint32_u *)(v12 + v14) << 3;
                v17 = *(ptr_u *)(a4->f0x10_64 + v16);
                v18 = v17->f0x96_8;
                v15 = (v15 & 0xffffffffffffff00) | v18;
                if ((uint8_t)(v15 - 4) < 3) goto continue_b44;
                if (((v17->f0x6e_8 & 1) != 0 || v17->f0x6d_8 < 240 || (v17->f0x6c_8 & 0xf) != 4) && ((v17->f0x4e_8 & 1) != 0 || v17->f0x4d_8 < 240 || (v17->f0x4c_8 & 0xf) != 4) && ((v17->f0x2e_8 & 1) != 0 || v17->f0x2d_8 < 240 || (v17->f0x2c_8 & 0xf) != 4)) goto continue_b44;
                v19 = v17->f0x94_16;
                if ((v19 >> 8) & 1) goto continue_b44;
                if (((uint8_t)v19 & 2) == 0) {
                    v20 = *(uint32_u *)&local_158[60];
                } else {
                    v20 = 7;
                }
                v21 = (void *)sub_1435ab460(a1, ((uint8_t)v19 & 4) != 0 ? 4 : v20, v18, a2, a3, v17->f0x84_32, a4);
                if (v21 == NULL) {
                    v15 = __clobbered_r8;
                    goto continue_b44;
                }
                v22 = *(ptr_u *)(a4->f0x10_64 + v16);
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    if ((*(uint8_t *)(v22 + 46) & 1) != 0) {
                        v24 = __clobbered_r8;
                    } else {
                        v25 = *(uint8_t *)(v22 + 45);
                        v24 = v25;
                        if (v25 >= 240) {
                            if ((*(uint8_t *)(v22 + 44) & 0xf) == 4) {
                                v23 = (uint32_t)((int32_t)((uint32_t)v24 << 28) >> 28);
                                goto L_b43;
                            }
                        }
                    }
                    if ((*(uint8_t *)(v22 + 78) & 1) == 0) {
                        v26 = *(uint8_t *)(v22 + 77);
                        v24 = v26;
                        if (v26 >= 240) {
                            if ((*(uint8_t *)(v22 + 76) & 0xf) == 4) {
                                v23 = (uint32_t)((int32_t)((uint32_t)v24 << 28) >> 28);
                                goto L_b43;
                            }
                        }
                    }
                    if ((*(uint8_t *)(v22 + 110) & 1) != 0) {
                        v23 = 0;
                    } else {
                        v27 = *(uint8_t *)(v22 + 109);
                        v28 = v27;
                        if (v27 < 240 || (*(uint8_t *)(v22 + 108) & 0xf) != 4) {
                            v23 = 0;
                        } else {
                            v23 = (uint32_t)((int32_t)((uint32_t)v28 << 28) >> 28);
                        }
                    }
                }
            L_b43:
                VCALL(v21, 21)(v21, v23);
                v29 = *(uint32_u *)&local_c8[4];
                *(uint32_u *)&local_c8[4] = v29 + 1;
                *(ptr_u *)(local_158 + ((uint64_t)v29 << 3) + 152) = v21;
                v15 = __clobbered_r8;
            continue_b44:
                v14 = v14 + 4;
            } while (v13 != v14);
            v12 = *(ptr_u *)&local_158[72];
        }
        *(uint32_u *)&local_158[68] = 0;
        if ((void *)local_108 != v12 && v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v30 = *(uint32_u *)&local_c8[4];
    if (v30 == 0) {
        return NULL;
    }
    v31 = (void *)a1 + 2880;
    v32 = (struct s_14068b2f0_34 *)sub_1438a37a0(v31, 192);
    if (v32 == NULL) {
        v33 = (uint64_t)v30 << 3;
        v34 = 0;
        do {
            v35 = *(ptr_u *)(local_158 + v34 + 152);
            if (v35 != NULL) {
                VCALL(v35, 0)(v35, 1);
            }
            v34 = v34 + 8;
        } while (v33 != v34);
        if (*(uint8_t *)&g_146b4e14e != 0) {
            a1->f0xb17_8 = a1->f0xb17_8 | 4;
        }
    } else {
        sub_1438a3d70(v32, v31);
        if ((uint8_t)sub_142061850(v32, local_c8) != 0) {
            v36 = a1->f0x854_32;
            if (v36 != a1->f0x850_32) {
                v37 = v36;
                v38 = (void *)a1->f0x858_64;
            } else {
                v39 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                if (v39 < 49) {
                    v40 = v36;
                    v38 = (void *)a1 + 2144;
                } else {
                    v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
                    v40 = a1->f0x854_32;
                }
                if (v40 != 0) {
                    memcpy(v38, a1->f0x858_64, (uint64_t)v40 << 3);
                }
                v41 = (void *)a1->f0x858_64;
                if (((v41 == NULL) | ((uint64_t)a1 + 2144 == (uint64_t)v41)) == 0) {
                    sub_144d9c130(v41);
                }
                a1->f0x858_64 = (uint64_t)v38;
                a1->f0x850_32 = v39;
                v37 = a1->f0x854_32;
            }
            a1->f0x854_32 = v37 + 1;
            *(ptr_u *)(v38 + ((uint64_t)(uint32_t)v37 << 3)) = v32;
            return (void *)v32;
        }
        sub_140a0f600(v32);
        sub_14544c9f0(v32->f0xb8_64, v32, 192);
    }
    return NULL;
}
