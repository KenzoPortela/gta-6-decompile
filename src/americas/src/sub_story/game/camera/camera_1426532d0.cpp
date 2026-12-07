#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/task/ai_143c63a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1426532d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v6, *v9, *v10, *v11, *v12, *v13, *v15, *v17, *v18, *v20, *v22, *v23, *v25, *v27, *v28,
        *v30, *v32, *v33, *v35, *v37, *v38, *v40, *v41, *v42, *v44, *v46, *v47, *v49, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v59, *v65;
    uint64_t v2, v3, v4, v5, v7, v8, v16, v21, v26, v31, v36, v45, v50, v60, v61, v63, v66;
    uint32_t v14, v19, v24, v29, v34, v39, v43, v48;
    v256_t v58;
    struct class_146206af0 *v62;
    uint16_t v64;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_14a9b3e08;
    local_7c = a1;
    local_70 = (uint64_t)v1;
    v2 = (uint64_t)a1 * 368;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    local_80 = a2;
    local_78 = v4;
    if (a2 != 0) {
        v5 = v4 * 368;
        v6 = ((char *)(v1)) + 342;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        local_60 = v5;
        local_68 = v7;
        v8 = 0;
        do {
            v9 = (void *)(v3 + v8);
            if (v9 == NULL) goto continue_b32;
            *(ptr_u *)v9 = (void *)&g_146206b10;
            v10 = ((char *)(v6)) + v8;
            *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v10)) - 334);
            *(ptr_u *)v9 = (void *)&g_146206b00;
            *(uint128_u *)(((char *)(v9)) + 16) = *(uint128_u *)(((char *)(v10)) - 326);
            *(uint32_u *)(((char *)(v9)) + 32) = *(uint32_u *)(((char *)(v10)) - 310);
            *(ptr_u *)v9 = (void *)&g_146206af0;
            v11 = ((char *)(v10)) - 302;
            *(uint64_u *)(((char *)(v9)) + 40) = *(uint64_u *)v11;
            v12 = ((char *)(v10)) - 294;
            *(uint32_u *)(((char *)(v9)) + 48) = *(uint32_u *)v12;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)v12 = 0;
            *(uint32_u *)(((char *)(v9)) + 56) = *(uint32_u *)(((char *)(v10)) - 286);
            v13 = ((char *)(v9)) + 64;
            *(uint128_u *)v13 = 0;
            v14 = *(uint32_u *)(((char *)(v10)) - 274);
            if (v14 != 0) {
                v15 = *(ptr_u *)(((char *)(v10)) - 270);
                v16 = (uint64_t)v14 << 3;
                v17 = (void *)sub_144d9c140(8, v16);
                *(ptr_u *)(((char *)(v9)) + 72) = v17;
                if (v17 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v13 = v14;
                memcpy(v17, v15, v16);
                *(uint32_u *)(((char *)(v9)) + 68) = v14;
            }
            v18 = ((char *)(v9)) + 80;
            *(uint128_u *)v18 = 0;
            v19 = *(uint32_u *)(((char *)(v10)) - 258);
            if (v19 != 0) {
                v20 = *(ptr_u *)(((char *)(v10)) - 254);
                v21 = (uint64_t)v19 << 3;
                v22 = (void *)sub_144d9c140(8, v21);
                *(ptr_u *)(((char *)(v9)) + 88) = v22;
                if (v22 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v18 = v19;
                memcpy(v22, v20, v21);
                *(uint32_u *)(((char *)(v9)) + 84) = v19;
            }
            v23 = ((char *)(v9)) + 96;
            *(uint128_u *)v23 = 0;
            v24 = *(uint32_u *)(((char *)(v10)) - 242);
            if (v24 != 0) {
                v25 = *(ptr_u *)(((char *)(v10)) - 238);
                v26 = (uint64_t)v24 << 3;
                v27 = (void *)sub_144d9c140(8, v26);
                *(ptr_u *)(((char *)(v9)) + 104) = v27;
                if (v27 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v23 = v24;
                memcpy(v27, v25, v26);
                *(uint32_u *)(((char *)(v9)) + 100) = v24;
            }
            v28 = ((char *)(v9)) + 112;
            *(uint128_u *)v28 = 0;
            v29 = *(uint32_u *)(((char *)(v10)) - 226);
            if (v29 != 0) {
                v30 = *(ptr_u *)(((char *)(v10)) - 222);
                v31 = (uint64_t)v29 << 3;
                v32 = (void *)sub_144d9c140(8, v31);
                *(ptr_u *)(((char *)(v9)) + 120) = v32;
                if (v32 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v29;
                memcpy(v32, v30, v31);
                *(uint32_u *)(((char *)(v9)) + 116) = v29;
            }
            v33 = ((char *)(v9)) + 128;
            *(uint128_u *)v33 = 0;
            v34 = *(uint32_u *)(((char *)(v10)) - 210);
            if (v34 != 0) {
                v35 = *(ptr_u *)(((char *)(v10)) - 206);
                v36 = (uint64_t)v34 << 3;
                v37 = (void *)sub_144d9c140(8, v36);
                *(ptr_u *)(((char *)(v9)) + 136) = v37;
                if (v37 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v33 = v34;
                memcpy(v37, v35, v36);
                *(uint32_u *)(((char *)(v9)) + 132) = v34;
            }
            v38 = ((char *)(v9)) + 144;
            *(uint128_u *)v38 = 0;
            v39 = *(uint32_u *)(((char *)(v10)) - 194);
            if (v39 != 0) {
                v40 = *(ptr_u *)(((char *)(v10)) - 190);
                v41 = (void *)sub_144d9c140(1, v39);
                *(ptr_u *)(((char *)(v9)) + 152) = v41;
                if (v41 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v38 = v39;
                memcpy(v41, v40, v39);
                *(uint32_u *)(((char *)(v9)) + 148) = v39;
            }
            v42 = ((char *)(v9)) + 160;
            *(uint128_u *)v42 = 0;
            v43 = *(uint32_u *)(((char *)(v10)) - 178);
            if (v43 != 0) {
                v44 = *(ptr_u *)(((char *)(v10)) - 174);
                v45 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
                v46 = (void *)sub_144d9c140(4, v45);
                *(ptr_u *)(((char *)(v9)) + 168) = v46;
                if (v46 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v42 = v43;
                memcpy(v46, v44, v45);
                *(uint32_u *)(((char *)(v9)) + 164) = v43;
            }
            *(uint32_u *)(((char *)(v9)) + 184) = *(uint32_u *)(((char *)(v10)) - 158);
            *(uint64_u *)(((char *)(v9)) + 176) = *(uint64_u *)(((char *)(v10)) - 166);
            *(uint32_u *)(((char *)(v9)) + 188) = *(uint32_u *)(((char *)(v10)) - 154);
            v47 = ((char *)(v9)) + 192;
            *(uint128_u *)v47 = 0;
            v48 = *(uint32_u *)(((char *)(v10)) - 146);
            if (v48 != 0) {
                v49 = *(ptr_u *)(((char *)(v10)) - 142);
                v50 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 4);
                v51 = (void *)sub_144d9c140(4, v50);
                *(ptr_u *)(((char *)(v9)) + 200) = v51;
                if (v51 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v47 = v48;
                memcpy(v51, v49, v50);
                *(uint32_u *)(((char *)(v9)) + 196) = v48;
            }
            *(uint32_u *)(((char *)(v9)) + 216) = *(uint32_u *)(((char *)(v10)) - 126);
            *(uint64_u *)(((char *)(v9)) + 208) = *(uint64_u *)(((char *)(v10)) - 134);
            v52 = ((char *)(v10)) - 118;
            *(uint64_u *)(((char *)(v9)) + 224) = *(uint64_u *)v52;
            v53 = ((char *)(v10)) - 110;
            *(uint32_u *)(((char *)(v9)) + 232) = *(uint32_u *)v53;
            *(uint64_u *)v52 = 0;
            *(uint32_u *)v53 = 0;
            v54 = ((char *)(v10)) - 102;
            *(uint64_u *)(((char *)(v9)) + 240) = *(uint64_u *)v54;
            v55 = ((char *)(v10)) - 94;
            *(uint32_u *)(((char *)(v9)) + 248) = *(uint32_u *)v55;
            *(uint64_u *)v54 = 0;
            *(uint32_u *)v55 = 0;
            v56 = ((char *)(v10)) - 86;
            *(uint64_u *)(((char *)(v9)) + 256) = *(uint64_u *)v56;
            v57 = ((char *)(v10)) - 78;
            *(uint32_u *)(((char *)(v9)) + 264) = *(uint32_u *)v57;
            *(uint64_u *)v56 = 0;
            *(uint32_u *)v57 = 0;
            v58 = *(v256_u *)(((char *)(v10)) - 70);
            *(v256_u *)(((char *)(v9)) + 296) = *(v256_u *)(((char *)(v10)) - 46);
            *(v256_u *)(((char *)(v9)) + 272) = v58;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v7 == 0) {
                *(uint64_u *)(((char *)(v9)) + 328) = 0;
            }
            *(uint64_u *)(((char *)(v9)) + 328) = *(uint64_u *)(((char *)(v10)) - 14);
            *(uint32_u *)(((char *)(v9)) + 336) = *(uint32_u *)(((char *)(v10)) - 6);
            v59 = ((char *)(v10)) - 2;
            *(uint16_u *)(((char *)(v9)) + 340) = *(uint16_u *)v59;
            *(uint16_u *)v59 = 0;
            *(uint64_u *)(((char *)(v9)) + 356) = *(uint64_u *)(((char *)(v10)) + 14);
            *(uint128_u *)(((char *)(v9)) + 342) = *(uint128_u *)v10;
        continue_b32:
            v8 = v8 + 368;
        } while (v5 != v8);
    }
    if (a2 != a1) {
        v60 = v4 * 368;
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v62 = (struct class_146206af0 *)(v3 + v60);
        v63 = v2 - v60;
        do {
            if (v62 == NULL) goto continue_b50;
            v62->f0x8_32 = 0;
            v62->f0x10_64 = 0;
            v62->vt = ((struct class_146206af0_vtbl *)((void *)&g_146206af0));
            v62->f0x28_64 = 0;
            v62->f0x30_32 = 0;
            sub_142653270(((struct s_142652d90_0 *)(((char *)((void *)v62)) + 64)));
            v62->f0xe0_64 = 0;
            v62->f0xe8_32 = 0;
            v62->f0xf0_64 = 0;
            v62->f0xf8_32 = 0;
            v62->f0x100_64 = 0;
            v62->f0x108_32 = 0;
            v62->f0x114_32 = 0;
            v62->f0x11c_64 = 0x3f80000000000000;
            *(uint128_u *)(((char *)((void *)v62)) + 292) = 0;
            v62->f0x134_64 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v61 == 0) {
                v62->f0x148_64 = 0;
            }
            v62->f0x154_16 = 0;
            v62->f0x156_8 = 255;
            v62->f0x15c_8 = 0;
            v62->f0x162_32 = 0x10101;
            v62->f0x167_8 = 0;
            v62->f0x16a_16 = 0xffff;
        continue_b50:
            v62 = ((struct class_146206af0 *)(((char *)((void *)v62)) + 368));
            v63 = v63 - 368;
        } while (v63 != 0);
    }
    v64 = *(uint16_u *)&g_14a9b3e12;
    if (v64 != 0) {
        v65 = v1;
        v66 = (uint64_t)v64 * 368;
        do {
            VCALL(v65, 0)(v65, 0);
            v65 = ((char *)(v65)) + 368;
            v66 = v66 - 368;
        } while (v66 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a9b3e12 = a1;
    *(uint64_u *)&g_14a9b3e08 = v3;
    return;
}

struct class_146206af0 *class_146206af0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_146206af0_vtbl *)((void *)&g_146206af0));
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 340)));
    if (this->f0x10a_16 != 0) {
        v1 = this->f0x100_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xfa_16 != 0) {
        v2 = this->f0xf0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xea_16 != 0) {
        v3 = this->f0xe0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_142653160(((struct s_142652d90_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x32_16 != 0) {
        v4 = this->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_146206af0::vf1(int32_t a2)
{
    uint64_t v1;

    v1 = (uint32_t)f32_to_i64_trunc(this->f0x120_f32) * this->f0xc_16 * 3600 + (uint64_t)(int32_t)this->f0x8_32;
    return (v1 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v1 < 0x7fffffff ? v1 : 0x7fffffff) >= a2);
}

uint64_t sub_142653b70(struct s_142653b70_0 *a1, int32_t a2)
{
    uint16_t v1;
    int32_t v2;

    v1 = a1->f0xc_16;
    v2 = (uint32_t)v1 * 3600 + a1->f0x8_32;
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((v2 >= a2) | (v1 == 0xffff));
}

uint64_t sub_142653b90(void)
{
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a9b3dc0 + 16))(&g_14a9b3dc0);
}

void sub_142653bb0(struct s_142652af0_0 *a1)
{
    int32_t v1, v4, v7, v8;
    struct s_142653bb0_32 *v2;
    uint64_t v3, v5;
    struct s_142653bb0_33 *v6;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142653bb0_32 *)(*(ptr_u *)&g_14a9b3e00));
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142653c33;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_142653c33;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            ((void (*)(FD_ANYARGS))sub_142653c90)(v2->f0x18_32, v2->f0xb2_8, 255, 17);
            sub_142652af0(a1);
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(v3 * 208 + *(uint64_u *)&g_14a9b3e00))); return;
        }
    continue_142653c33:
        v3 = v3 + 1;
        v2 = ((struct s_142653bb0_32 *)(((char *)((void *)v2)) + 208));
    } while (v1 != v3);
    return;
}

