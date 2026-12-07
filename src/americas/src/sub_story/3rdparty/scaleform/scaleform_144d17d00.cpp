#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d17d00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1445fe330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/text/text_1458d0200.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void sub_144d17d00(struct s_144d17d00_0 *a1, void *a2, struct s_144d17d00_2 *a3, struct s_144d17d00_2 *a4)
{
    struct s_144d17d00_32 *v1;
    struct class_14672f960 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v22, v23, v24, v25, v26, v27;
    struct s_144d17d00_34 *v5, *v9;
    void *v10, *v20;
    uint64_t v13, v14, v21;
    struct s_144d17d00_35 *v15;
    uint8_t v16;
    struct s_144d17d00_36 *v17;
    bool v18;
    struct s_144d17d00_37 *v19;
    uint8_t local_104[28];
    uint8_t local_e8[17];
    uint8_t local_c8[32];
    uint8_t local_a8[4];
    uint8_t local_88[20];
    uint32_t local_68;

    v1 = (struct s_144d17d00_32 *)a1->f0x28_64;
    v2 = (struct class_14672f960 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_14672f960 *)(v2))->ctor_2(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d17d00_34 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_a8, v3);
    if (*(uint8_t *)local_a8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (v7 == 0) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d17d00_34 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_c8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_c8[8] = v10;
    *(uint128_u *)&local_c8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x60_32 == 0) {
        v12 = v11;
    } else {
        *(ptr_u *)&local_104[12] = v2;
        *(ptr_u *)&local_104[20] = ((char *)((void *)v2)) + 64;
        *(ptr_u *)&local_104[4] = ((char *)((void *)v2)) + 88;
        v13 = 0;
        for (;;) {
            v14 = v13 << 3;
            sub_1445fe330(((struct s_1445fe330_0 *)(local_a8)), ((struct s_140003730_35 *)(*(uint64_u *)(a1->f0x58_64 + v14))));
            *(uint32_u *)local_88 = 3;
            *(uint64_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[16] = v13;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_68)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            v15 = (struct s_144d17d00_35 *)a1->f0x50_64;
            *(uint32_u *)local_104 = 3;
            sub_1411feaf0(v15, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_c8)), ((struct s_140596330_34 *)(local_e8)), ((uint64_t)(local_104)), ((uint64_t)(local_a8)), 0, 1);
            if (*(uint8_t *)(a1->f0x50_64 + 184) != 0) {
                v16 = 2;
            } else if ((*(uint32_u *)local_e8 & 0x1f) != 1 || *(uint8_t *)&local_e8[16] == 0) {
                v16 = 4;
            } else {
                v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)(a1->f0x58_64 + v14)));
                v18 = v17 == NULL;
                if (!v18) {
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                }
                sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_104[20])), local_104);
                if (*(uint8_t *)local_104 == 1) {
                    v19 = ((struct s_144d0b6b0_37 *)(*(ptr_u *)&local_104[12]));
                    sub_1458d7230(((struct s_141496eb0_0 *)(*(uint64_u *)&local_104[4])), ((void *)(v19->f0x70_64)), v19->f0x60_64 + 1);
                    v20 = (void *)v19->f0x58_64;
                    v21 = v19->f0x60_64;
                    if (!v18) {
                        v17->f0x18_32 = v17->f0x18_32 + 1;
                    }
                    *(ptr_u *)(((char *)(v20)) + (v21 << 3) - 8) = v17;
                }
                if (!v18) {
                    v22 = v17->f0x18_32;
                    v17->f0x18_32 = v22 - 1;
                    if (v22 == 1) {
                        sub_140d0a190(v17, __noarg);
                    }
                }
                v16 = 0;
            }
            v23 = *(uint32_u *)local_e8;
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
                }
            }
            v24 = local_68;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_68)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_68)));
                }
            }
            v25 = *(uint32_u *)local_88;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                }
            }
            v26 = *(uint32_u *)local_a8;
            if ((v26 & 0x1e) >= 10) {
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            if ((v16 & 3) != 0) break;
            v13 = v13 + 1;
            if (v13 >= a1->f0x60_32) break;
        }
        v27 = *(uint32_u *)local_c8;
        v12 = v27 & 0x1e;
        v8 = v27;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
        }
    }
    return;
}
