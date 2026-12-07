#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140879800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/stats/stats_1404ed390.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void class_1462f8ca0::vf12(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v23;
    uint64_t v2, v15, v16, v26, v28;
    struct s_140879800_33 *v3;
    struct s_140879800_34 *v4;
    struct s_140879800_36 *v5, *v10;
    struct s_1450caf90_0 *v6;
    int32_t v7;
    void *v8, *v9, *v13, *v14, *v17, *v18, *v25;
    uint32_t v11, v12, v20, v24;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v21;
    struct s_140879800_38 *v22;
    struct s_140879800_32 *v27;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[48];

    sub_141031da0(this, a2);
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf12(a2);
    sub_142815190(this);
    if ((this->f0xa9_8 & 2) != 0) {
        v1 = this->f0x5d9_8;
        if ((v1 & 0x20) != 0 && this->f0xe0_32 != *(uint32_u *)&g_14a943768) {
            this->f0x5d9_8 = v1 & 0xdf;
        }
        sub_142813210(this);
        v2 = sub_142815350(this);
        if ((this->f0x5d9_8 & 2) == 0) {
            if ((uint8_t)sub_142815710(this) != 0) {
                sub_142815770(this);
            }
        }
        v3 = (struct s_140879800_33 *)sub_144da6540(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_140879800_34 *)v3->f0x10a8_64;
            if (v4 != NULL) {
                if ((v4->f0xcb3_8 & 1) != 0 && (this->f0xa9_8 & 2) != 0 && (this->f0x5d9_8 & 2) == 0) {
                    if ((uint8_t)sub_142815830(this) == 0) {
                        if ((uint8_t)sub_142813510() != 0) {
                            if ((uint8_t)sub_142815850(this) != 0) {
                                this->f0x6a0_8 = 1;
                                *(ptr_u *)local_78 = &local_80;
                                *(ptr_u *)&local_78[8] = (void *)sub_142815a70;
                                *(ptr_u *)local_68 = (void *)sub_1401167b0;
                                local_80 = (uint64_t)this;
                                *(ptr_u *)&local_68[8] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                            }
                        }
                    }
                    if ((this->f0x5d9_8 & 2) == 0) {
                        if ((uint8_t)sub_142815830(this) != 0 || this->f0x6a0_8 == 1) {
                            sub_142815770(this);
                            goto L_b31;
                        }
                    }
                    if (*(uint8_t *)(((char *)(sub_1404ed390(this))) + 28) == 1) {
                        if ((((uint32_t)v2 == 1) | (uint8_t)sub_142815830(this)) == 0 && this->f0x6a0_8 == 0) {
                            this->vt->vf16(this, 1, 0);
                        }
                    }
                }
            }
        }
    L_b31:
        sub_142815aa0(this);
        if (this->f0x544_32 != 0) {
            if ((uint32_t)sub_144dc06d0(this->f0x5b4_32, *(uint32_u *)&g_14a943768) >= 151) {
                v5 = (struct s_140879800_36 *)this->f0x548_64;
                *(uint128_t *)local_78 = *(uint128_t *)v5;
                v6 = (struct s_1450caf90_0 *)v5->f0x10_64;
                *(ptr_u *)local_68 = v6;
                if (v6 != NULL) {
                    sub_1450caf90(v6, local_68);
                }
                *(uint64_u *)&local_68[40] = v5->f0x38_64;
                *(v256_u *)&local_68[8] = *(v256_u *)(((char *)((void *)v5)) + 24);
                v7 = this->f0x520_32;
                this->f0x520_32 = v7 + 1;
                v8 = ((char *)((void *)this)) + ((int64_t)v7 << 6);
                v9 = ((char *)(v8)) + 288;
                *(uint128_t *)v9 = *(uint128_t *)local_78;
                if ((void *)v9 != local_78) {
                    sub_145302dc0(((char *)(v8)) + 304, ((struct s_1400016d0_33 *)(*(uint64_u *)local_68)));
                }
                *(uint64_u *)(((char *)(v8)) + 344) = *(uint64_u *)&local_68[40];
                *(v256_u *)(((char *)(v8)) + 312) = *(v256_u *)&local_68[8];
                v10 = (struct s_140879800_36 *)this->f0x548_64;
                v11 = this->f0x544_32;
                if (v11 == 1) {
                    v12 = 0;
                } else {
                    v13 = ((char *)((void *)v10)) + 88;
                    v14 = ((char *)((void *)v10)) + 16;
                    v15 = ((uint64_t)v11 << 6) - 64;
                    v16 = 0;
                    do {
                        v17 = ((char *)(v13)) + v16;
                        *(uint128_t *)(((char *)(v17)) - 88) = *(uint128_t *)(((char *)(v17)) - 24);
                        sub_145302dc0(((char *)(v14)) + v16, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) - 8))));
                        *(uint64_u *)(((char *)(v17)) - 32) = *(uint64_u *)(((char *)(v17)) + 32);
                        *(v256_u *)(((char *)(v17)) - 64) = *(v256_u *)v17;
                        v16 = v16 + 64;
                    } while (v15 != v16);
                    v12 = this->f0x544_32 - 1;
                    v10 = (struct s_140879800_36 *)this->f0x548_64;
                }
                this->f0x544_32 = v12;
                v18 = ((char *)((void *)v10)) + ((uint64_t)v12 << 6) + 16;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v18));
                if (v19 != NULL) {
                    sub_1450cb0e0(v19, v18);
                    v12 = this->f0x544_32;
                }
                *(uint64_u *)v18 = 0;
                v20 = *(uint32_u *)&g_14a943768;
                this->f0x5b4_32 = v20;
                if (v12 == 0) {
                    this->f0x5c0_32 = v20 + 300;
                }
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
                if (v21 != NULL) {
                    sub_1450cb0e0(v21, local_68);
                }
            }
        }
        if (1.1920929e-7f >= *(float_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64) && (int32_t)this->f0x520_32 >= 1) {
            sub_142815770(this);
        }
        if ((this->f0x5d9_8 & 1) != 0) {
            v22 = (struct s_140879800_38 *)sub_140a33620(a2, 1);
            if (v22 != NULL) {
                v23 = v22->f0x2bb6_8;
                *(uint16_u *)local_78 = v22->f0x2bb4_16;
                *(uint8_t *)&local_78[2] = v23;
                *(uint8_t *)&local_78[3] = 0;
                sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v22)) + 704)), ((struct s_140143bb0_42 *)(local_78)), 0);
            }
            v24 = this->f0x5b0_32;
            if (v24 >= this->f0x520_32) {
                if ((this->f0x554_32 | this->f0x544_32) == 0) {
                    sub_142813770(((struct s_142813770_0 *)(this)));
                }
            } else if ((uint8_t)sub_142816420(((struct s_142813770_0 *)(this)), ((struct s_1403d25e0_33 *)(((char *)((void *)this)) + ((uint64_t)v24 << 6) + 288)), 1) == 0) {
                sub_1428166a0(((struct s_142813770_0 *)(this)));
            }
            this->f0xac_8 = this->f0xac_8 | 0x20;
        } else {
            v25 = (void *)sub_144e76200();
            v26 = VCALL(v25, 30)(v25);
            this->f0xac_8 = (this->f0xac_8 & 0xdf) | ((uint8_t)v26 << 5);
        }
        if ((this->f0x5d9_8 & 0x10) != 0) {
            sub_142816740(this, a2);
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf10)(this)   != 0) {
            sub_142816a00(this);
            return;
        }
        v27 = (struct s_140879800_32 *)this->f0x108_64;
        if (v27 == NULL) {
            sub_142816a00(this);
            return;
        }
        v28 = sub_144ef6280(v27->f0x9c_32);
        if (v28 == 0) {
            sub_142816a00(this);
            return;
        }
        if ((*(uint8_t *)(v28 + 121) & 0x20) != 0 || (*(uint8_t *)(v28 + 261) & 0x20) != 0) {
            if (((uint32_t (*)(FD_ANYARGS))this->vt->vf58)(this)   == 0) {
                sub_142803a20(this);
            }
        }
    }
    sub_142816a00(this);
    return;
}
