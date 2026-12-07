#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458a6da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_1411693a0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

int32_t sub_1458a6da0(struct s_1458a6da0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rbx;
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v5, v11, v12;
    uint8_t v4, v19, v20, v21, v22, v23, v24, v25, v29, v30, v32, v33, v35;
    struct s_1458a6da0_32 *v6;
    struct s_1458a6da0_33 *v7;
    struct s_1458a6da0_34 *v8;
    struct s_1458a6da0_35 *v13;
    struct s_1458a6da0_36 *v14;
    struct s_1458a6da0_41 *v15;
    struct s_141bd34a0_0 *v16;
    struct s_1458a6da0_37 *v17;
    struct s_1458a6da0_38 *v18;
    int32_t v26, v27;
    struct s_141bd34a0_0 *v28;
    struct s_1458a6da0_39 *v31;
    struct s_141bd34a0_0 *v34;
    struct s_1458a6da0_40 *v36;
    uint8_t local_c8[52];
    uint8_t local_94[28];
    uint8_t local_78[56];

    v1 = (uint32_t)sub_14522cfb0(a1, local_78, 6);
    if (v1 != 0) {
        *(uint64_u *)&local_94[12] = 0;
        *(uint32_u *)&local_94[4] = 0;
        v2 = 0;
        v3 = v1;
        v4 = a4;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(local_c8 + (v2 << 3) + 80);
            if (v6 == NULL) goto continue_b15;
            *(uint64_u *)&local_94[20] = v3;
            sub_140dcf0a0(local_94, v6, a1);
            v7 = (struct s_1458a6da0_33 *)sub_144f3f020(a1->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_1458a6da0_34 *)sub_1406d44d0(v7->f0x30_64, v7->f0x40_64, *(uint32_u *)local_94);
                if (v8 != NULL && (v8->f0x34_8 & 8) != 0) {
                    v3 = *(uint64_u *)&local_94[20];
                    goto continue_b15;
                }
            }
            v9 = v6->f0x9c_32;
            if ((uint8_t)sub_1411693a0(v9, a2) != 0) {
                if (a3 == 0) {
                    rbx = v9;
                    v3 = *(uint64_u *)&local_94[20];
                    goto continue_b15;
                }
                v10 = *(uint32_u *)local_94;
                *(uint32_u *)&local_94[8] = v10;
                if ((uint8_t)sub_141347610(v10) == 0) {
                    v11 = sub_140dcf0f0(*(uint32_u *)&local_94[8]);
                    if ((uint8_t)v11 == 0) {
                        v12 = sub_141315fd0(*(uint32_u *)&local_94[8]);
                        *(uint32_u *)&local_94[4] = (uint8_t)v12 == 0 ? (uint32_t)*(uint8_t *)&local_94[4] : 1;
                        rbx = v9;
                        v3 = *(uint64_u *)&local_94[20];
                        goto continue_b15;
                    }
                    *(uint64_u *)&local_94[12] = (v11 & 0xffffffffffffff00) | 1;
                    rbx = v9;
                    v3 = *(uint64_u *)&local_94[20];
                    goto continue_b15;
                }
            } else {
                v13 = (struct s_1458a6da0_35 *)sub_14038fb50(v9);
                v14 = (struct s_1458a6da0_36 *)sub_1408fe800(v13->f0x40_32, v13->f0x58_8);
                if (v14 != NULL) {
                    v4 = v14->f0x54_32 != 2 ? (uint32_t)v4 : 1;
                }
            }
            if ((v4 & 1) != 0) {
                v15 = (struct s_1458a6da0_41 *)sub_141314150(v6);
                if (v15 != NULL && (v15->f0xc7_8 & 1) != 0) {
                    if ((uint8_t)sub_143030db0(sub_144de6230(v6->f0x9c_32), v6, 0, 1) != 0) {
                        rbx = 0;
                        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)rbx);
                        v3 = *(uint64_u *)&local_94[20];
                        goto continue_b15;
                    }
                }
                sub_141dfbe60(v6, 48, 0, 0, 0);
                rbx = 0;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)rbx);
                v3 = *(uint64_u *)&local_94[20];
            } else {
                v16 = (struct s_141bd34a0_0 *)sub_1450da490(v9);
                if (v16 == NULL) {
                    rbx = 0;
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)rbx);
                    v3 = *(uint64_u *)&local_94[20];
                } else {
                    sub_141bd34a0(v16, a5, 1);
                    rbx = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)rbx);
                    v3 = *(uint64_u *)&local_94[20];
                }
            }
        continue_b15:
            v2 = v2 + 1;
        } while (v3 != v2);
        if ((*(uint8_t *)&local_94[12] & 1) != 0) {
            v17 = (struct s_1458a6da0_37 *)sub_144f3ec20(a1, 1);
            if (v17 != NULL) {
                if (!(((uint32_t)28 >> (v17->f0x30_32 & 0x1f)) & 1)) {
                    v17 = NULL;
                }
            }
        } else {
            if ((*(uint8_t *)&local_94[4] & 1) == 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v17 = NULL;
        }
        if ((*(uint8_t *)&local_94[4] & 1) == 0) {
            v18 = NULL;
        } else {
            v18 = (struct s_1458a6da0_38 *)sub_144f3ec20(a1, 0);
            if (v18 != NULL) {
                if (!(((uint32_t)28 >> (v18->f0x30_32 & 0x1f)) & 1)) {
                    v18 = NULL;
                }
            }
        }
        v19 = a3 == 4;
        v20 = v17 != NULL;
        v21 = ((a3 == 1) | v19) & v20;
        v22 = v18 != NULL;
        v23 = ((a3 == 2) | v19) & v22;
        if ((v22 & v20 & (a3 == 3)) != 1) {
            v24 = v21;
            v25 = v23;
        } else {
            v26 = (uint32_t)sub_14302f2e0(v17);
            v27 = (uint32_t)sub_14302f2e0(v18);
            v24 = v21 | (v26 > v27);
            rbx = (uint32_t)v26;
            v25 = v23 | (v26 <= v27);
        }
        if (v24 != 0) {
            if ((v4 & 1) == 0) {
                v28 = (struct s_141bd34a0_0 *)sub_1450da490(v17->f0x9c_32);
                if (v28 == NULL) {
                    v29 = 0;
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v29);
                } else {
                    sub_141bd34a0(v28, a5, 1);
                    v30 = 1;
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v30);
                }
            } else {
                v31 = (struct s_1458a6da0_39 *)sub_141314150(v17);
                if (v31 != NULL && (v31->f0xc7_8 & 1) != 0) {
                    if ((uint8_t)sub_143030db0(sub_144de6230(v17->f0x9c_32), v17, 0, 1) != 0) {
                        v32 = 0;
                        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v32);
                        goto L_b35;
                    }
                }
                sub_141dfbe60(v17, 48, 0, 0, 0);
                v33 = 0;
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v33);
            }
        }
    L_b35:
        if (v25 == 0) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        if ((v4 & 1) == 0) {
            v34 = (struct s_141bd34a0_0 *)sub_1450da490(v18->f0x9c_32);
            if (v34 == NULL) {
                v35 = 0;
            } else {
                sub_141bd34a0(v34, a5, 1);
                v35 = 1;
            }
        } else {
            v36 = (struct s_1458a6da0_40 *)sub_141314150(v18);
            if (v36 != NULL && (v36->f0xc7_8 & 1) != 0) {
                if ((uint8_t)sub_143030db0(sub_144de6230(v18->f0x9c_32), v18, 0, 1) != 0) {
                    v35 = 0;
                    v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v35);
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
            sub_141dfbe60(v18, 48, 0, 0, 0);
            v35 = 0;
        }
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v35);
    } else {
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
