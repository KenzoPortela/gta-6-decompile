#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/camera/camera_140be0660.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/task/ai_1412fea00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc30.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/audio/audio_141fed7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a10.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/renderer/renderer_142975870.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void *sub_1412eab00(struct s_1412eab00_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3, *v13;
    struct s_1412eab00_32 *v2;
    int32_t v4, v6, v9;
    uint64_t v5, v7, v10, v11, v12;
    struct s_1412eab00_33 *v8;
    uint8_t local_148[296];

    v1 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 39))(v1)   == 0) {
        return NULL;
    }
    if (a3 != 0) {
        v2 = (struct s_1412eab00_32 *)sub_1412eaca0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x5f0_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x68_64;
            if (v3 != NULL) {
                return v3;
            }
        }
    }
    if (((a2 ^ 1) | ((a1->f0xd0_32 & 0x1fc0000) != 0x80000)) == 0) {
        v4 = a1->f0x68_32;
        if (v4 < 1) {
            return NULL;
        }
        v5 = (int64_t)v4 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if (v6 == 0) {
            return NULL;
        }
        for (;;) {
            v8 = ((struct s_1412eab00_33 *)(*(ptr_u *)(local_148 + ((int64_t)v6 << 3) + 24)));
            if ((v8->f0xd0_32 & 0x7ff) == 349) break;
            v9 = v8->f0x68_32;
            v6 = v6 - 1;
            if (v9 < 1) goto continue_b25;
            v10 = (int64_t)v9 + 1;
            do {
                v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v6 << 3) + 32) = v11;
                    v6 = v6 + 1;
                }
                v10 = v10 - 1;
            } while (v10 > 1);
        continue_b25:
            if (v6 == 0) {
                return NULL;
            }
        }
        return ((void *)(((uint64_t (*)(FD_ANYARGS))sub_144b8cfe0)(v8, 255)));
    }
    v3 = (void *)sub_1412eb2f0(sub_1412eb280(a1->f0x158_64, a1->f0x3a4_32, (uint8_t)((a1->f0x138_32 & 8) >> 3)));
    if (v3 != NULL) {
        return v3;
    }
    v12 = ((uint64_t)(sub_14138dc30(a1->f0x158_64, a1->f0x3a4_32)));
    if (v12 != 0) {
        v13 = *(ptr_u *)(v12 + ((uint64_t)((a1->f0x138_8 & 8) == 0) << 3) + 752);
        if (v13 != NULL) {
            v3 = (void *)VCALL(v13, 7)(v13, v1);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                return v3;
            }
        }
    }
    return NULL;
}

uint64_t sub_1412eaca0(struct s_141160a80_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_141160a80(a1, a2, 1)));
}

