#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdf0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

void class_146384d40::sub_141fdf0f0()
{
    int32_t v1;
    void *v2, *v10, *v11, *v17, *v18, *v20, *v23, *v24, *v25;
    uint64_t v3, v19;
    uint32_t v4, v6, v7, v8, v9, v14, v15, v16, v21, v22;
    struct s_141fdf0f0_32 *v5;
    struct s_141fdf0f0_33 *v12;
    struct s_141fdf0f0_34 *v13;

    v1 = this->f0xb30_32;
    if (v1 <= 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + (int64_t)v1 * 44 + 40;
    v3 = (int64_t)v1 + 1;
    for (;;) {
        v4 = *(uint32_u *)(((char *)(v2)) - 36);
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v5->f0x30_32;
            if (v8 == 0) {
                v9 = v7 & 0x7fe0000;
                if (v9 == (v4 & 0xfffe0000)) {
                    v10 = (void *)v5->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v6 * v5->f0x8_32;
                        v12 = (struct s_141fdf0f0_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v11)) + 156));
                        if (v12 != NULL) {
                            v13 = (struct s_141fdf0f0_34 *)sub_1451a56d0(((struct class_146628a10 *)(v12->f0x78_64)));
                            if (v13 != NULL) {
                                v14 = v13->f0xd0_32;
                                v15 = v14 & 0x7ff;
                                if (v15 != 527) {
                                    v13 = NULL;
                                }
                                if (v15 == 528) {
                                    v16 = (int32_t)(v14 << 7) >> 25;
                                    if (v16 <= 1) {
                                        v17 = ((char *)(v2)) - 24;
                                        if (*(uint32_u *)v17 != 1) {
                                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                        }
                                        *(uint32_u *)v17 = 1;
                                        goto L_b10;
                                    }
                                    if (v16 == 2) {
                                        v18 = ((char *)(v2)) - 24;
                                        if (*(uint32_u *)v18 != 2) {
                                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                        }
                                        *(uint32_u *)v18 = 2;
                                        goto L_b10;
                                    }
                                    if (v16 != 3) {
                                        if (v16 != 4) goto L_b10;
                                        if (*(uint32_u *)(((char *)(v2)) - 24) == 4) {
                                            *(uint32_u *)(((char *)(v2)) - 24) = 4;
                                            goto L_b10;
                                        }
                                        *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                    } else {
                                        v19 = VCALL(v11, 144)(v11, 1, v9, v8);
                                        v20 = ((char *)(v2)) - 24;
                                        v21 = *(uint32_u *)v20;
                                        if ((uint8_t)v19 == 0) {
                                            if (v21 != 3) {
                                                *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                            }
                                            *(uint32_u *)v20 = 3;
                                            goto L_b10;
                                        }
                                        if (v21 != 4) {
                                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                            *(uint32_u *)(((char *)(v2)) - 24) = 4;
                                            goto L_b10;
                                        }
                                    }
                                    *(uint32_u *)(((char *)(v2)) - 24) = 4;
                                    goto L_b10;
                                }
                                if (v13 != NULL) {
                                    v22 = (int32_t)(v13->f0xd0_32 << 7) >> 25;
                                    if (v22 <= 3) {
                                        v23 = ((char *)(v2)) - 24;
                                        if (*(uint32_u *)v23 != 6) {
                                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                        }
                                        *(uint32_u *)v23 = 6;
                                        goto L_b10;
                                    }
                                    if (v22 == 4) {
                                        v24 = ((char *)(v2)) - 24;
                                        if (*(uint32_u *)v24 != 7) {
                                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                                        }
                                        *(uint32_u *)v24 = 7;
                                        goto L_b10;
                                    }
                                    if (v22 != 5) goto L_b10;
                                }
                            }
                        }
                        v25 = ((char *)(v2)) - 24;
                        if (*(uint32_u *)v25 != 0) {
                            *(uint32_u *)v2 = *(uint32_u *)&g_14abbef40;
                            *(uint32_u *)v25 = 0;
                        } else {
                            *(uint32_u *)v25 = 0;
                        }
                    }
                }
            }
        }
    L_b10:
        v3 = v3 - 1;
        v2 = ((char *)(v2)) - 44;
        if (v3 < 2) break;
    }
    return;
}
