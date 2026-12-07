#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/audio/audio_14116b4a0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/physics/physics_141c712e0.h"
#include "americas/src/sub_story/game/audio/audio_142dca5a0.h"
#include "americas/src/sub_story/game/audio/audio_142dca640.h"
#include "americas/src/sub_story/game/task/ai_142dca6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_14573efb0.h"
#include "americas/src/sub_story/game/audio/audio_14573efe0.h"
#include "americas/src/sub_story/game/script/script_14573f060.h"
#include "americas/src/sub_story/game/peds/peds_145cb85f0.h"

void class_1463b81e0::vf5()
{
    sub_141169af0(this, 0, 0); return;
}

void sub_141169af0(struct s_141169af0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_141169cc0_0 *v1;
    struct s_141169bc0_0 *v2;

    if (a2 == 0) {
        sub_141169dc0(a1, 0);
        v1 = (struct s_141169cc0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v1 != NULL) {
            sub_141169cc0(v1, 0, 0);
        }
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        sub_14116a410(a1, 0);
        v2 = (struct s_141169bc0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
        if (v2 != NULL) {
            sub_141169bc0(v2, 0, 0); return;
        }
    }
    return;
}

void *sub_141169b70(uint32_t a1)
{
    uint16_t v1;
    struct s_141169b70_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_141169b70_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x4c8_64 + v2->f0x4c0_64);
        }
    }
    return NULL;
}

void sub_141169bc0(struct s_141169bc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4;
    uint64_t v3, v5, v10, v12;
    struct s_141169bc0_32 *v7;
    uint8_t v11;
    bool v13;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x5c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x60_64;
    v3 = (uint64_t)v1 << 2;
    sub_14116b4a0(((struct s_140058f30_0 *)(local_48)), v1);
    v4 = *(ptr_u *)&local_48[8];
    memcpy(v4, v2, v3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + v5);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = v7->f0x0_64;
        v11 = a2 == NULL;
        v12 = v8 * v7->f0x8_32 + v10;
        v13 = v12 == (uint64_t)a2;
        if (v10 == 0) goto continue_b9;
        if (__builtin_expect(!!((v11 | v13) != 0), 0)) {
            sub_1419398a0(((struct s_140007210_32 *)(a1)), v12, a3);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v3 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_141169cc0(struct s_141169cc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4;
    uint64_t v3, v5, v10, v12;
    struct s_141169cc0_32 *v7;
    uint8_t v11;
    bool v13;
    uint8_t local_48[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = (uint64_t)v1 << 2;
    sub_14116b4a0(((struct s_140058f30_0 *)(local_48)), v1);
    v4 = *(ptr_u *)&local_48[8];
    memcpy(v4, v2, v3);
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + v5);
        if (v6 == 0x1ffff) goto continue_b9;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b9;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b9;
        v10 = v7->f0x0_64;
        v11 = a2 == NULL;
        v12 = v8 * v7->f0x8_32 + v10;
        v13 = v12 == (uint64_t)a2;
        if (v10 == 0) goto continue_b9;
        if (__builtin_expect(!!((v11 | v13) != 0), 0)) {
            sub_141939a20(((struct s_140007210_32 *)(a1)), v12, a3);
        }
    continue_b9:
        v5 = v5 + 4;
    } while (v3 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_141169dc0(struct s_141169dc0_0 *a1, void *a2)
{
    void *v1, *v3, *v6, *v12, *v17, *v23, *v29;
    uint32_t v2, v13, v15, v16, v18, v21, v22, v24, v27, v28;
    uint64_t v4, v5, v10, v11, v19, v25;
    struct s_141940800_1 *v7;
    struct s_141940800_1 *v8;
    struct s_141940800_1 *v9;
    struct s_141169dc0_34 *v14;
    struct s_141169dc0_32 *v20;
    struct s_141169dc0_33 *v26;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    v3 = ((char *)((void *)a1)) + 48;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            sub_14573f060(((struct s_140882080_0 *)(v3)), a2); return;
        }
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 8);
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            v7 = (struct s_141940800_1 *)sub_144f3a220(*(uint32_u *)(((char *)(v6)) + 256));
            if (v7 != a2) goto continue_b27;
            sub_141940800(a1, v7);
            v8 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v6)) + 280));
            if (v8 != NULL) {
                sub_141940800(a1, v8);
            }
            v9 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v6)) + 304));
            if (v9 != NULL) {
                sub_141940800(a1, v9);
            }
        continue_b27:
            v5 = v5 + 384;
        } while (v4 != v5);
        sub_14573f060(((struct s_140882080_0 *)(v3)), a2); return;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_14116a040(((struct s_140882080_0 *)(v3))); return;
    }
    v10 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 8);
    v11 = 0;
    for (;;) {
        v12 = ((char *)(v1)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 256);
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v17)) + v15 * v14->f0x8_32)));
                    }
                }
            }
        }
        v18 = *(uint32_u *)(((char *)(v12)) + 280);
        v19 = (uint64_t)v18 & 0x1ffff;
        if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) == v22) {
                        v23 = (void *)v20->f0x0_64;
                        if (v23 != NULL) {
                            sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32)));
                        }
                    }
                }
            }
        }
        v24 = *(uint32_u *)(((char *)(v12)) + 304);
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 != 0x1ffff) {
            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v26 != NULL), 1)) {
                v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                if (((v27 >> 17) & 0x3ff) == v24 >> 22) {
                    v28 = v26->f0x30_32;
                    if ((v27 & v28) == v28) {
                        v29 = (void *)v26->f0x0_64;
                        if (v29 != NULL) {
                            sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32)));
                        }
                    }
                }
            }
        }
        v11 = v11 + 384;
        if (v10 == v11) break;
    }
    sub_14116a040(((struct s_140882080_0 *)(v3))); return;
}