uint64_t class_1463b4f30::vf39()
{
    struct s_1412eacb0_32 *v1;

    if ((this->f0x18_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_1412eacb0_32 *)this->f0x2890_64;
    if (v1 != NULL && v1->f0x0_64 != 0) {
        if ((uint8_t)sub_1412ead60(v1) != 0) {
            return this->vt->vf136(this);
        }
    }
    return 0;
}

int32_t class_1463b57f0::vf136()
{
    struct s_1412ead00_32 *v1;

    v1 = (struct s_1412ead00_32 *)this->f0x29b8_64;
    if (v1 != NULL) {
        if (v1->f0x0_64 == 0) {
            return 0;
        }
        if ((uint8_t)sub_1412ead60(v1) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149e43ebc != 1 || this->f0x29ac_32 == 0 || (this->f0x294c_8 & 0x10) != 0) {
        return sub_141fed7c0(this->f0x2950_32);
    }
    return 0;
}

int32_t sub_1412ead60(struct s_1412ead60_0 *a1)
{
    uint32_t v1, v3, v5, v9, v13, v16, v19, v24;
    struct s_1412ead60_32 *v2;
    uint64_t v4, v7, v8, v11, v12, v14, v17, v18, v20, v21;
    struct s_144fc59d0_0 *v6;
    struct s_1419e4dd0_0 *v10;
    void *v15;
    int32_t v22;
    struct s_1412ead60_33 *v23;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x864_32;
    if (v1 != 0) {
        v2 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 2152));
        v3 = v1;
        v4 = 0;
        do {
            if (v2->f0x0_32 == 0) goto continue_b6;
            if ((uint8_t)sub_1402130c0(v2) == 0) {
                return 0;
            }
            v3 = a1->f0x864_32;
        continue_b6:
            v4 = v4 + 1;
            v2 = ((struct s_1400554e0_0 *)(((char *)((void *)v2)) + 8));
        } while (v4 < v3);
    }
    v5 = a1->f0x14_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = ((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 24));
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            if ((uint8_t)sub_144fc59d0(v6) == 0) {
                return 0;
            }
            v6 = ((struct s_140324ed0_0 *)(((char *)((void *)v6)) + 16));
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    v9 = a1->f0x194_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 408));
        v11 = ((uint64_t)v9 << 2) + ((uint64_t)v9 << 3);
        for (;;) {
            if ((uint8_t)sub_1419e4dd0(v10) == 0) {
                return 0;
            }
            v10 = ((struct s_1401807d0_0 *)(((char *)((void *)v10)) + 12));
            v12 = v11 - 12;
            if (v11 == 12) break;
            v11 = v12;
        }
    }
    v13 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v14 = (uint64_t)v13 << 2;
        v15 = NULL;
        for (;;) {
            if ((uint8_t)sub_1412fea00(*(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v15 + 440)) == 0) {
                return 0;
            }
            v15 = ((char *)(v15)) + 4;
            if (v14 == (uint64_t)v15) break;
        }
    } else {
        v14 = v13;
    }
    v16 = a1->f0x1c4_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v14 = (uint64_t)a1 + 456;
        v17 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
        for (;;) {
            if ((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(v14))) == 0) {
                return 0;
            }
            v14 = v14 + 12;
            v18 = v17 - 12;
            if (v17 == 12) break;
            v17 = v18;
        }
    }
    v19 = a1->f0x1fc_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v14 = (uint64_t)a1 + 512;
        v20 = (uint64_t)v19 * 816;
        for (;;) {
            if ((uint8_t)sub_141315380(((struct s_140ced3b0_0 *)(v14))) == 0) {
                return 0;
            }
            v14 = v14 + 816;
            v21 = v20 - 816;
            if (v20 == 816) break;
            v20 = v21;
        }
    }
    v22 = a1->f0x8_32;
    if (v22 >= 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v22, *(uint32_u *)&g_14abbef40) <= 99 && a1->f0x129c_32 != 0) {
            if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 4760))) == 0) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)&g_149e43e36 == 1) {
        if ((uint8_t)sub_1412eb0d0(((struct class_14651fb48 *)(((char *)((void *)a1)) + 5088)), 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1412eb0d0(((struct class_14651fb48 *)(((char *)((void *)a1)) + 88)), 0) == 0) {
            return 0;
        }
        v14 = 0;
    }
    if ((uint8_t)sub_1412eb010(((struct s_1412eb010_0 *)(a1))) == 0) {
        return 0;
    }
    v23 = (struct s_1412ead60_33 *)a1->f0x1518_64;
    if (v23 != NULL && v23->f0x10_16 != 3) {
        return 0;
    }
    if (a1->f0x884_32 != 0) {
        if ((uint8_t)sub_1412eb070(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2176))) == 0) {
            return 0;
        }
    }
    v24 = (v14 & 0xffffffffffffff00) | 1;
    if (a1->f0x12dc_32 == 0) {
        return v24;
    }
    if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 4824))) != 0) {
        return v24;
    }
    return 0;
}

uint64_t sub_1412eafc0(struct s_1412eafc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x104_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x3c_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 64;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0x3c_32);
    return v3;
}

uint64_t sub_1412eb010(struct s_1412eb010_0 *a1)
{
    struct s_14526ac10_0 *v1;
    uint64_t v2;

    v1 = (struct s_14526ac10_0 *)a1->f0x1530_64;
    v2 = sub_140299090(v1);
    if ((uint8_t)v2 != 0) {
        return sub_1412eb0c0(v1);
    }
    if (a1->f0x1520_64 != 0) {
        return sub_145ec4330(((struct s_145ec4330_0 *)(((char *)((void *)a1)) + 5408)));
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

uint64_t sub_1412eb070(struct s_1412eb070_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0xa14_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x20c_32 == 0) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 528;
    v2 = 0;
    do {
        v3 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1)));
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 16;
    } while (v2 < a1->f0x20c_32);
    return v3;
}

