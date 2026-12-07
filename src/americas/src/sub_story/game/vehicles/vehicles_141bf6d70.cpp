#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_140e4f330.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_143018e90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1458dee70.h"
#include "americas/src/sub_story/game/network/network_1458df060.h"

int32_t class_146282220::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141bf6d70_32 *v1;
    uint64_t v2, v4, v18;
    uint8_t v3, v5, v6;
    struct s_141bf6d70_40 *v7;
    void *v8, *v9, *v17;
    struct s_141bf6d70_38 *v10;
    struct s_141bf6d70_39 *v11;
    struct s_1458df060_0 *v12;
    struct s_1458dee70_1 *v13;
    struct s_141bf6d70_33 *v14;
    uint32_t v15;
    struct s_141bf6d70_35 *v16;
    struct s_141bf6d70_36 *v19;
    struct s_141bf6d70_37 *v20;

    if (a2 != NULL) {
        v1 = (struct s_141bf6d70_32 *)sub_1408866d0(this);
        if (v1 != NULL) {
            if ((uint8_t)sub_141bf70b0(a2, v1) == 0) {
                if ((void *)v1 != a2) {
                    v2 = sub_144f3aef0(a2->f0x9c_32);
                    if (v2 != 0) {
                        v3 = (uint8_t)sub_144e23920(v1->f0x9c_32);
                        if (v3 != 0) {
                            v4 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
                            if (v4 == 0) {
                                v5 = 0;
                            } else {
                                v6 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192);
                                if (v6 == 255) {
                                    v5 = 0;
                                } else {
                                    v7 = ((struct s_140218410_32 *)(*(ptr_u *)(v4 + ((uint64_t)v6 << 3) + 16)));
                                    if (v7 == NULL) {
                                        v5 = 0;
                                    } else {
                                        v8 = (void *)sub_144f62380(((struct class_146696f80 *)(v7->f0x28_64)));
                                        if (v8 == NULL) {
                                            v5 = 0;
                                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 36))(v8)   == 0) {
                                            v5 = 0;
                                        } else {
                                            sub_145478af0(((void *)(v2 + 16)), 226, *(uint32_u *)&g_14abbef40);
                                            v5 = 1;
                                        }
                                    }
                                }
                            }
                        } else {
                            v5 = 0;
                        }
                        if ((uint8_t)sub_140c60f00(a2->f0x9c_32, v1->f0x9c_32) != 0) {
                            v9 = (void *)(v2 + 16);
                            sub_145478af0(v9, 167, *(uint32_u *)&g_14abbef40);
                            if (v3 != 0) {
                                sub_145478af0(v9, 169, *(uint32_u *)&g_14abbef40);
                                if (v5 != 0) {
                                    sub_145478af0(v9, 170, *(uint32_u *)&g_14abbef40);
                                }
                            }
                        }
                        v10 = (struct s_141bf6d70_38 *)sub_144fab120(v1->f0x9c_32);
                        if (v10 != NULL) {
                            if ((uint8_t)sub_14062de20(*(uint32_u *)v10->f0x1a0_64) != 0) {
                                if ((uint8_t)sub_144ef6160(v1) != 0) {
                                    sub_145478af0(((void *)(v2 + 16)), 254, *(uint32_u *)&g_14abbef40);
                                }
                            }
                        }
                    }
                    v11 = (struct s_141bf6d70_39 *)sub_144da10f0(a2->f0x9c_32);
                    if (v11 != NULL) {
                        v12 = (struct s_1458df060_0 *)sub_144eb7510(((struct class_146628a10 *)(v11->f0x650_64)), 398);
                        if (v12 != NULL) {
                            sub_1458df060(v12, this);
                        }
                    }
                }
            } else {
                v13 = (struct s_1458dee70_1 *)sub_145245780(((struct class_14626b050 *)(this)));
                sub_1458dee70(a2, v13, __noarg, __noarg);
                v14 = (struct s_141bf6d70_33 *)sub_141460980(a2->f0x9c_32);
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(((char *)(sub_141035530(v1->f0x9c_32))) + 4);
                    v16 = (struct s_141bf6d70_35 *)sub_1452f7180(v15);
                    if (v16 != NULL) {
                        v17 = (void *)v16->f0x10_64;
                        if ((*(uint8_t *)(((char *)(v17)) + 840) & 0x10) != 0) {
                            v18 = 6;
                        } else {
                            v18 = 6 - (uint32_t)((*(uint8_t *)(((char *)(v17)) + 844) & 0x20) == 0);
                        }
                    } else {
                        v18 = 5;
                    }
                    sub_14195f600(v14->f0x14_32, v18, 0);
                    v19 = (struct s_141bf6d70_36 *)this->vf94();
                    if (v19 != NULL) {
                        v20 = (struct s_141bf6d70_37 *)sub_140e4f330(v19->f0x9c_32, 0, 0);
                        if (v20 != NULL) {
                            v20->f0xb272_8 = v20->f0xb272_8 | 0x10;
                        }
                    }
                }
            }
        }
        sub_141544af0(a2, ((struct s_1400016d0_33 *)(this->vt->vf61(this))), 1, 0);
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}

void *class_146282220::vf94()
{
    struct s_141bf7070_32 *v1;
    void *v2;

    v1 = (struct s_141bf7070_32 *)sub_1408866d0(this);
    if (v1 != NULL && (v1->f0xed_8 & 1) != 0) {
        v2 = (void *)sub_143018e90(((struct s_1400016d0_33 *)(v1)));
        if (v2 != NULL) {
            return v2;
        }
    }
    return sub_145245780(((struct class_14626b050 *)(this)));
}

int32_t sub_141bf70b0(struct s_144ef6160_0 *a1, struct s_141bf70b0_1 *a2)
{
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint8_t)sub_144f54fe0(a2) != 0) {
                return sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
            }
        }
    }
    return 0;
}