uint64_t sub_14116a040(struct s_14116a040_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 384;
            v5 = v3 - 384;
            if (v3 == 384) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x4_32 = 0;
    a1->f0x10_8 = 255;
    return v4;
}

void sub_14116a090(struct s_14116a090_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v9, v10, v11, v12, v13, v19, v21, v22;
    void *v2, *v6, *v23;
    struct s_14116a090_32 *v4;
    uint64_t v7, v16, v24, v27, v28;
    struct s_14116a090_33 *v8;
    struct s_14116a090_34 *v14, *v17;
    struct s_14116a090_38 *v15;
    struct s_14116a090_35 *v18;
    struct s_14116a090_36 *v20;
    struct s_144f01450_0 *v25;
    struct s_14116a090_37 *v26;
    struct s_14116a090_39 *v29;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = a1->f0x18_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)((v1 & 0x20) >> 5) != a2) {
        a1->f0x18_32 = (v1 & 0xffffffdf) | ((uint32_t)a2 << 5);
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 5);
        }
        if (v2 == NULL) {
            v3 = 0x1ffff;
        } else {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        *(uint32_u *)local_58 = v3;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_142dca5a0;
        *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    v6 = ((char *)(v2)) + 156;
    v7 = sub_144dd7510(*(uint32_u *)v6);
    if (v7 != 0) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = (uint32_t)((v7 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000;
        *(uint32_u *)&local_58[4] = v10 | v9;
        *(uint8_t *)local_58 = a2;
        *(ptr_u *)local_50 = local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_142dca640;
        *(ptr_u *)&local_50[16] = (void *)sub_142dca6d0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    }
    if (a2 == 0) {
        v11 = a1->f0x18_32;
        if ((v11 >> 8) & 1) {
            v12 = v11 & 0xfffffeff;
            a1->f0x18_32 = v12;
            if ((a1->f0x30_64 | a1->f0x20_64) == 0) {
                v13 = v12;
            } else {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 8);
                v13 = a1->f0x18_32;
            }
        } else {
            v13 = v11;
        }
        if ((int8_t)v13 <= -1) {
            a1->f0x18_32 = v13 & 0xffffff7f;
            if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
                ((fn_t)a1->f0x38_64)(((char *)((void *)a1)) + 32, 7);
            }
        }
        sub_141169bc0(a1, 0, 0);
        v14 = (struct s_14116a090_34 *)a1->f0x40_64;
        if (v14 != NULL) {
            v15 = (struct s_14116a090_38 *)sub_141c712e0(v14->f0x7d0_32, ((void *)(v14->f0x7d8_64)));
            if (v15 != NULL) {
                v15->f0xe2_8 = v15->f0xe2_8 & 0xf3;
            }
        }
    } else {
        sub_14116a9e0(a1, 0);
        if (((uint8_t)v1 & 0x20) == 0) {
            v16 = sub_144f3aef0(*(uint32_u *)v6);
            if (v16 != 0) {
                sub_141a5ce40(((struct s_141a5ce40_0 *)(v16 + 1232)), 41);
            }
        }
        v17 = (struct s_14116a090_34 *)a1->f0x40_64;
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_14116a090_35 *)sub_141c712e0(v17->f0x7d0_32, ((void *)(v17->f0x7d8_64)));
        if (v18 == NULL) {
            return;
        }
        v18->f0xe2_8 = v18->f0xe2_8 | 8;
        sub_140e06460(a1);
        v19 = v18->f0x100_32;
        if (v19 == 0x1ffff) {
            return;
        }
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            return;
        }
        if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            return;
        }
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) {
            return;
        }
        v24 = (uint64_t)v23 + v21 * v20->f0x8_32 + 156;
        if ((uint8_t)sub_144da28f0(*(uint32_u *)v24) == 0) {
            return;
        }
        sub_145cb85f0(v18);
        v25 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)v24);
        if (v25 == NULL) {
            return;
        }
        sub_140133280(local_50, 1, 1);
        v26 = (struct s_14116a090_37 *)sub_144f01450(v25);
        if (v26 == NULL) {
            sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
        } else {
            v27 = ((uint64_t)(sub_144f200a0(v26->f0x68_32)));
            v28 = sub_144f3ad40(v26);
            sub_140133500(*(uint8_t *)local_50, *(uint8_t *)&local_50[1]);
            if (((v27 != (uint64_t)v2) & (uint8_t)v28) != 0) {
                return;
            }
        }
        v29 = (struct s_14116a090_39 *)sub_140871a00();
        if (v29 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v29))->ctor(((struct s_1400016d0_33 *)(v2)), 64, 0, 0, 0xffffffff);
            v29->f0xc4_32 = 0x9665c140;
            sub_140871790(*(uint32_u *)v24, v29);
        }
    }
    return;
}