uint64_t sub_1412eb0c0(struct s_14526ac10_0 *a1)
{
    if (a1 != NULL) {
        return ((uint64_t)(sub_14526ac10(a1)).reg[0]);
    }
    return 0;
}

int32_t sub_1412eb0d0(struct s_1412eb0d0_0 *a1, uint32_t a2)
{
    struct s_14526ac10_0 *v1;
    struct s_14526ac10_0 *v2;
    struct s_14526ac10_0 *v3;
    struct s_14526ac10_0 *v4;
    struct s_14526ac10_0 *v5;
    struct s_14526ac10_0 *v6;
    uint32_t v7, v8, v10, v11, v13;
    struct s_1412eb0d0_32 *v9;
    void *v12;
    struct s_1412eb0d0_33 *v14;

    if ((uint8_t)sub_140006170(a1->f0x10_32) != 0) {
        if ((uint8_t)sub_1402130c0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 16))) == 0) {
            return 0;
        }
    }
    v1 = (struct s_14526ac10_0 *)a1->f0x18_64;
    if ((uint8_t)sub_144d9db40(v1) != 0) {
        if ((uint8_t)sub_14526ac00(v1) == 0) {
            return 0;
        }
    }
    if ((a1->f0xc_8 & 2) != 0) {
        v2 = (struct s_14526ac10_0 *)a1->f0x28_64;
        if ((uint8_t)sub_144d9db40(v2) != 0) {
            if ((uint8_t)sub_14526ac00(v2) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_14526ac10_0 *)a1->f0x38_64;
    if ((uint8_t)sub_144d9db40(v3) != 0) {
        if ((uint8_t)sub_14526ac00(v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_14526ac10_0 *)a1->f0x58_64;
    if ((uint8_t)sub_144d9db40(v4) != 0) {
        if ((uint8_t)sub_14526ac00(v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_14526ac10_0 *)a1->f0x68_64;
    if ((uint8_t)sub_144d9db40(v5) != 0) {
        if ((uint8_t)sub_14526ac00(v5) == 0) {
            return 0;
        }
    }
    v6 = (struct s_14526ac10_0 *)a1->f0x48_64;
    if ((uint8_t)sub_144d9db40(v6) != 0) {
        if ((uint8_t)sub_14526ac00(v6) == 0) {
            return 0;
        }
    }
    if ((uint8_t)a2 == 0) {
        if ((uint8_t)sub_141ff3a10(((struct s_140003910_0 *)(((char *)((void *)a1)) + 120))) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1424bd160(((struct s_140040480_0 *)(a1))) == 0) {
        return 0;
    }
    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if ((a1->f0xc_8 & 0x20) == 0) {
        return v7;
    }
    v8 = a1->f0x134_32;
    if (v8 == 0x1ffff) {
        return v7;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        return v7;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return v7;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return v7;
    }
    v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
    if ((uint8_t)sub_144da28f0(v13) == 0) {
        return v7;
    }
    v14 = (struct s_1412eb0d0_33 *)sub_140529da0(v13);
    if (v14 == NULL) {
        return v7;
    }
    if ((uint8_t)sub_142975870(v14->f0x4b0_32, v14->f0x4b4_32) != 0) {
        return v7;
    }
    return 0;
}

void *sub_1412eb280(uint8_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1412eb2d0(a1, a2);
    v2 = ((uint64_t)(sub_1415a2710(((struct s_140852bc0_43 *)(sub_141778eb0(a1, a2))), (uint8_t)v1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)(v2 + ((uint64_t)(a3 ^ 1) << 3) + 56);
    } else {
        v3 = NULL;
    }
    return v3;
}

int8_t sub_1412eb2d0(uint8_t a1, uint32_t a2)
{
    struct s_1412eb2d0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1412eb2d0_32 *)sub_141778ed0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 255;
    } else {
        v2 = v1->f0x22a0_8;
    }
    return v2;
}

uint64_t sub_1412eb2f0(void *a1)
{
    uint32_t v1, v4;
    struct s_1412eb2f0_32 *v2;
    void *v3;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = (void *)v2->f0x28_64;
        v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
        if (v4 != -1) {
            v5 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + ((v4 & 0xf) << 4) + 20)), ((char *)(a1)) + 4)));
            if (__builtin_expect(!!(v5 != 0), 0)) {
                return v5;
            }
        }
    }
    return 0;
}
