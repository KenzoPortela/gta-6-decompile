#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526c980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

int8_t sub_14526c980(struct s_14526c980_0 *a1, struct s_14526c980_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v15;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_14526c980_32 *v12;
    struct s_14526c980_33 *v14;
    struct s_144f62a80_2 *v16;
    struct s_14526c980_1 *v17, *v18, *v19, *v20;

    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(((char *)(v3)) + 24);
        if (v4 == 30) {
            v5 = *(uint8_t *)(((char *)(v3)) + 25);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(((char *)(v3)) + 26);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v3)) + 27);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v3)) + 28);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v3)) + 29);
                            if (v10 == 30) {
                                v11 = 0;
                                return (uint8_t)v1 & v11;
                            }
                            v6 = v10;
                        }
                    }
                }
            }
        } else {
            v6 = v4;
        }
        v12 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160)));
        if (v12 == NULL) {
            v11 = 0;
            return (uint8_t)v1 & v11;
        }
        v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
        if (v1 == 0) {
            v11 = 0;
            return (uint8_t)v1 & v11;
        }
        v13 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
        if (v13 == 255) {
            v11 = 0;
            return (uint8_t)v1 & v11;
        }
        v14 = ((struct s_140026960_0 *)(*(ptr_u *)(v1 + ((uint64_t)v13 << 3) + 16)));
        if (v14 == NULL) {
            v11 = 0;
            return (uint8_t)v1 & v11;
        }
        v15 = (void *)v14->f0x20_64;
        v16 = (struct s_144f62a80_2 *)v12->f0x18_64;
        if (*(uint8_t *)(((char *)(v15)) + 126) == 255) {
            if (*(uint8_t *)(((char *)(v15)) + 124) != 255) {
                v17 = (struct s_14526c980_1 *)a2->f0x3b50_64;
                if (v17 != NULL) {
                    VCALL(v17, 0)(v17, 0, v16);
                    a2->f0x3b50_64 = 0;
                }
                ((struct class_146699020 *)((struct class_146699020 *)a2))->ctor(((struct class_146696f80 *)(((char *)((void *)v14)) + 32)), v16);
            } else if (*(uint8_t *)(((char *)(v15)) + 127) == 255) {
                v18 = (struct s_14526c980_1 *)a2->f0x3b50_64;
                if (*(uint8_t *)(((char *)(v15)) + 129) == 255) {
                    if (v18 != NULL) {
                        VCALL(v18, 0)(v18, 0, v16);
                        a2->f0x3b50_64 = 0;
                    }
                    ((struct class_146699e40 *)((struct class_146699e40 *)a2))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v14)) + 32)), v16);
                } else {
                    if (v18 != NULL) {
                        VCALL(v18, 0)(v18, 0, v16);
                        a2->f0x3b50_64 = 0;
                    }
                    ((struct class_146699240 *)((struct class_146699240 *)a2))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v14)) + 32)), v16);
                }
            } else {
                v19 = (struct s_14526c980_1 *)a2->f0x3b50_64;
                if (v19 != NULL) {
                    VCALL(v19, 0)(v19, 0, v16);
                    a2->f0x3b50_64 = 0;
                }
                ((struct class_146698de0 *)((struct class_146698de0 *)a2))->ctor(((struct class_146696f80 *)(((char *)((void *)v14)) + 32)), v16);
            }
        } else {
            v20 = (struct s_14526c980_1 *)a2->f0x3b50_64;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 0, v16);
                a2->f0x3b50_64 = 0;
            }
            ((struct class_146698b60 *)((struct class_146698b60 *)a2))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v14)) + 32)), v16);
        }
        a2->f0x3b50_64 = (uint64_t)a2;
        v1 = ((uint64_t)(sub_14526cbc0(a2)));
        v11 = 1;
        return (uint8_t)v1 & v11;
    }
    return 0;
}
