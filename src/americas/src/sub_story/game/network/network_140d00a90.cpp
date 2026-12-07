#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140392b00.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/network/network_1420b6380.h"
#include "americas/src/sub_story/game/task/ai_14264a020.h"
#include "americas/src/sub_story/game/stats/stats_143d99550.h"
#include "americas/src/sub_story/game/stats/stats_143d9a130.h"
#include "americas/src/sub_story/game/network/network_144d99240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void class_146661150::vf1(void *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v2, v8;
    struct s_140d00a90_33 *v3;
    void *v4;
    uint128_t v5, v6;
    struct s_140d00a90_32 *v7;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_140d00420(((struct class_146661070 *)(this)), ((uint8_t)(a2)), a3);
    v1 = (uint32_t)sub_141021220(a3);
    if (v1 == 3) {
        sub_14264a020(((struct s_14264a020_0 *)(((char *)(a2)) + 0x2bc0)), a3); return;
    }
    if (v1 == 4) {
        sub_140d00480(a3, this->f0x874_32);
        if (this->f0x121a_8 == 1) {
            sub_144d99240(a3->f0x9c_32); return;
        }
    } else {
        local_89 = 0;
        if ((uint8_t)sub_140b1d620(a3, 0xf8f44ae8, &local_89) != 0 && local_89 == 1) {
            sub_14264a020(((struct s_14264a020_0 *)(((char *)(a2)) + 0x2bc0)), a3);
        } else {
            v2 = this->f0x870_32;
            if (v2 != 0) {
                v3 = (struct s_140d00a90_33 *)sub_144f1f810(v2);
                if (v3 != NULL) {
                    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                    sub_144dc3790(&local_38, &local_88);
                    v4 = (void *)v3->f0x18_64;
                    if (v4 != NULL) {
                        v5 = *(uint128_t *)(((char *)((void *)v3)) + 144);
                        v6 = local_88;
                        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 160);
                        local_48 = v5;
                        local_68 = v6;
                        local_78 = v6;
                        if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4, &local_88, &local_68, &local_78)   != 0) {
                                sub_140d00480(a3, this->f0x874_32);
                                if ((uint8_t)sub_145729f80(this->f0x1208_32, this->f0x121a_8, a3->f0xf8_16) != 0) {
                                    sub_144d99240(a3->f0x9c_32);
                                }
                            }
                        }
                    }
                }
            }
        }
        v7 = (struct s_140d00a90_32 *)sub_144fcdf80(a3);
        if (v7 != NULL && (v7->f0xa7_8 & 0x10) != 0) {
            v8 = a3->f0x9c_32;
            if (sub_144dd7510(v8) == 0) {
                if (sub_1409ebe80(v8) == 0) {
                    sub_140d00e70(v8, 0xed7dab47);
                }
            }
        }
    }
    return;
}

uint64_t class_146546e30::vf1(struct s_140d00c90_1 *a2)
{
    struct class_146546e30 *self = this;
    uint64_t v1, v6;
    void *v2;
    uint8_t v3;
    uint32_t v4, v5;
    uint8_t local_118[256];

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 6) {
        return v1;
    }
    v2 = ((char *)((void *)self)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    if (a2->f0x10_32 != self->f0x50_32) {
        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
        return v1;
    }
    v3 = a2->f0x131_8;
    v4 = a2->f0x14_32;
    self->f0xda4_32 = v4;
    self->f0x50_32 = 0xffffffff;
    if (v3 != 1) {
        if ((uint8_t)sub_143d9a130((uint16_t)v4) != 0) {
            if (self->f0xd6c_32 < *(uint32_u *)&g_14983d6f8) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 5, 506, 0x734a91f);
                self->f0xda4_32 = 0;
                if (self->f0xd60_32 != 0) {
                    if (self->f0xd64_32 == 0) {
                        self->f0xd64_32 = 1;
                    }
                    self->f0xd6c_32 = self->f0xd6c_32 + 1;
                }
                if (self->f0xd70_8 == 0) {
                    sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 653, 0x2ffaf003, 0);
                    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
                    return v1;
                }
                self->f0xd60_32 = (uint32_t)sub_1420b6380();
                v5 = self->f0xd6c_32;
                self->f0xd6c_32 = v5 + (v5 == 0);
                v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
                return v1;
            }
        }
        self->f0xd60_64 = 0;
        self->f0xd6c_32 = 0;
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 4, 522, 0xb3c84632);
    } else {
        v6 = self->f0x58_64;
        sub_1414e7eb0(local_118, 256, ((void *)(a2->f0x118_64)), a2->f0x120_32, 0, (int8_t)self->f0x67_8 < 0 ? (uint64_t)&self->f0x58_64 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb));
        sub_143d99ff0(self, local_118);
        sub_141791850(((struct s_14003ac60_0 *)(((char *)((void *)self)) + 3444)));
        self->f0xd60_64 = 0;
        self->f0xd6c_32 = 0;
    }
    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
    return v1;
}

void sub_140d00e70(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = sub_14526f780(a1);
        if (v1 != 0) {
            sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), a2, 0, 0, 5);
        }
    }
    return;
}
