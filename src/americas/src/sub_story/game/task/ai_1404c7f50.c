#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c7f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/task/ai_1404c8360.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/control/control_14528a130.h"

int32_t sub_1404c7f50(struct s_1404c7f50_0 *a1, struct s_1404c7f50_1 *a2)
{
    uint32_t v1, v11, v14, v15, v21, v26, v28, v31, v32;
    struct s_1404c7f50_32 *v2;
    struct s_1404c7f50_33 *v3;
    bool v4;
    uint64_t v5, v8, v10, v12, v16, v18, v22, v23;
    int32_t v6, v9, v17;
    void *v7, *v27;
    struct s_1404c7f50_44 *v13;
    struct s_1404c7f50_34 *v19;
    struct s_1404c7f50_35 *v20;
    struct s_1404c7f50_36 *v24;
    struct s_1404c7f50_37 *v25;
    struct s_1404c7f50_38 *v29;
    struct s_1404c7f50_39 *v30;
    struct s_1404c7f50_42 *v33;
    struct s_1404c7f50_43 *v34;
    uint8_t local_40[16];

    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if (as_f32((uint32_t)sub_1404c8310(a2)) > 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1404c7f50_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        if (v2->f0x30_8 != 0) {
            return 0;
        }
        if (sub_144fce000(v2->f0x14_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1404c7f50_33 *)sub_144da10f0(v1);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = *(uint64_u *)&g_14ab56e38;
        if (v5 != 0) {
            v6 = v3->f0x1a4_32;
            if (v6 > 0) {
                v7 = (void *)v3 + 424;
                v8 = (uint32_t)v6;
                for (;;) {
                    v9 = *(uint32_u *)(v7 + 4);
                    if (((uint32_t)v9 & 0x7fffffff) == 0x6f175677) {
                        if (v9 < 0) {
                            v10 = 0;
                            break;
                        }
                        v11 = *(uint32_u *)(v7 + 8);
                        v12 = (uint64_t)v11 & 0x1ffff;
                        if (v12 == 0x1ffff) {
                            v10 = 0;
                            break;
                        }
                        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                        if (v13 == NULL) {
                            v10 = 0;
                            break;
                        }
                        v14 = v13->f0x30_32;
                        v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        v10 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                        break;
                    }
                    v7 = v7 + 16;
                    v16 = v8 - 1;
                    if (v8 == 1) {
                        v10 = 0;
                        break;
                    }
                    v8 = v16;
                }
            } else {
                v10 = 0;
            }
            if (v10 != v5) goto L_b10;
            return 0;
        }
    }
    if (!v4) {
    L_b10:
        if ((int8_t)v3->f0x3c1_8 < 0) {
            v17 = v3->f0x3b8_32;
            if (v17 >= 1) {
                v18 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v3 + (v18 << 2) + 850) << 16 == 0xcf0000) {
                        return 0;
                    }
                    v18 = v18 + 1;
                } while ((uint64_t)v17 != v18);
            }
        }
    }
    v19 = (struct s_1404c7f50_34 *)sub_144dd7540(v1);
    if (v19 != NULL && (v19->f0x12_8 & 0x10) != 0) {
        return 0;
    }
    v20 = (struct s_1404c7f50_35 *)sub_144e591d0(v1);
    if ((v20 != NULL && (v20->f0x14_8 & 4) != 0) || (a2->f0xe8_32 & 0x3c0000) == 0x100000) {
        return 0;
    }
    if (sub_1404c8360(a2) != 0) {
        return 0;
    }
    v21 = a2->f0x9c_32;
    v22 = sub_144fdf400(v21);
    if (v22 != 0) {
        if ((uint32_t)sub_144f3ad10(v22 + 816) != 0) {
            return 0;
        }
    }
    v23 = sub_144ef6280(v21);
    if (v23 != 0) {
        if ((*(uint8_t *)(v23 + 34) & 4) != 0 || (*(uint8_t *)(v23 + 174) & 4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fe0550(v21) != 0) {
        return 0;
    }
    v24 = (struct s_1404c7f50_36 *)sub_144ef6380(v21);
    if (v24 != NULL && ((uint32_t)v24->f0x18_16 & 0x131) != 0) {
        return 0;
    }
    sub_144f92f10(local_40, a2);
    v25 = (struct s_1404c7f50_37 *)sub_145042180(local_40);
    if (v25 != NULL) {
        v26 = v25->f0xc_32;
        if ((uint8_t)v26 != 0) {
            v27 = (void *)v25->f0x10_64;
            v28 = 0;
            do {
                v29 = (struct s_1404c7f50_38 *)sub_144f92f40(v26, v27, v28);
                if ((((void *)v29 == a2) | (v29 == NULL)) != 0) goto continue_1404c81a8;
                v30 = (struct s_1404c7f50_39 *)sub_144dd7540(v29->f0x9c_32);
                if (v30 == NULL || (v30->f0x10_8 & 0x20) == 0) {
                    sub_1450422a0(local_40);
                    return 0;
                }
            continue_1404c81a8:
                v31 = v28 + 1;
                v28 = v31;
            } while ((uint8_t)v26 != v28);
        }
    }
    sub_1450422a0(local_40);
    if ((uint8_t)sub_1404c8910(*(uint64_u *)(sub_144e59150(a2->f0x9c_32) + 8), 1, 1, 0, 0, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14528a130(a2->f0x9c_32) != 0) {
        return 0;
    }
    v32 = *(uint32_u *)(a1->f0x30_64 + 156);
    v33 = (struct s_1404c7f50_42 *)sub_144fe39f0(v32);
    if (v33 != NULL) {
        if ((uint8_t)sub_1451a56b0(v33->f0x78_64, 0xffffffff) != 0) {
            v34 = (struct s_1404c7f50_43 *)sub_1450572a0(v32);
            if (v34 != NULL && (v34->f0x10_8 & 4) == 0) {
                return 0;
            }
        }
    }
    return (uint32_t)((a2->f0xee_8 & 0x20) == 0);
}
