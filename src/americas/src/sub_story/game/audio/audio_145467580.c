#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145467580.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c4600.h"
#include "americas/src/sub_story/game/script/script_1421b67d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_145467580(void)
{
    uint16_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9;
    struct s_145467580_32 *v8;
    void *v10;
    struct s_145467580_33 *v11, *v12;
    struct s_145467580_34 *v13;

    v1 = *(uint16_u *)&g_14abcd8d0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abcd880;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            v5 = v3 - 1;
            v6 = *(uint32_u *)(*(uint64_u *)&g_14abcd8c8 + ((uint64_t)(uint16_t)v3 << 2) - 4);
            *(uint16_u *)&g_14abcd8d0 = v5;
            if (v4 == 0) {
                v7 = 0;
                v3 = v5;
                goto continue_b21;
            }
            v8 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v6 % v4) << 3));
            for (;;) {
                if (v8 != NULL) {
                    if (v6 != v8->f0x0_32) goto continue_1454675b0;
                    if (__builtin_expect(!!(v8->f0x8_32 == 0), 1)) {
                        sub_144fefc30((void *)v8 + 4);
                        v9 = *(uint32_u *)&g_14abcd880;
                        if (v9 == 0) {
                            v4 = 0;
                        } else {
                            v10 = (void *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v6 % v9) << 3));
                            v11 = *(ptr_u *)v10;
                            if (v11 == NULL) {
                                v4 = v9;
                            } else {
                                if (v6 != v11->f0x0_32) {
                                    for (;;) {
                                        v12 = (struct s_145467580_33 *)v11->f0x10_64;
                                        if (v12 == NULL) {
                                            v4 = v9;
                                            goto L_b20;
                                        }
                                        if (__builtin_expect(!!(v6 == v12->f0x0_32), 0)) {
                                            v10 = (void *)v11 + 16;
                                            v11 = v12;
                                            break;
                                        }
                                        v11 = v12;
                                    }
                                }
                                *(uint64_u *)v10 = v11->f0x10_64;
                                v13 = *(ptr_u *)&g_14abcd890;
                                if (v13 == NULL) {
                                    v4 = v9;
                                } else {
                                    sub_144fefc30((void *)v11 + 4);
                                    v11->f0x0_64 = v13->f0x10_64;
                                    v13->f0x10_64 = (uint64_t)v11;
                                    v13->f0x8_32 = v13->f0x8_32 - 1;
                                    v4 = *(uint32_u *)&g_14abcd880;
                                }
                                *(uint32_u *)&g_14abcd888 = *(uint32_u *)&g_14abcd888 - 1;
                            }
                        }
                    }
                }
            L_b20:
                v7 = v4;
                v3 = *(uint16_u *)&g_14abcd8d0;
                break;
            continue_1454675b0:
                v8 = (struct s_145467580_32 *)v8->f0x10_64;
            }
        continue_b21:
            if ((uint16_t)v3 == 0) {
                return;
            }
            v4 = v7;
        }
    }
    *(uint16_u *)&g_14abcd8d0 = 0;
    return;
}
