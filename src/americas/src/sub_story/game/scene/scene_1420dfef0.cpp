#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420dfef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051770.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/animation/animation_1403715b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd9a40.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe760::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dfef0_32 *v1;
    uint8_t v2, v5;
    struct s_1401ff310_0 *v3, *v4;
    int32_t v6;

    v1 = (struct s_1420dfef0_32 *)sub_144e6ea00(a2, this->f0x20_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1401ff310_0 *)sub_144e6ea40(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_1401ff310_0 *)sub_144e6e9f0(v3);
            v6 = this->f0x1c_32;
            if (v6 != -680700887) {
                if (v6 > -552660913) {
                    if (v6 > 730594825) {
                        if (v6 > 1170975743) {
                            if (v6 == 1170975744) {
                                v4 = (struct s_1401ff310_0 *)sub_140051770(v4, this->f0x10_32, this->f0x18_32);
                            } else {
                                if (v6 != 1744423959) {
                                    v5 = 0;
                                    return (v3 != NULL) & v5;
                                }
                                v4 = (struct s_1401ff310_0 *)sub_14004ee90(v4, this->f0x10_32, this->f0x18_32);
                            }
                        } else if (v6 == 730594826) {
                            v4 = (struct s_1401ff310_0 *)sub_140051770(v4, this->f0x10_32, this->f0x18_32);
                        } else {
                            if (v6 != 986435205) {
                                v5 = 0;
                                return (v3 != NULL) & v5;
                            }
                            v4 = (struct s_1401ff310_0 *)sub_1403715b0(v4, this->f0x10_32, this->f0x18_32);
                        }
                    } else if (v6 == -552660912) {
                        v4 = (struct s_1401ff310_0 *)sub_143091f60(v4, this->f0x10_32, this->f0x18_32);
                    } else if (v6 == -326555704) {
                        v4 = (struct s_1401ff310_0 *)sub_1403715b0(v4, this->f0x10_32, this->f0x18_32);
                    } else {
                        if (v6 != -238853632) {
                            v5 = 0;
                            return (v3 != NULL) & v5;
                        }
                        v4 = (struct s_1401ff310_0 *)sub_14004ee90(v4, this->f0x10_32, this->f0x18_32);
                    }
                } else if (v6 > -993294266) {
                    if (v6 == -993294265) {
                        v4 = (struct s_1401ff310_0 *)sub_143091f60(v4, this->f0x10_32, this->f0x18_32);
                    } else if (v6 == -945474286) {
                        v4 = (struct s_1401ff310_0 *)sub_14004ee90(v4, this->f0x10_32, this->f0x18_32);
                    } else {
                        if (v6 != -866807325) {
                            v5 = 0;
                            return (v3 != NULL) & v5;
                        }
                        v4 = (struct s_1401ff310_0 *)sub_1403715b0(v4, this->f0x10_32, this->f0x18_32);
                    }
                } else if (v6 == -1703186835) {
                    v4 = (struct s_1401ff310_0 *)sub_143092050(v4, this->f0x10_32, this->f0x18_32);
                } else if (v6 == -1670998136) {
                    v4 = (struct s_1401ff310_0 *)sub_143091f60(v4, this->f0x10_32, this->f0x18_32);
                } else {
                    if (v6 != -1589937344) {
                        v5 = 0;
                        return (v3 != NULL) & v5;
                    }
                    v4 = (struct s_1401ff310_0 *)sub_140051770(v4, this->f0x10_32, this->f0x18_32);
                }
            } else {
                v4 = (struct s_1401ff310_0 *)sub_1403715b0(v4, this->f0x10_32, this->f0x18_32);
            }
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}
