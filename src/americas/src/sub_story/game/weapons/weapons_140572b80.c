#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140572b80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/weapons/weapons_141508d70.h"
#include "americas/src/sub_story/game/weapons/weapons_1430ecc70.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_145122580.h"

void sub_140572b80(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v7, v19, v20, v23;
    uint8_t v2;
    struct s_140572b80_32 *v3;
    uint32_t v4, v5, v8, v10, v12, v21, v25;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    void *v22;
    struct s_140572b80_33 *v24;
    uint8_t local_71;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = sub_145122580(a1);
    if ((uint32_t)v1 == -1) {
        return;
    }
    if (a2 == NULL) {
        v2 = a3;
    } else {
        v3 = *(ptr_u *)&g_14a922f10;
        local_70 = (uint64_t)a2;
        local_71 = a3;
        v4 = v3->f0x0_32;
        for (;;) {
        continue_b3:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)v3, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)v3, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x8_64 >> 7) & 0xffffff;
                v11 = v3->f0x8_64;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v3->f0x8_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) {
                            v4 = v7;
                            goto continue_b3;
                        }
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x8_64;
                do {
                    *(uint64_u *)local_68 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180((void *)v3 + 8, 1, local_68) != 0) {
                            v4 = v7;
                            goto continue_b3;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_68 != (uint64_t)v16);
                v4 = v7;
            }
        }
        if ((int32_t)v1 < 0) {
            v19 = local_70;
            v2 = local_71;
            v20 = 0;
        } else {
            v21 = v3->f0x1c_32;
            v2 = local_71;
            v19 = local_70;
            if (v21 == 0) {
                v20 = 0;
            } else {
                v22 = (void *)v3->f0x20_64;
                v23 = 0;
                for (;;) {
                    if (*(uint32_u *)*(uint64_u *)(v22 + (v23 << 3)) == (uint32_t)v1) break;
                    v23 = v23 + 1;
                    if (v21 == v23) {
                        v20 = 0;
                        goto L_b27;
                    }
                }
                v24 = *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v23 << 3));
                if (v24 == NULL) {
                    v20 = 0;
                } else {
                    v25 = v24->f0xb74_32;
                    if ((~v25 & 0x1ffff) == 0) {
                        v20 = 0;
                    } else {
                        v20 = sub_144dd0bd0(v25);
                    }
                }
            }
        }
    L_b27:
        sub_140323580(v3);
        if (v20 == v19) {
            return;
        }
    }
    sub_1412bdf90((uint32_t)v1);
    if (v2 == 0) {
        sub_141508d70(a1, 0xffffffff); return;
    }
    *(ptr_u *)local_68 = &local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_1430eebe0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_68);
    return;
}