void sub_14116a410(struct s_14116a410_0 *a1, uint64_t a2)
{
    struct s_14116a410_35 *v1;
    uint32_t v2, v10, v12, v13, v14, v20, v25, v27, v28, v30, v33, v34, v36, v39, v40, v42;
    void *v3, *v6, *v11, *v19, *v21, *v24, *v29, *v35, *v41;
    uint64_t v4, v5, v15, v16, v17, v18, v22, v23, v31, v37;
    struct s_141940800_1 *v7;
    struct s_141940800_1 *v8;
    struct s_141940800_1 *v9;
    struct s_14116a410_34 *v26;
    struct s_14116a410_32 *v32;
    struct s_14116a410_33 *v38;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_14116a410_35 *)sub_14573efe0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), ((void *)(a2)));
        if (v1 == NULL) {
            sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
        }
        v2 = v1->f0x4_32;
        if (v2 == 0) {
            sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
        }
        v3 = (void *)v1->f0x8_64;
        v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 8);
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            v7 = (struct s_141940800_1 *)sub_144f3a220(*(uint32_u *)(((char *)(v6)) + 256));
            if (v7 != NULL) {
                sub_141940800(a1, v7);
            }
            v8 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v6)) + 280));
            if (v8 != NULL) {
                sub_141940800(a1, v8);
            }
            v9 = (struct s_141940800_1 *)sub_144de7c70(*(uint32_u *)(((char *)(v6)) + 304));
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_141940800(a1, v9);
            }
            v5 = v5 + 384;
            if (v4 == v5) break;
        }
        sub_14573efb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), a2); return;
    }
    v10 = a1->f0x7d0_32;
    v12 = v10 << 4;
    v11 = (void *)a1->f0x7d8_64;
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 7184 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    } else {
        v13 = 0;
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 7184;
    v16 = (uint64_t)(v13 >> 4) * 7184 + (v13 & 0xf) * 448;
    if (v16 == v15) {
        sub_14116a7b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000))); return;
    }
    v17 = v15 + 16;
    v18 = v16 + 16;
    for (;;) {
        v19 = ((char *)(v11)) + v18;
        v20 = *(uint32_u *)(((char *)(v19)) + 36);
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = *(ptr_u *)(((char *)(v19)) + 40);
            v22 = ((uint64_t)v20 << 7) + ((uint64_t)v20 << 8);
            v23 = 0;
            do {
                v24 = ((char *)(v21)) + v23;
                v25 = *(uint32_u *)(((char *)(v24)) + 256);
                if (__builtin_expect(!!(v25 != 0x1ffff), 1)) {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v25 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) == 0) {
                        if ((v28 & 0x7fe0000) == (v25 & 0xfffe0000)) {
                            v29 = (void *)v26->f0x0_64;
                            if (v29 != NULL) {
                                sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v29)) + v27 * v26->f0x8_32)));
                            }
                        }
                    }
                }
                v30 = *(uint32_u *)(((char *)(v24)) + 280);
                v31 = (uint64_t)v30 & 0x1ffff;
                if (v31 != 0x1ffff) {
                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                    if (v32 != NULL) {
                        v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                        if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                            v34 = v32->f0x30_32;
                            if ((v33 & v34) == v34) {
                                v35 = (void *)v32->f0x0_64;
                                if (v35 != NULL) {
                                    sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v35)) + (uint32_t)v31 * v32->f0x8_32)));
                                }
                            }
                        }
                    }
                }
                v36 = *(uint32_u *)(((char *)(v24)) + 304);
                v37 = (uint64_t)v36 & 0x1ffff;
                if (v37 == 0x1ffff) goto continue_b28;
                v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v38 == NULL) goto continue_b28;
                v39 = *(uint32_u *)(v38->f0x28_64 + (v37 << 2));
                if (((v39 >> 17) & 0x3ff) != v36 >> 22 || (v40 = v38->f0x30_32, (v39 & v40) != v40)) goto continue_b28;
                v41 = (void *)v38->f0x0_64;
                if (v41 != NULL) {
                    sub_141940800(a1, ((struct s_14003d350_38 *)(((char *)(v41)) + (uint32_t)v37 * v38->f0x8_32)));
                }
            continue_b28:
                v23 = v23 + 384;
            } while (v22 != v23);
        }
        if (v13 == v12) {
            v42 = v12;
        } else {
            v42 = v13 + 1;
            for (;;) {
                if (v42 >= v12) {
                    if (__builtin_expect(!!(v42 == v12), 1)) {
                        v42 = v12;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v42 >> 4) * 7184 + (v42 & 0xf)))) break;
                v42 = v42 + 1;
            }
        }
        v18 = (uint64_t)(v42 >> 4) * 7184 + (v42 & 0xf) * 448 + 16;
        if (v18 == v17) break;
        v13 = v42;
    }
    sub_14116a7b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000))); return;
}

