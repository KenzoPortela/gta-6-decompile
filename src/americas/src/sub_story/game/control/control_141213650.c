#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141213650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1406d9180.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/task/ai_141f6cba0.h"
#include "americas/src/sub_story/game/peds/peds_144734c00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_141213650(struct s_141213650_0 *a1)
{
    uint32_t v1, v4, v6, v7, v14, v16, v18, v24, v27, v31, v32, v34;
    struct s_141213650_32 *v2;
    struct s_141213650_33 *v3;
    struct s_141213650_34 *v5;
    void *v8, *v9, *v10;
    struct s_141213650_35 *v11;
    int32_t v12;
    uint64_t v13, v17, v19, v20, v23, v25, v26, v36;
    struct s_141213650_37 *v15;
    uint8_t v21, v22;
    struct s_141213650_38 *v28;
    struct s_141213650_39 *v29;
    struct s_141213650_40 *v30;
    struct s_141213650_41 *v33;
    struct s_141213650_36 *v35;
    uint32_t local_40;
    uint32_t local_3c;

    if ((uint8_t)sub_1406d9180(a1->f0x9c_32) == 0) {
    L_b30:
        v1 = 0;
    L_b31:
        return v1;
    }
    v2 = (struct s_141213650_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141213650_33 *)sub_144f3ea40(v2->f0x650_64, 82);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x450_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + v6 * v5->f0x8_32;
    v10 = v9 + 156;
    v11 = (struct s_141213650_35 *)sub_144f68b80(*(uint32_u *)v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (uint32_t)sub_140baa060(v9);
    if (v12 < 3) {
        if ((uint8_t)sub_144753e80(v3) == 0) {
            if ((uint8_t)sub_144e2dfb0(*(uint32_u *)v10) == 0) {
                if (v12 != 2) {
                    v13 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v11->f0x5db8_32, (uint32_t)v13) > 0x240c83ff) {
                        return 0;
                    }
                }
                sub_140019da0(v11->f0xcc00_32, &local_3c);
                v14 = *(uint32_u *)sub_140081740(v11, local_3c);
                v15 = (struct s_141213650_37 *)sub_1452fb8a0(v14, 1);
                if (v15 != NULL) {
                    v16 = v15->f0xb164_32;
                    v17 = sub_144fd53c0();
                    if ((uint32_t)sub_144dc06d0(v16, (uint32_t)v17) <= 0x240c83ff) {
                        v18 = v15->f0xb1dc_32;
                        v19 = sub_144fd53c0();
                        v20 = sub_144dc06d0(v18, (uint32_t)v19);
                        v21 = 1;
                        if ((uint32_t)v20 > 0x240c83ff) {
                            v22 = 1;
                        } else {
                            v23 = sub_144e3f230(v18, v16);
                            v22 = (uint8_t)v23 ^ 1;
                        }
                        v24 = v11->f0x5db8_32;
                        v25 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v24, (uint32_t)v25) <= 0x240c83ff) {
                            v26 = sub_144e3f230(v24, v16);
                            v21 = (uint8_t)v26 ^ 1;
                        }
                        if ((v22 & v21) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_14473d400(v3) == 0) {
            return 0;
        }
        if ((uint8_t)sub_141f6cba0(v9) != 0) {
            return 0;
        }
        sub_140019da0(v11->f0xcc00_32, &local_40);
        v27 = *(uint32_u *)sub_140081740(v11, local_40);
        v28 = (struct s_141213650_38 *)sub_1452fb8a0(v27, 0);
        if (v28 != NULL) {
            if ((uint8_t)sub_1413cd8e0(v28->f0x2a78_32) != 0) {
                return 0;
            }
        }
        v29 = (struct s_141213650_39 *)sub_144ef65c0(*(uint64_u *)(v9 + 32), *(uint32_u *)v10, 0, 0, 1);
        if (v29 == NULL) {
        L_b34:
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
        v30 = (struct s_141213650_40 *)v29->f0x10_64;
        v31 = v30->f0x350_32;
        if ((int16_t)v31 <= -1) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
        v32 = v30->f0x34c_32;
        if (((v31 & 0x1000000) | (v32 & 0x20000000)) != 0) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
        if (v29->f0x118_16 == 0) {
            if (((v32 & 0x1000) | (v30->f0x358_32 & 0x10000000)) != 0) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v33 = *(ptr_u *)v29->f0x110_64;
        if (v33 == NULL) {
            if (((v32 & 0x1000) | (v30->f0x358_32 & 0x10000000)) != 0) {
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        if ((*(uint32_u *)(v33->f0x10_64 + 28) & 0xfffffffe) == 2 || (v30->f0x35b_8 & 0x10) != 0) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
        if ((*(uint32_u *)(v33->f0x10_64 + 28) & 0xfffffffe) == 2) {
            if ((((uint8_t)v31 >> 5) & !((v32 >> 12) & 1)) != 0) goto L_b30;
            goto L_b34;
        }
        if (!((v32 >> 12) & 1)) goto L_b30;
    } else {
        if ((uint8_t)sub_1407d4560(a1->f0x9c_32) == 0) goto L_b30;
        if ((uint8_t)sub_145204f00(v9, 0, 0, 0, 0, 0) != 0) {
            return 0;
        }
        v34 = *(uint32_u *)v10;
        v35 = (struct s_141213650_36 *)sub_144dd7510(v34);
        if (v35 != NULL) {
            if ((uint8_t)sub_14473ed40(v35->f0xfa_8) == 0) goto L_b30;
        }
        v36 = sub_144da10f0(v34);
        if (v36 != 0) {
            v1 = (uint32_t)sub_144e92640(v36 + 288, 40) == -1;
            goto L_b31;
        }
        v11 = NULL;
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
}
