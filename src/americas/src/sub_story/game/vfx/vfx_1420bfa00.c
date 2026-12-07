#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420bfa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/script/script_141792840.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145269790.h"

int32_t sub_1420bfa00(struct s_1420bfa00_0 *a1, struct s_1420bfa00_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbx;
    uint64_t v1, v5, v9, v15, v19;
    struct s_1420bfa00_32 *v2;
    uint32_t v3, v4, v6, v13, v16;
    struct s_1420bfa00_33 *v7;
    struct s_1420bfa00_34 *v8;
    struct s_1420bfa00_35 *v10;
    struct s_1420bfa00_36 *v11;
    struct s_1420bfa00_37 *v12;
    struct s_1420bfa00_38 *v14;
    struct s_1420bfa00_39 *v17;
    struct s_1420bfa00_40 *v18;

    if (((a4 & 1) != 0 && (a1->f0x30_64 != *(uint64_u *)&g_14abb6908 || a1->f0x28_64 != *(uint64_u *)&g_14abb6900) && a2->f0xf8_32 != 2) || (a3 & 1) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1420bfa00_32 *)sub_144ecff10(a1->f0x8_64);
        v3 = v2->f0x9c_32;
        v4 = a2->f0xf8_32;
        v5 = sub_1451540e0(v3, 1);
        if (v4 != 2 || (uint8_t)v5 != 0) {
            v1 = v4;
            v6 = v3;
        } else {
            if ((uint8_t)sub_144e238f0(v3) == 0) {
                v1 = v4;
            } else {
                v7 = (struct s_1420bfa00_33 *)sub_144da6540(v3);
                if (v7 == NULL) {
                    v1 = v4;
                } else {
                    v8 = (struct s_1420bfa00_34 *)v7->f0x10a8_64;
                    if (v8 == NULL || (int8_t)v8->f0xcb2_8 >= 0) {
                        v1 = v4;
                    } else {
                        v9 = sub_1401ea900(v2);
                        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v9 != 0) {
                            return v1;
                        }
                    }
                }
            }
            v1 = (v1 & 0xffffffffffffff00) | 1;
            v10 = (struct s_1420bfa00_35 *)sub_144f661b0(v2, 1);
            if (v10 != NULL) {
                if ((uint8_t)sub_141792840(v10->f0xd0_32) != 0) {
                    return v1;
                }
            }
            v11 = (struct s_1420bfa00_36 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_1420bfa00_37 *)v11->f0x6e68_64;
                if (v12 != NULL) {
                    if ((uint8_t)sub_1409c4860(v12->f0x44_32, v12->f0x48_64, 0xdcda302) != 0) {
                        return v1;
                    }
                }
            }
            if ((uint8_t)sub_140481200(v2) != 0) {
                return v1;
            }
            v13 = v2->f0x9c_32;
            v14 = (struct s_1420bfa00_38 *)sub_144f3a1d0(v13);
            if (v14 != NULL && v14->f0x77d_8 != 0) {
                return v1;
            }
            v6 = v13;
        }
        if (a2->f0xf8_32 == 0) {
            v15 = sub_140481200(v2);
            v16 = v2->f0x9c_32;
            if ((uint8_t)v15 != 0) {
                v17 = (struct s_1420bfa00_39 *)sub_144d9f7c0(v16);
                if (v17 == NULL) {
                    v6 = v16;
                } else {
                    v18 = (struct s_1420bfa00_40 *)v17->f0x1eb0_64;
                    if (v18 == NULL || v18->f0xf0_32 == 0) {
                        v6 = v16;
                    } else {
                        v1 = (v1 & 0xffffffffffffff00) | 1;
                        if (v18->f0x481_8 != 0) {
                            return v1;
                        }
                        v6 = v16;
                    }
                }
            } else {
                v6 = v16;
            }
        }
        if ((uint8_t)sub_1402a19a0(v6) != 0) {
            v19 = sub_145269790(v6);
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v19 != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