void sub_14116a7b0(struct s_14116a7b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v17;
    void *v2, *v9, *v15, *v16, *v18;
    uint64_t v6, v7, v8, v10, v13, v14, v19, v20;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 7184;
    v7 = (uint64_t)(v4 >> 4) * 7184 + (v4 & 0xf) * 448;
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 32;
        v10 = v7 + 16;
        do {
            sub_14116a040(((struct s_140882080_0 *)(((char *)(v9)) + v10)));
            if (__builtin_expect(!!(v4 == v3), 0)) {
                v11 = v3;
                goto continue_b25;
            }
            v11 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v11 >= v3), 0)) {
                    if (v11 == v3) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b25:
            v10 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            v4 = v11;
        } while (v10 != v8);
        v12 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
    } else {
        v12 = v1;
    }
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 * 7184 + (uint64_t)v2;
        do {
            v14 = 0;
            do {
                v15 = ((char *)(v2)) + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
                *(uint8_t *)v15 = 128;
                v16 = ((char *)(v2)) + v14 * 448;
                v17 = *(uint32_u *)(((char *)(v16)) + 52);
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = *(ptr_u *)(((char *)(v16)) + 56);
                    v19 = ((uint64_t)v17 << 7) + ((uint64_t)v17 << 8);
                    for (;;) {
                        VCALL(v18, 0)(v18, 0);
                        v18 = ((char *)(v18)) + 384;
                        v20 = v19 - 384;
                        if (v19 == 384) break;
                        v19 = v20;
                    }
                }
                *(uint128_u *)(((char *)(v16)) + 48) = 0;
            continue_b12:
                v14 = v14 + 1;
            } while (v14 != 16);
            v2 = ((char *)(v2)) + 7184;
        } while ((uint64_t)v2 != v13);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