void sub_142653c90(uint32_t a1, uint8_t a2)
{
    struct s_142653c90_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142653c90_33 *v4;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = (struct s_142653c90_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9b3de8;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x60_64;
    v4 = ((struct s_142653c90_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9b3de0 + ((v3 % v2) << 3))));
    for (; v4 != NULL; v4 = ((struct s_142653c90_33 *)(v4->f0x10_64))) {
        if (v3 == v4->f0x0_64) {
            v4->f0x8_8 = 1;
            break;
        }
    }
    return;
}

void sub_142653ce0(struct s_142652b20_0 *a1)
{
    int32_t v1, v4, v7, v8;
    struct s_142653ce0_32 *v2;
    uint64_t v3, v5;
    struct s_142653ce0_33 *v6;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142653bb0_32 *)(*(ptr_u *)&g_14a9b3e00));
    v3 = 0;
    do {
        v4 = v2->f0x0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_142653d63;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_142653d63;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_142653d63;
        v8 = v6->f0x30_32;
        if ((v7 & v8) == v8 && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a1) {
            ((void (*)(FD_ANYARGS))sub_142653c90)(v2->f0x18_32, v2->f0xb2_8, 255, 17);
            sub_142652b20(a1);
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(v3 * 208 + *(uint64_u *)&g_14a9b3e00))); return;
        }
    continue_142653d63:
        v3 = v3 + 1;
        v2 = ((struct s_142653bb0_32 *)(((char *)((void *)v2)) + 208));
    } while (v1 != v3);
    return;
}

