#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ea250.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d280.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1417b6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6730.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7a10.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

uint64_t sub_1403c84d0(struct s_1403c84d0_0 *a1)
{
    struct s_1403c84d0_32 *v1;
    struct s_1403c84d0_33 *v2;
    uint64_t v3, v10, v11, v13, v16, v17;
    uint32_t v4, v6, v7, v8, v18, v20, v21, v22, v30, v34, v38, v41, v46, v47, v49, v50, v51;
    struct s_1403c84d0_39 *v5;
    void *v9, *v23, *v24;
    struct s_1403c84d0_34 *v12;
    struct s_1403c84d0_35 *v14;
    struct s_1403c84d0_36 *v15;
    struct s_1403c84d0_40 *v19;
    struct s_1403c84d0_37 *v25;
    uint16_t v26, v27;
    struct s_1403c84d0_38 *v28;
    uint8_t v29, v39, v42, v44, v52;
    struct s_141220200_2 *v31;
    struct s_143039a60_0 *v32;
    struct s_141220200_1 *v33;
    struct s_1403c84d0_41 *v35;
    struct s_1417b6c00_0 *v36;
    struct s_1403c84d0_42 *v37;
    struct s_1403c84d0_43 *v40;
    struct s_1403c84d0_44 *v43;
    struct s_1403c84d0_45 *v45;
    struct s_1403c84d0_46 *v48;
    uint128_t local_a8;
    uint8_t local_8f;
    uint8_t local_8e[1];
    uint8_t local_8d[1];
    uint32_t local_8c;
    uint8_t local_88[36];
    uint8_t local_60[32];

    v1 = (struct s_1403c84d0_32 *)VCALL(a1, 36)(a1, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c84d0_32 *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403c84d0_33 *)v1->f0x350_64;
    if (v2 == NULL) {
        if (v1->f0x390_32 == 0) goto L_b8;
    } else if (v2->f0x30_32 == 0) goto L_b8;
    v3 = a1->f0x2948_64;
    if ((v3 >> 21) & 1) {
        return (uint64_t)v2;
    }
    v4 = a1->f0x2988_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_147f0aa30;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) {
            v2 = (struct s_1403c84d0_33 *)(uint64_t)v6;
        } else {
            v8 = v5->f0x30_32;
            if ((v7 & v8) != v8) {
                v2 = (struct s_1403c84d0_33 *)(uint64_t)v6;
            } else {
                v9 = (void *)v5->f0x0_64;
                if (v9 == NULL) {
                    v2 = (struct s_1403c84d0_33 *)(uint64_t)v6;
                } else {
                    v2 = (struct s_1403c84d0_33 *)sub_14151d280(v9 + v6 * v5->f0x8_32);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        a1->f0x2948_64 = v3 | 0x800;
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
L_b8:
    if ((a1->f0x294a_8 & 1) != 0 && (v1->f0x3b5_8 & 0x10) != 0) {
        return (uint64_t)v2;
    }
    v10 = sub_1412ea250(a1);
    if ((uint8_t)v10 != 0) {
        return v10;
    }
    local_8f = 1;
    v11 = a1->f0x2948_64;
    v12 = (struct s_1403c84d0_34 *)sub_141bd6870(v11, v1, &local_8f);
    v13 = sub_14182f020(v12);
    if ((uint8_t)v13 == 0) {
        return v13;
    }
    a1->f0x2948_64 = v11 | 0x800;
    v14 = (struct s_1403c84d0_35 *)sub_14177cf10(a1, v12->f0x44_8 & 1);
    v15 = (struct s_1403c84d0_36 *)sub_14134cfa0(a1, (a1->f0x2940_8 & 2) >> 1);
    if (v15 == NULL || ((a1->f0x2940_8 & 2) != 0 && v15->f0x30_8 == 3) || v14 == NULL || (void *)v14 == v15) {
        return (uint64_t)v15;
    }
    v16 = sub_141bd6830(v1, v15);
    if ((uint8_t)v16 != 0) {
        return v16;
    }
    if ((uint64_t)v15 == sub_14134d000(a1)) {
        v17 = sub_14134d040(a1->f0x80_64);
        if ((uint8_t)v17 != 0) {
            return v17;
        }
    }
    v18 = a1->f0x2988_32;
    if (v18 != 0x1ffff) {
        v19 = *(ptr_u *)&g_147f0aa30;
        v20 = v18 & 0x1ffff;
        v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
        if ((v18 ^ v21) <= 0x1ffff) {
            v22 = v19->f0x30_32;
            if ((v21 & v22) == v22) {
                v23 = (void *)v19->f0x0_64;
                if (v23 != NULL) {
                    v24 = v23 + v20 * v19->f0x8_32;
                    if ((uint8_t)sub_14151d2b0(v24) != 0) {
                        sub_141ff7a10(v24);
                    }
                }
            }
        }
    }
    if ((v1->f0x3b7_8 & 1) == 0) {
        v25 = (struct s_1403c84d0_37 *)sub_141aea490(a1->f0x80_64);
        if (v25 != NULL) {
            if ((uint8_t)sub_141315fd0(v12->f0x0_32) != 0) {
                v26 = 16;
                v25->f0x14_16 = v25->f0x14_16 | v26;
            } else if ((uint8_t)sub_140dcf0f0(v12->f0x0_32) != 0) {
                v27 = 32;
                v25->f0x14_16 = v25->f0x14_16 | v27;
            }
        }
    }
    v28 = (struct s_1403c84d0_38 *)sub_1412eaae0(a1->f0x80_64);
    if (v28 == NULL) {
        v29 = 0;
    } else {
        v29 = v28->f0x154_8 & 1;
    }
    if ((v1->f0x3b6_8 & 0x20) == 0) {
        v30 = 0;
    } else {
        v31 = (struct s_141220200_2 *)sub_14546d520(v15);
        v32 = (struct s_143039a60_0 *)sub_1413144c0(*(uint64_u *)&g_14ab7f988, v15, v31, v14);
        v33 = (struct s_141220200_1 *)sub_143039a60(v32, v1->f0x360_32);
        if (v33 == NULL) {
            v30 = 0;
        } else {
            sub_141220200(local_60, v33, v31, v15);
            v34 = *(uint32_u *)local_60;
            if (v34 == 0) {
                v30 = 0;
            } else {
                v35 = *(ptr_u *)&g_14ab7f650;
                *(uint64_u *)local_88 = 0;
                v36 = (struct s_1417b6c00_0 *)sub_1400ff260(v35->f0x160_64, v35->f0x168_16, v34);
                local_a8 = 0;
                if ((uint8_t)sub_1417b6c00(v36, v14, v15, 1, local_88, local_8d, local_8e, 0, __unset(stack_48), __unset(stack_50), 0) == 0) {
                    v30 = 0;
                } else {
                    sub_14120a580(&local_8c, *(uint64_u *)local_88);
                    v30 = local_8c;
                }
            }
        }
    }
    v37 = (struct s_1403c84d0_42 *)sub_144de6230(v15->f0x9c_32);
    if (v37 == NULL) {
        v38 = 0x1ffff;
    } else if ((uint8_t)sub_144f9f020(v37->f0x9c_32) == 0) {
        v38 = 0x1ffff;
    } else {
        a1->f0x294c_8 = a1->f0x294c_8 | 2;
        v39 = v37->f0x30_8;
        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
        v41 = (uint32_t)(((uint64_t)v37 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
        v38 = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
    }
    v42 = v15->f0x30_8;
    v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v42 << 3));
    v44 = v14->f0x30_8;
    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
    v46 = (uint32_t)(((uint64_t)v15 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
    v47 = (((uint32_t)v42 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000);
    v48 = *(ptr_u *)&g_1499a9fe0;
    v49 = (uint32_t)(((uint64_t)v14 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
    v50 = (((uint32_t)v44 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
    v51 = (uint32_t)(((uint64_t)a1 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
    v52 = local_8f;
    *(uint32_u *)local_88 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
    *(uint32_u *)&local_88[4] = v47;
    *(uint32_u *)&local_88[8] = v50;
    *(ptr_u *)&local_88[16] = v12;
    *(uint8_t *)&local_88[24] = v52;
    *(uint8_t *)&local_88[25] = v29;
    *(uint32_u *)&local_88[28] = v30;
    *(uint32_u *)&local_88[32] = v38;
    *(ptr_u *)local_60 = local_88;
    *(ptr_u *)&local_60[8] = (void *)sub_142fb7a30;
    *(ptr_u *)&local_60[16] = (void *)sub_142fb7f60;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_1403c84d0_32 *)sub_1402e5b80(17, local_60);
    return (uint64_t)v1;
}
