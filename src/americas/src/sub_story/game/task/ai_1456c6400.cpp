#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456c6400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int32_t class_14649e400::vf50(struct s_1456c6400_1 *a2)
{
    uint32_t v1;
    int8_t v2;
    uint64_t v3, v10;
    struct s_1456c6400_32 *v4;
    struct s_1456c6400_37 *v5;
    struct s_1456c6400_38 *v6;
    struct s_1456c6400_39 *v7;
    struct s_1456c6400_34 *v8;
    struct s_1456c6400_35 *v9;

    v1 = this->f0x980_32;
    if (v1 != 1) {
        if (v1 != 2) {
            return 514;
        }
        v2 = this->f0x997_8;
        if ((v2 < 0 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)this->f0x990_16) == 0) {
            v3 = 593;
        } else {
            v4 = (struct s_1456c6400_32 *)a2->f0x0_64;
            v5 = (struct s_1456c6400_37 *)sub_144da6540(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1456c6400_38 *)v5->f0x10c8_64;
                if (v6 != NULL) {
                    if ((uint8_t)sub_14501bbd0(v6->f0x14f0_32, v6->f0x1540_8) != 0) {
                        if ((v6->f0x159e_8 & 0x40) != 0) {
                            return 180;
                        }
                    }
                }
            }
            v7 = (struct s_1456c6400_39 *)sub_144edcc30(v4, 0);
            if (v7 != NULL) {
                if ((*(uint8_t *)(v7->f0x10_64 + 865) & 0xa) != 0) {
                    return 550;
                }
            }
            v3 = (uint8_t)sub_140d0cb10(((struct s_1400016d0_33 *)(a2->f0x0_64)), 0, 1) != 0 ? (uint32_t)91 : 1;
        }
    } else {
        v8 = ((struct s_1400b2b10_35 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156)))) + 4248)));
        v9 = (struct s_1456c6400_35 *)sub_1404582a0(v8->f0x5d0_32, v8->f0x5d8_32);
        v10 = sub_144de7c70(*(uint32_u *)(a2->f0x10_64 + 16));
        if (v10 != 0) {
            if (v10 == v9->f0x10_64) {
                return 1;
            }
        }
        v3 = sub_1456c6580(a2, v9);
        if ((uint32_t)v3 == 1) {
            if ((v9->f0x85_8 & 2) == 0) {
                if (v9->f0x9c_8 != 0) {
                    return 846;
                }
            }
            v3 = (this->f0x89_8 & 0x10) == 0 ? (uint32_t)1 : 14;
        }
    }
    return v3;
}

int32_t sub_1456c6580(struct s_1456c6580_0 *a1, struct s_1456c6580_1 *a2)
{
    uint32_t v1;
    struct s_1456c6580_33 *v2;
    uint8_t v3;
    struct s_1456c6580_34 *v4;
    struct s_1404f4ef0_0 *v5;
    uint128_t local_28;

    if ((a1->f0x72_8 & 2) != 0 || a1->f0x38_64 != 0) {
        if ((uint8_t)sub_1456c6680(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
            v1 = 406;
        } else {
            if (a2 == NULL) {
                return 374;
            }
            v2 = (struct s_1456c6580_33 *)a2->f0x10_64;
            if (v2 == NULL) {
                v3 = a2->f0xd8_8;
                local_28 = *(uint128_t *)(((char *)((void *)a2)) + 192);
                if ((uint8_t)sub_140c48d00(&local_28, v3) == 0) {
                    return 374;
                }
                if ((a2->f0x80_8 & 8) != 0) {
                    return 374;
                }
                v4 = ((struct s_140031a00_38 *)(((char *)((void *)a2)) + 128));
            } else {
                if ((a2->f0x80_8 & 8) != 0) {
                    return 374;
                }
                if (v2->f0x30_8 != 3) {
                    v4 = ((struct s_140031a00_38 *)(((char *)((void *)a2)) + 128));
                } else {
                    if ((uint8_t)sub_144e23920(v2->f0x9c_32) != 0) {
                        return 224;
                    }
                    v4 = ((struct s_140031a00_38 *)(((char *)((void *)a2)) + 128));
                }
            }
            v5 = (struct s_1404f4ef0_0 *)a1->f0x10_64;
            if (v5 == NULL) {
                return 374;
            }
            if ((uint8_t)sub_1404f4ef0(v5, 0) == 0) {
                return 374;
            }
            if ((int8_t)v4->f0x1_8 < 0) {
                if ((uint8_t)sub_144fc0700(((struct s_1400016d0_33 *)(a1->f0x0_64))) != 0) {
                    return 290;
                }
            }
            v1 = (uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0 ? (uint32_t)1 : 77;
        }
    } else {
        v1 = 55;
    }
    return v1;
}

int8_t sub_1456c6680(uint32_t a1)
{
    struct s_1456c6680_32 *v1;
    uint8_t v2;

    v1 = (struct s_1456c6680_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1098_64 != 0;
    }
    return v2;
}
