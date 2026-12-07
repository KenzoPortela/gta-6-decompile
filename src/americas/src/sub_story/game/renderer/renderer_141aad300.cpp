#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aad300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_141117ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/stats/stats_141aad610.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"

uint64_t class_14665a4f0::vf9()
{
    struct s_141aad300_32 *v1;
    uint64_t v2;
    uint8_t local_11;

    v1 = (struct s_141aad300_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (*(uint8_t *)(sub_144da10f0(v1->f0x9c_32) + 3505) == 1) {
            return this->vt->vf7(this);
        }
    }
    v2 = sub_141aad360(this, &local_11, 0);
    return (v2 & 0xffffffffffffff00) | (local_11 ^ 1);
}

int32_t sub_141aad360(struct class_14665a4f0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v4, v12, v14, v17, v18;
    struct s_141aad360_33 *v2;
    uint16_t v3;
    uint32_t v5;
    struct s_141aad360_35 *v6;
    void *v7;
    int32_t v8, v11, v13, v16;
    struct s_141aad360_32 *v9;
    struct s_141aad360_36 *v10;
    struct s_141aad360_34 *v15;
    uint8_t local_158[304];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141aad360_33 *)sub_144dd7540(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((((uint8_t)v3 & 0x20) != 0 && v2->f0x898_64 != 0) || ((v3 >> 11) & 1 && v2->f0x8e8_64 != 0)) {
            *(uint8_t *)a2 = 0;
            return 2;
        }
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x36000000) {
        if ((uint8_t)sub_141aad610(a1, 1) == 0) {
            if (a3 != 0) {
                if ((a1->f0x9f9_8 & 1) == 0) {
                    v4 = __clobbered_rdx;
                } else {
                    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    sub_141117ac0(((struct s_140439100_0 *)(a1)), 1);
                }
                if ((uint8_t)sub_140a37660(a1, (v4 & 0xffffffffffffff00) | 1) != 0) {
                    *(uint8_t *)a2 = 0;
                    return 23;
                }
                sub_140a46d60(a1, 0, 0);
            } else if ((uint8_t)sub_140a37660(a1, 0) != 0) {
                *(uint8_t *)a2 = 0;
                return 23;
            }
            *(uint8_t *)a2 = 1;
            v5 = a1->f0x9f4_32;
            if ((int16_t)v5 < 0) {
                v6 = (struct s_141aad360_35 *)sub_14534ae40(*(uint32_u *)v1, 0, 1);
                if (v6 != NULL) {
                    v7 = (void *)v6->f0x10_64;
                    if ((*(uint8_t *)(((char *)(v7)) + 840) & 0x10) != 0) {
                        return 2;
                    }
                    if ((*(uint8_t *)(((char *)(v7)) + 844) & 0x20) != 0) {
                        return 2;
                    }
                }
                if (a3 != 0) {
                    a1->f0x9f4_32 = v5 & 0xffff7fff;
                }
            }
            v8 = (int32_t)a1->f0xd0_32 >> 25;
            if (v8 < 20) {
                if (v8 != 8) {
                    if ((uint32_t)(v8 - 5) < 2) {
                        return (a1->f0x9f9_8 & 0x20) == 0 ? v8 : 0;
                    }
                    if (v8 != 7) {
                        *(uint8_t *)a2 = 0;
                        return 0;
                    }
                    if (a3 == 0) {
                        return 7;
                    }
                    v9 = (struct s_141aad360_32 *)a1->f0x10_64;
                    v10 = (struct s_141aad360_36 *)sub_140a394e0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32);
                    if (v10 != NULL && (*(uint8_t *)(v10->f0x10_64 + 840) & 0x10) != 0) {
                        return 7;
                    }
                } else {
                    v11 = a1->f0x68_32;
                    if (v11 < 1) {
                        *(uint8_t *)a2 = 0;
                        return 0;
                    }
                    v12 = (int64_t)v11 + 1;
                    v13 = 0;
                    do {
                        v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
                        if (v14 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 40) = v14;
                            v13 = v13 + 1;
                        }
                        v12 = v12 - 1;
                    } while (v12 > 1);
                    if (v13 == 0) {
                        *(uint8_t *)a2 = 0;
                        return 0;
                    }
                    for (;;) {
                        v15 = ((struct class_146660100 *)(*(ptr_u *)(local_158 + ((int64_t)v13 << 3) + 32)));
                        if ((v15->f0xd0_32 & 0x7ff) == 137) break;
                        v16 = v15->f0x68_32;
                        v13 = v13 - 1;
                        if (v16 < 1) goto continue_b47;
                        v17 = (int64_t)v16 + 1;
                        do {
                            v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
                            if (v18 != 0) {
                                *(uint64_u *)(local_158 + ((int64_t)v13 << 3) + 40) = v18;
                                v13 = v13 + 1;
                            }
                            v17 = v17 - 1;
                        } while (v17 > 1);
                    continue_b47:
                        if (v13 == 0) {
                            *(uint8_t *)a2 = 0;
                            return 0;
                        }
                    }
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415b8a60)(v15, 255)   == 0) {
                        return 8;
                    }
                }
            } else if (v8 == 20) {
                return (a1->f0x9f9_8 & 0x20) == 0 ? v8 : 0;
            }
            *(uint8_t *)a2 = 0;
            return 0;
        }
    }
    *(uint8_t *)a2 = 0;
    if (a3 != 0) {
        a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
    }
    return 27;
}
