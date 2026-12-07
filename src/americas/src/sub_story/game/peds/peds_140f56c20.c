#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/stats/stats_143b70810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6650.h"
#include "americas/src/sub_story/game/task/ai_144da66c0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_140f56c20(void)
{
    struct s_140f56c20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v11, v12, v18, v19, v21, v23, v30, v32, v37, v41, v46, v50, v57;
    bool v8;
    int32_t v10, v17, v33, v42, v47, v49;
    void *v13, *v20, *v22, *v25, *v26, *v48, *v51;
    uint64_t v14, v15, v16, v24, v27, v28, v29, v34, v35, v38, v39, v43, v44, v52, v53, v54;
    struct s_140f56c20_35 *v31;
    struct s_140f56c20_34 *v36;
    struct s_140f56c20_37 *v40;
    struct s_140f56c20_36 *v45;
    uint8_t v55;
    struct s_143b70810_0 *v56;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14927f7a8;
    v2 = *(uint32_u *)&g_14927f8ec;
    v3 = v1->f0x14_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x1c_32;
    v6 = v3 > v2 ? v3 : v2;
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144f86280)((uint8_t)v3);
    v8 = v7 > 3;
    if (v8) {
        if (*(uint8_t *)&g_14a9e8acc != 1) {
            v9 = v4;
            v10 = v5;
            v11 = v6;
        } else {
            v9 = v4 + 10;
            v10 = v5 + 10;
            v11 = v6 + 10;
        }
    } else {
        v12 = *(uint32_u *)&g_14927f8ec;
        if (v12 == 0) {
            v9 = v4;
            v10 = v5;
            v11 = 0;
        } else {
            v13 = *(ptr_u *)&g_14927f8f0;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            v11 = 0;
            do {
                v16 = v15 + 8;
                v11 = v11 + *(uint32_u *)(*(uint64_u *)(v13 + v15) + 260);
                v15 = v16;
            } while (v14 != v15);
            v9 = v4;
            v10 = v5;
        }
    }
    *(uint32_u *)&g_14927fa5c = 0;
    v17 = v9 + v10;
    v18 = *(uint32_u *)&g_14927fa58;
    v19 = v11 + v17;
    local_54 = v18;
    if (v18 < v19) {
        v20 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v21 = *(uint32_u *)&g_14927fa5c;
        v22 = *(ptr_u *)&g_14927fa60;
        if (v21 != 0) {
            memcpy(v20, v22, (uint64_t)v21 << 3);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
        *(ptr_u *)&g_14927fa60 = v20;
        *(uint32_u *)&g_14927fa58 = v19;
        local_54 = v19;
        v18 = v19;
    }
    v23 = *(uint32_u *)&g_14927f914;
    *(uint32_u *)&g_146c133ac = 0xffffffff;
    if (v23 == 0) {
        v24 = *(uint32_u *)&g_14927fa5c;
    } else {
        v25 = *(ptr_u *)&g_14927fa60;
        v26 = *(ptr_u *)&g_14927f918;
        local_44 = v17;
        local_48 = v7;
        local_50 = (uint64_t)v25;
        v27 = *(uint32_u *)&g_14927fa5c;
        if (v8) {
            v28 = (uint64_t)v23 << 3;
            v29 = 0;
            v30 = 0;
            for (;;) {
                v31 = *(ptr_u *)(v26 + v29);
                if ((v31->f0x164_8 & 0x10) != 0) {
                    v32 = v27 + 1;
                    *(uint32_u *)&g_14927fa5c = v32;
                    *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v27 << 3)) = v31;
                    sub_143b70810(v31);
                    v33 = v30 + 1;
                    if (v33 >= v10) {
                        v27 = v32;
                        v30 = v33;
                        break;
                    }
                    if (v32 == v18) {
                        v27 = v18;
                        v30 = v33;
                        break;
                    }
                    v27 = v32;
                    v30 = v33;
                } else {
                    v27 = (uint32_t)v27;
                }
                v29 = v29 + 8;
                if (v28 == v29) break;
                v27 = (uint32_t)v27;
            }
        } else {
            v34 = (uint64_t)v23 << 3;
            v35 = 0;
            v30 = 0;
            do {
                v36 = *(ptr_u *)(v26 + v35);
                if ((v36->f0x164_8 & 0x10) != 0) {
                    v37 = v27 + 1;
                    *(uint32_u *)&g_14927fa5c = v37;
                    *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v27 << 3)) = v36;
                    sub_143b70810(v36);
                    v27 = v37;
                    v30 = v30 + 1;
                }
                v35 = v35 + 8;
            } while (v34 != v35);
        }
        if (v8) {
            v38 = (uint64_t)v23 << 3;
            v39 = 0;
            for (;;) {
                v40 = *(ptr_u *)(v26 + v39);
                if ((uint8_t)sub_144da66c0(v40->f0x158_32) != 0 || v40->f0x164_32 == 0) {
                    v24 = (uint32_t)v27;
                } else {
                    v41 = v27 + 1;
                    *(uint32_u *)&g_14927fa5c = v41;
                    *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v27 << 3)) = v40;
                    sub_143b70810(v40);
                    v42 = v30 + 1;
                    if (v42 >= v17) {
                        v24 = v41;
                        break;
                    }
                    if (v41 == v18) {
                        v24 = v18;
                        break;
                    }
                    v24 = v41;
                    v30 = v42;
                }
                v39 = v39 + 8;
                if (v38 == v39) break;
                v27 = (uint32_t)v24;
            }
        } else {
            v43 = (uint64_t)v23 << 3;
            v44 = 0;
            v24 = (uint32_t)v27;
            do {
                v45 = *(ptr_u *)(v26 + v44);
                if ((uint8_t)sub_144da66c0(v45->f0x158_32) == 0 && v45->f0x164_32 != 0) {
                    v46 = v24 + 1;
                    *(uint32_u *)&g_14927fa5c = v46;
                    *(ptr_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = v45;
                    sub_143b70810(v45);
                    v24 = v46;
                }
                v44 = v44 + 8;
            } while (v43 != v44);
        }
    }
    v47 = v19 - (uint32_t)v24;
    if (v47 < 1) {
        return;
    }
    v48 = *(ptr_u *)&g_14927fa60;
    v49 = v47;
    do {
        v50 = *(uint32_u *)&g_14927f8ec;
        if (v50 == 0) break;
        v51 = *(ptr_u *)&g_14927f8f0;
        v52 = (uint64_t)v50 << 3;
        v53 = 0;
        v54 = (uint32_t)v24;
        v55 = 0;
        do {
            v56 = (struct s_143b70810_0 *)sub_144da6650(*(uint64_u *)(v51 + v53));
            if (v56 == NULL) goto continue_b52;
            sub_143b70810(v56);
            v57 = v54 + 1;
            *(uint32_u *)&g_14927fa5c = v57;
            *(ptr_u *)(v48 + ((uint64_t)(uint32_t)v54 << 3)) = v56;
            if (v49 < 2) {
                return;
            }
            v54 = v57;
            v49 = v49 - 1;
            v55 = 1;
            v24 = v57;
        continue_b52:
            v53 = v53 + 8;
        } while (v52 != v53);
    } while (((v49 > 0) & v55) != 0);
    return;
}
