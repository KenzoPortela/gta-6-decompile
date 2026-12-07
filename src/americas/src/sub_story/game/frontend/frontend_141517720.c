#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_140d9ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141754cc0.h"
#include "americas/src/sub_story/game/scene/scene_14185d5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143c32db0.h"
#include "americas/src/sub_story/game/audio/audio_143c32e50.h"
#include "americas/src/sub_story/game/audio/audio_143c32fc0.h"
#include "americas/src/sub_story/game/script/script_143c33100.h"
#include "americas/src/sub_story/game/script/script_143c33160.h"
#include "americas/src/sub_story/game/script/script_143c33190.h"
#include "americas/src/sub_story/game/script/script_143c33220.h"
#include "americas/src/sub_story/game/script/script_143c33350.h"
#include "americas/src/sub_story/game/script/script_143c33380.h"
#include "americas/src/sub_story/game/network/network_143c333b0.h"
#include "americas/src/sub_story/game/script/script_143c333d0.h"
#include "americas/src/sub_story/game/script/script_143c335c0.h"
#include "americas/src/sub_story/game/audio/audio_143c33680.h"
#include "americas/src/sub_story/game/script/script_143c33800.h"
#include "americas/src/sub_story/game/script/script_143c33840.h"
#include "americas/src/sub_story/game/script/script_143c33870.h"
#include "americas/src/sub_story/game/script/script_143c338a0.h"
#include "americas/src/sub_story/game/script/script_143c338d0.h"
#include "americas/src/sub_story/game/script/script_143c33900.h"
#include "americas/src/sub_story/game/script/script_143c33930.h"
#include "americas/src/sub_story/game/script/script_143c33960.h"
#include "americas/src/sub_story/game/script/script_143c33a70.h"
#include "americas/src/sub_story/game/script/script_143c33b80.h"
#include "americas/src/sub_story/game/script/script_143c33bf0.h"
#include "americas/src/sub_story/game/audio/audio_143c33c60.h"
#include "americas/src/sub_story/game/script/script_143c33de0.h"
#include "americas/src/sub_story/game/script/script_143c33e50.h"
#include "americas/src/sub_story/game/script/script_143c33ec0.h"
#include "americas/src/sub_story/game/script/script_143c33f50.h"
#include "americas/src/sub_story/game/script/script_143c33fc0.h"
#include "americas/src/sub_story/game/script/script_143c34030.h"
#include "americas/src/sub_story/game/script/script_143c340a0.h"
#include "americas/src/sub_story/game/script/script_143c34110.h"

int32_t sub_141517720(struct s_143c32e50_1 *a1, struct s_141517720_1 *a2, struct s_141517720_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50;
    struct s_141517720_37 *v3;
    uint32_t v4, v5, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33, v36, v37, v40,
        v41, v44, v45, v48, v49, v52, v53;
    struct s_141517720_42 *v7;
    struct s_141517720_38 *v11;
    struct s_141517720_40 *v15;
    struct s_141517720_41 *v19;
    struct s_141517720_43 *v23;
    struct s_141517720_34 *v27;
    struct s_141517720_39 *v31;
    struct s_141517720_36 *v35;
    struct s_141517720_33 *v39;
    struct s_141517720_44 *v43;
    struct s_141517720_32 *v47;
    struct s_141517720_35 *v51;

    v1 = a5;
    if (a4 > 49) {
        return sub_141754cc0(a2, a3, a4);
    }
    switch ((uint64_t)a4) {
    case 0:
        return sub_143c32db0(a1, a2->f0x9c_32, a3);
    case 1:
        return sub_143c32e50(a2->f0x9c_32, a1, a3);
    case 2:
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        return sub_143c33100(a1, v5);
    case 3:
        return sub_14185d5d0(a1, a2->f0x9c_32, a3);
    case 4:
        v6 = a3->f0x30_8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
        v8 = (uint32_t)(((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
        return sub_143c33160(a1, v9);
    case 5:
        v10 = a3->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        return sub_143c33190(a1, v13);
    case 6:
        v14 = a2->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        return sub_143c33220(a1, v17, a3);
    case 7:
        v18 = a3->f0x30_8;
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
        v20 = (uint32_t)(((uint64_t)a3 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v21 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        return sub_143c33350(a1, v21);
    case 8:
        v22 = a3->f0x30_8;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
        v24 = (uint32_t)(((uint64_t)a3 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v22 & 0x1f) << 17) | v24 | ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) << 5) & 0xffc00000);
        return sub_143c33380(a1, v25);
    case 9:
        return sub_143c333b0(a2, a3);
    case 10:
        v26 = a3->f0x30_8;
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3));
        v28 = (uint32_t)(((uint64_t)a3 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v29 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        return sub_143c333d0(a2, a1, v29);
    case 11:
        v30 = a3->f0x30_8;
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
        v32 = (uint32_t)(((uint64_t)a3 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v33 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
        return sub_143c335c0(a2, v33);
    case 12:
        v34 = a3->f0x30_8;
        v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3));
        v36 = (uint32_t)(((uint64_t)a3 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
        v37 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
        return sub_143c33680(a2, a1, v37);
    case 13:
        v38 = a3->f0x30_8;
        v39 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3));
        v40 = (uint32_t)(((uint64_t)a3 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
        v41 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
        return sub_140d9ebd0(a1, v41);
    case 14:
        return sub_143c33800(a3, v1);
    case 15:
        return sub_143c33840(a2, a3);
    case 16:
        return sub_143c33870(a2->f0x9c_32, a3);
    case 17:
        return sub_143c338a0(a2->f0x9c_32, a3);
    case 18:
        return sub_143c338d0(a3, v1);
    case 19:
        return sub_143c33900(a2->f0x9c_32, a3);
    case 20:
        v42 = a3->f0x30_8;
        v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3));
        v44 = (uint32_t)(((uint64_t)a3 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
        v45 = (((uint32_t)v42 & 0x1f) << 17) | v44 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) << 5) & 0xffc00000);
        return sub_143c32fc0(a2->f0x9c_32, a1, v45);
    case 21:
        v46 = a3->f0x30_8;
        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
        v48 = (uint32_t)(((uint64_t)a3 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v49 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
        return sub_143c33930(a1, v49);
    case 22:
        v50 = a3->f0x30_8;
        v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3));
        v52 = (uint32_t)(((uint64_t)a3 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
        v53 = (((uint32_t)v50 & 0x1f) << 17) | v52 | ((*(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2)) << 5) & 0xffc00000);
        return sub_143c33960(a1, a2, v53);
    case 23:
        return sub_143c33a70(a2, a3, v1);
    case 24:
        return sub_1400818b0(a3->f0x9c_32);
    case 25:
        return sub_143c33b80(a1, a3);
    case 26:
        return sub_143c33bf0(a1, a3);
    case 27:
        return sub_143c33c60(a2->f0x9c_32, a1, a3);
    case 28:
        return sub_143c33ec0(a1, a3);
    case 29: case 31: case 33: case 35: case 37: case 38: case 39: case 41: case 42: case 43: case 45: case 46: case 47: case 48:
        break;
    case 30:
        return sub_143c33de0(a1, a3);
    case 32:
        return sub_143c33f50(a1, a3);
    case 34:
        return sub_143c33fc0(a1, a3);
    case 36:
        return sub_143c34110(a1, a3);
    case 40:
        return sub_143c33e50(a1, a3);
    case 44:
        return sub_143c34030(a1, a3);
    case 49:
        return sub_143c340a0(a1, a3);
    default:
        __unreachable();
    }
    return sub_141754cc0(a2, a3, a4);
}