void sub_142653dc0(uint32_t a1)
{
    int32_t v1, v5, v8, v9;
    void *v2, *v3, *v10, *v12;
    uint64_t v4, v6, v13;
    struct s_142653dc0_32 *v7;
    uint16_t v11;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_14a9b3e00;
        v3 = v2;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v3)) + 108) != a1) goto continue_142653de2;
            v5 = *(uint32_u *)v3;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
            }
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
            }
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        sub_142652af0(((struct class_1462e68f0 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)));
                        v2 = *(ptr_u *)&g_14a9b3e00;
                    }
                }
            }
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(((char *)(v2)) + v4 * 208))); return;
        continue_142653de2:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 208;
        } while (v1 != v4);
    }
    v11 = *(uint16_u *)&g_14a9b3e10;
    if (__builtin_expect(!!(v11 == 0), 1)) {
        return;
    }
    v12 = (void *)(*(uint64_u *)&g_14a9b3e08 + 284);
    v13 = 0;
    while (*(uint32_u *)v12 != a1) {
        v13 = v13 + 1;
        if (v11 == v13) {
            return;
        }
        v12 = ((char *)(v12)) + 368;
    }
    sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), v13); return;
}

int8_t sub_142653ed0(struct s_142653ed0_0 *a1)
{
    uint64_t v1, v6, v7, v9, v11, v33, v34, v35;
    float v2, v19, v21, v31, v37, v41, v43;
    uint32_t v3, v8, v10, v13, v14, v18, v22, v30, v38, v39, v44, v45;
    uint128_t v4, v5, v20, v24, v25, v26, v27, v32, v36, v40, v42, v46, v47, v48, v49;
    struct s_142653ed0_32 *v12;
    void *v15, *v16;
    int32_t v17;
    struct s_142653ed0_33 *v23;
    uint8_t v28;
    struct s_142653ed0_34 *v29;
    uint8_t local_158[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v2 = a1->f0x30_f32;
    v3 = *(uint32_u *)&g_14a9b3dfc;
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (v3 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = v3;
        do {
            v9 = *(uint64_u *)&g_14a9b3e00 + v6;
            v10 = *(uint32_u *)v9;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_b17;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) goto continue_b17;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b17;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14) goto continue_b17;
            v15 = (void *)v12->f0x0_64;
            if (v15 == NULL) goto continue_b17;
            v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
            local_108 = *(uint128_t *)(((char *)(v16)) + 112);
            sub_144dc3790(&local_108, &local_128);
            v17 = a1->f0x3c_32;
            if (__builtin_expect(!!(((v17 != -1) & (v17 >= (int32_t)v1)) != 0), 1)) {
                v8 = *(uint32_u *)&g_14a9b3dfc;
            } else {
                v18 = *(uint32_u *)(v9 + 28);
                if (__builtin_expect(!!(a1->f0x34_f32 > 0.0f), 1)) {
                    local_b8 = local_128;
                    sub_14185f180(local_118, &local_b8);
                    v19 = a1->f0x34_f32;
                    v20 = (uint128_t)as_u32(v19 * v19);
                    if (__builtin_expect(!!((v_fcmp_uge32x4(*(uint128_t *)local_118, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                v21 = a1->f0x38_f32;
                if (v21 > 0.0f) {
                    v22 = a1->f0x40_32;
                    local_c8 = local_128;
                    if ((uint8_t)sub_143c63a90(&local_c8, v21, v18, v22, v21) != 0) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                if (a1->f0x49_8 == 1) {
                    v23 = (struct s_142653ed0_33 *)sub_144dd1230(*(uint32_u *)(((char *)(v16)) + 156));
                    if (v23 != NULL && (v23->f0x10_8 & 1) != 0) {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                        goto continue_b17;
                    }
                }
                if (a1->f0x4a_8 != 1 || *(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v6 + 174) == 1) {
                    if (__builtin_expect(!!(a1->f0x4b_8 != 0 || *(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v6 + 178) == 0), 0)) {
                        v24 = v_fsub32x4(local_128, *(uint128_u *)(((char *)((void *)a1)) + 32));
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v27, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v8 = *(uint32_u *)&g_14a9b3dfc;
                        } else {
                            *(uint128_t *)a1 = local_128;
                            v28 = *(uint8_t *)(((char *)(v16)) + 48);
                            v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3))));
                            v30 = (uint32_t)(((uint64_t)v16 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                            a1->f0x10_32 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                            a1->f0x14_32 = v18;
                            v8 = *(uint32_u *)&g_14a9b3dfc;
                            v5 = v27;
                        }
                    } else {
                        v8 = *(uint32_u *)&g_14a9b3dfc;
                    }
                } else {
                    v8 = *(uint32_u *)&g_14a9b3dfc;
                }
            }
        continue_b17:
            v7 = v7 + 1;
            v6 = v6 + 208;
        } while (v7 < v8);
    }
    if (a1->f0x48_8 != 0) {
        v31 = a1->f0x30_f32;
        v32 = (uint128_t)as_u32(v31 * v31);
        return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    if (*(uint16_u *)&g_14a9b3e10 == 0) {
        v31 = a1->f0x30_f32;
        v32 = (uint128_t)as_u32(v31 * v31);
        return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    v33 = 0;
    v34 = 0;
    do {
        v35 = *(uint64_u *)&g_14a9b3e08 + v33;
        if (*(uint8_t *)(v35 + 14) == 0) goto continue_b44;
        v36 = *(uint64_u *)(v35 + 24);
        v37 = *(float_u *)(v35 + 32);
        v38 = *(uint32_u *)(v35 + 8);
        v39 = a1->f0x3c_32;
        if (v39 != -1 && (int32_t)(v39 * 3600 + v38) >= (int32_t)v1) goto continue_b44;
        v40 = v_shuffle32x4(v_shuffle32x4(v36, (uint128_t)as_u32(v37), 0, 1, 4, 3), v36, 0, 1, 2, 4);
        if (a1->f0x34_f32 > 0.0f) {
            local_d8 = v40;
            sub_14185f180(&local_128, &local_d8);
            v41 = a1->f0x34_f32;
            v42 = (uint128_t)as_u32(v41 * v41);
            if ((v_fcmp_uge32x4(local_128, v_shuffle32x4(v42, v42, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b44;
        }
        v43 = a1->f0x38_f32;
        if (v43 > 0.0f) {
            v44 = a1->f0x44_32;
            v45 = a1->f0x40_32;
            local_e8 = v40;
            if ((uint8_t)sub_143c63a90(&local_e8, v43, v38, v45, v44) != 0) goto continue_b44;
        }
        if (a1->f0x49_8 == 1) {
            *(uint32_u *)local_118 = 0;
            sub_145362750(&local_128);
            local_f8 = v40;
            *(uint128_u *)local_158 = 0;
            if ((uint32_t)sub_144f413e0(&local_f8, local_118, 1, 0, *(uint64_u *)local_158, __unset(stack_30), 1, ((uint64_t)(&local_128)), 0) != 0 && *(float_u *)local_118 > v37 + -1.0f) goto continue_b44;
        }
        if ((a1->f0x4a_8 == 1 && *(uint8_t *)(*(uint64_u *)&g_14a9b3e08 + v33 + 349) != 1) || (a1->f0x4b_8 == 0 && *(uint8_t *)(*(uint64_u *)&g_14a9b3e08 + v33 + 353) != 0)) goto continue_b44;
        v46 = v_fsub32x4(v40, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v49, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a1 = v40;
            a1->f0x14_32 = v38;
            v5 = v49;
        }
    continue_b44:
        v34 = v34 + 1;
        v33 = v33 + 368;
    } while (v34 < *(uint16_u *)&g_14a9b3e10);
    v31 = a1->f0x30_f32;
    v32 = (uint128_t)as_u32(v31 * v31);
    return (v_fcmp_uge32x4(v5, v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1426543e0(void *a1, float a2, uint8_t a3)
{
    uint32_t v1, v7, v10, v11, v15;
    uint128_t v2, v3, v16, v17, v18, v25, v26, v27, v28;
    int32_t v4;
    uint64_t v5, v8, v14, v20, v21, v22, v23, v24;
    int64_t v6;
    struct s_1426543e0_32 *v9;
    void *v12, *v13;
    uint16_t v19;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    local_89 = a3;
    v2 = (uint128_t)as_u32(a2 * a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v1 - 1;
    if (v4 >= 0) {
        local_89 = local_89 ^ 1;
        v5 = (uint64_t)(uint32_t)v4 * 208;
        v6 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v7 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v5);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b17;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b17;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b17;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b17;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b17;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                v14 = sub_144ef6280(*(uint32_u *)(((char *)(v13)) + 156));
                if ((*(uint8_t *)(v14 + 37) & 0x20) != 0 || (*(uint8_t *)(v14 + 177) & 0x20) != 0) goto continue_b17;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v13)), 7) != 0) goto continue_b17;
                v15 = *(uint32_u *)(((char *)(v13)) + 236);
                if ((v15 >> 21) & 1 || (local_89 & (uint8_t)(v15 >> 8)) != 0) goto continue_b17;
                if (!((v15 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v5 + 178) != 0) goto continue_b17;
                }
            }
            local_88 = *(uint128_t *)(((char *)(v13)) + 112);
            sub_144dc3790(&local_88, &local_78);
            v16 = v_fsub32x4(local_78, *(uint128_u *)a1);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                sub_142652b20(((struct class_1462e6510 *)(v13)));
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v5)));
            }
        continue_b17:
            if (__builtin_expect(!!(v6 > 1), 1)) {
                v5 = v5 - 208;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    v19 = *(uint16_u *)&g_14a9b3e10;
    if (v19 == 0) {
        return;
    }
    v20 = *(uint64_u *)&g_14a9b3e08;
    v21 = (uint64_t)v19 * 368 - 354;
    v22 = v19;
    for (;;) {
        v23 = v20 + v21;
        if ((*(uint8_t *)(v23 + 339) == 1 && *(uint8_t *)(v23 + 342) != 1) || *(uint8_t *)v23 == 0) goto continue_b25;
        v24 = *(uint64_u *)(v23 + 14);
        v25 = *(uint32_u *)(v23 + 10);
        v26 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v25, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v25, 0, 1, 2, 4), *(uint128_u *)a1);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v22 - 1));
            v20 = *(uint64_u *)&g_14a9b3e08;
        }
    continue_b25:
        if (v22 > 1) {
            v21 = v21 - 368;
            v22 = v22 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142654670(uint8_t a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v6, v12, v15, v16, v17, v18;
    int64_t v4;
    uint32_t v5, v8, v9, v13;
    struct s_142654670_32 *v7;
    void *v10, *v11;
    uint16_t v14;

    v1 = *(uint32_u *)&g_14a9b3dfc - 1;
    if (v1 >= 0) {
        v2 = a1 ^ 1;
        v3 = (uint64_t)(uint32_t)v1 * 208;
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v3);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b16;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b16;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b16;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b16;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b16;
            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                v12 = sub_144ef6280(*(uint32_u *)(((char *)(v11)) + 156));
                if ((*(uint8_t *)(v12 + 37) & 0x20) != 0 || (*(uint8_t *)(v12 + 177) & 0x20) != 0) goto continue_b16;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v11)), 7) != 0) goto continue_b16;
                v13 = *(uint32_u *)(((char *)(v11)) + 236);
                if ((v13 >> 21) & 1 || ((uint8_t)(v13 >> 8) & v2) != 0) goto continue_b16;
                if (!((v13 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v3 + 178) != 0) goto continue_b16;
                }
            }
            sub_142652b20(((struct class_1462e6510 *)(v11)));
            sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v3)));
        continue_b16:
            if (v4 > 1) {
                v3 = v3 - 208;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v14 = *(uint16_u *)&g_14a9b3e10;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint64_u *)&g_14a9b3e08;
    v16 = (uint64_t)v14 * 368 - 12;
    v17 = v14;
    for (;;) {
        v18 = v15 + v16;
        if ((*(uint8_t *)(v18 - 3) != 1 || *(uint8_t *)v18 == 1) && *(uint8_t *)(v18 - 342) != 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v17 - 1));
            v15 = *(uint64_u *)&g_14a9b3e08;
        }
        if (v17 > 1) {
            v16 = v16 - 368;
            v17 = v17 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142654820(struct s_142654820_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v8, v9, v13;
    int32_t v2;
    uint64_t v3, v6, v12, v18, v19, v20, v21;
    int64_t v4;
    struct s_142654820_32 *v7;
    void *v10, *v11, *v14, *v24;
    uint128_t v15, v16, v22, v23, v25;
    uint16_t v17;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a9b3dfc;
    local_f9 = a2;
    v2 = v1 - 1;
    if (v2 >= 0) {
        local_f9 = local_f9 ^ 1;
        v3 = (uint64_t)(uint32_t)v2 * 208;
        v4 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_14a9b3e00 + v3);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b19;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b19;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b19;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b19;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b19;
            v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
            if (*(uint8_t *)(((char *)(v11)) + 48) == 3) {
                v12 = sub_144ef6280(*(uint32_u *)(((char *)(v11)) + 156));
                if ((*(uint8_t *)(v12 + 37) & 0x20) != 0 || (*(uint8_t *)(v12 + 177) & 0x20) != 0) goto continue_b19;
                if ((uint8_t)sub_14003d050(((struct s_1400016d0_33 *)(v11)), 7) != 0) goto continue_b19;
                v13 = *(uint32_u *)(((char *)(v11)) + 236);
                if ((v13 >> 21) & 1 || (local_f9 & (uint8_t)(v13 >> 8)) != 0) goto continue_b19;
                if (!((v13 >> 16) & 1)) {
                    if (*(uint8_t *)(*(uint64_u *)&g_14a9b3e00 + v3 + 178) != 0) goto continue_b19;
                }
            }
            local_68 = *(uint128_t *)(((char *)(v11)) + 112);
            sub_144dc3790(&local_68, &local_f8);
            v14 = (void *)a1->f0x18_64;
            if (v14 == NULL) goto continue_b19;
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v16 = local_f8;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            local_78 = v15;
            local_98 = v16;
            local_a8 = v16;
            if ((uint8_t)sub_144ea88c0(&local_78, &local_88, &local_98, &local_a8) == 0) goto continue_b19;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, &local_f8, &local_98, &local_a8)   != 0) {
                sub_142652b20(((struct class_1462e6510 *)(v11)));
                sub_142652b70(((struct s_142652b70_0 *)(&g_14a9b3df8)), ((struct s_142652b70_1 *)(*(uint64_u *)&g_14a9b3e00 + v3)));
            }
        continue_b19:
            if (v4 > 1) {
                v3 = v3 - 208;
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v17 = *(uint16_u *)&g_14a9b3e10;
    if (v17 == 0) {
        return;
    }
    v18 = (uint64_t)v17 * 368 - 12;
    v19 = v17;
    for (;;) {
        v20 = *(uint64_u *)&g_14a9b3e08 + v18;
        if (*(uint8_t *)(v20 - 3) == 1 && *(uint8_t *)v20 != 1) goto continue_b28;
        v21 = *(uint64_u *)(v20 - 328);
        v22 = *(uint32_u *)(v20 - 332);
        v23 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v22, 0, 1, 2, 4);
        local_58 = v23;
        v24 = (void *)a1->f0x18_64;
        if (v24 == NULL) goto continue_b28;
        v25 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        local_b8 = v25;
        local_d8 = v23;
        local_e8 = v23;
        if ((uint8_t)sub_144ea88c0(&local_b8, &local_c8, &local_d8, &local_e8) == 0) goto continue_b28;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 8))(v24, &local_58, &local_d8, &local_e8)   != 0) {
            sub_142652cc0(((struct class_146206ab0 *)(&g_14a9b3dc0)), (uint32_t)(v19 - 1));
        }
    continue_b28:
        if (v19 > 1) {
            v18 = v18 - 368;
            v19 = v19 - 1;
        } else {
            break;
        }
    }
    return;
}
