#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142ba8a80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e72bc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/task/ai_14523d960.h"
#include "americas/src/sub_story/game/task/ai_14556dcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b50b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b50e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5120.h"

void class_14633baa0::vf3(uint8_t a2, uint32_t a3, void *a4)
{
    uint8_t v1, v6, v15, v16, v17, v18, v19, v20, v21, v27, v28, v29, v30, v31, v32, v33;
    void *v2, *v4, *v8, *v12, *v14, *v24, *v26;
    struct s_142ba8a80_33 *v3, *v7, *v9, *v10, *v11;
    struct s_142ba8a80_34 *v5;
    uint64_t v13, v23, v25;
    struct s_142ba8a80_35 *v22;
    struct s_142ba8a80_36 *v34;
    uint8_t local_48[48];

    if (__builtin_expect(!!(a2 > 18), 1)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = this->f0x12_8;
        if ((v1 & 1) != 0) {
            this->f0x12_8 = v1 & 0xfe;
            v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9fa60)(*(uint32_u *)(*(uint64_u *)this->f0x8_64 + 156), 224);
            VCALL(v2, 19)(v2, this->f0x18_64, this->f0x10_8);
            sub_1450c0ef0(((struct s_14003bdc0_0 *)(local_48)), 1);
            sub_14504ead0(((struct s_14003bdc0_0 *)(local_48)), ((struct s_14504ead0_1 *)(sub_142ba8da0(((struct s_140003340_34 *)(this->f0x18_64))))));
            v3 = (struct s_142ba8a80_33 *)this->f0x18_64;
            v4 = (void *)v3->f0x0_64;
            ((fn_t)*(uint64_u *)(((char *)(v4)) + ((uint64_t)this->f0x24_8 << 3) + 16))(v3, v4);
            sub_14504ead0(((struct s_14003bdc0_0 *)(sub_142ba8da0(((struct s_140003340_34 *)(this->f0x18_64))))), ((struct s_14504ead0_1 *)(local_48)));
            sub_144de8280(((struct s_14003bdc0_0 *)(local_48)));
        }
        break;
    case 1:
        v5 = ((struct s_1403c72a0_45 *)(*(ptr_u *)a4));
        if (v5 != NULL) {
            sub_14013e670(this, v5->f0x14_8, 1, v5->f0x10_32); return;
        }
        break;
    case 2: case 3: case 4: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        break;
    case 5:
        sub_14556dcf0(((struct s_14556dcf0_0 *)(this->f0x18_64)), 1); return;
    case 6:
        v6 = *(uint8_t *)a4;
        v7 = (struct s_142ba8a80_33 *)this->f0x18_64;
        v7->f0x220_8 = v6;
        VCALL(v7, 0)(v7, 1);
        this->f0x18_64 = 0;
        if (v6 == 0) {
            v8 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)this->f0x8_64 + 156));
            VCALL(v8, 14)(v8, this->f0x10_8); return;
        }
        break;
    case 7:
        v9 = (struct s_142ba8a80_33 *)this->f0x18_64;
        if (v9 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144de82a0)(v9, 224); return;
        }
        break;
    case 8:
        ((void (*)(FD_ANYARGS))sub_144e72bc0)(this->f0x18_64, 224);
        v10 = (struct s_142ba8a80_33 *)this->f0x18_64;
        VCALL(v10, 4)(v10, *(uint32_u *)a4);
        sub_1455b50b0(((struct s_1455b50b0_0 *)(this->f0x18_64)));
        sub_1455b50e0(((struct s_1455b50e0_0 *)(this->f0x18_64)));
        v11 = (struct s_142ba8a80_33 *)this->f0x18_64;
        VCALL(v11, 5)(v11);
        sub_144dd1ac0(((struct s_144dd1ac0_0 *)(this->f0x18_64))); return;
    case 9:
        ((uint64_t (*)(FD_ANYARGS))sub_144e4cd10)(this->f0x18_64, g_146752ae0);
        sub_14556dcf0(((struct s_14556dcf0_0 *)(this->f0x18_64)), 0);
        sub_1455b5120(((struct s_1455b5120_0 *)(this->f0x18_64)));
        v12 = (void *)this->f0x8_64;
        v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
        v14 = ((char *)(v12)) + v13;
        v15 = *(uint8_t *)(((char *)(v14)) + 24);
        if (v15 != 30) {
            v16 = v15;
        } else {
            v17 = *(uint8_t *)(((char *)(v14)) + 25);
            if (v17 != 30) {
                v16 = v17;
            } else {
                v18 = *(uint8_t *)(((char *)(v14)) + 26);
                if (v18 != 30) {
                    v16 = v18;
                } else {
                    v19 = *(uint8_t *)(((char *)(v14)) + 27);
                    if (v19 != 30) {
                        v16 = v19;
                    } else {
                        v20 = *(uint8_t *)(((char *)(v14)) + 28);
                        if (v20 != 30) {
                            v16 = v20;
                        } else {
                            v21 = *(uint8_t *)(((char *)(v14)) + 29);
                            if (v21 == 30) goto L_b18;
                            v16 = v21;
                        }
                    }
                }
            }
        }
        v22 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 160)));
        if (v22 != NULL) {
            if ((uint8_t)sub_144f80ef0(v22->f0x28_32) != 0) {
                if (*(uint8_t *)&g_14abbe2e0 != 0) break;
                if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) break;
            }
        }
    L_b18:
        if ((uint8_t)a3 != 3) {
            if ((uint8_t)a3 != 0) break;
        }
        v23 = sub_144f14c80(((struct s_144f14c80_0 *)(this->f0x18_64)));
        if ((uint8_t)a3 == 0 && (uint8_t)v23 != 0) {
            sub_142ba8dc0(((struct s_1400ff730_0 *)(*(uint64_u *)&g_149975a40)), this->f0x8_64); return;
        }
        break;
    case 18:
        v24 = (void *)this->f0x8_64;
        v25 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
        v26 = ((char *)(v24)) + v25;
        v27 = *(uint8_t *)(((char *)(v26)) + 24);
        if (v27 != 30) {
            v28 = v27;
        } else {
            v29 = *(uint8_t *)(((char *)(v26)) + 25);
            if (v29 != 30) {
                v28 = v29;
            } else {
                v30 = *(uint8_t *)(((char *)(v26)) + 26);
                if (v30 != 30) {
                    v28 = v30;
                } else {
                    v31 = *(uint8_t *)(((char *)(v26)) + 27);
                    if (v31 != 30) {
                        v28 = v31;
                    } else {
                        v32 = *(uint8_t *)(((char *)(v26)) + 28);
                        if (v32 != 30) {
                            v28 = v32;
                        } else {
                            v33 = *(uint8_t *)(((char *)(v26)) + 29);
                            if (v33 == 30) {
                                sub_14523d960(((struct s_14523d970_0 *)(this->f0x18_64))); return;
                            }
                            v28 = v33;
                        }
                    }
                }
            }
        }
        v34 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v28 << 3) + 160)));
        if (v34 == NULL) {
            sub_14523d960(((struct s_14523d970_0 *)(this->f0x18_64))); return;
        }
        if ((uint8_t)sub_144f80ef0(v34->f0x28_32) == 0) {
            sub_14523d960(((struct s_14523d970_0 *)(this->f0x18_64))); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void *sub_142ba8da0(struct s_142ba8da0_0 *a1)
{
    return ((char *)((void *)a1)) + (~a1->f0x10_32 & 1) * 48 + 24;
}

uint64_t sub_142ba8dc0(struct s_142ba8dc0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    v1 = a1->f0x48_32;
    v2 = a1->f0x4c_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x4c_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            v2 = (uint32_t)v5;
            *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 80) = a2;
            break;
        }
        v2 = v5;
    }
    return v2;
}
