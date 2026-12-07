#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443ff2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/camera/camera_1443ff230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

int32_t class_146616890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ff2d0_32 *v1;
    struct s_1443ff2d0_33 *v2;
    uint64_t v3, v6;
    uint8_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = (struct s_1443ff2d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ff2d0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_145491cc0(v2->f0x3f0_32, v2->f0x3f4_8);
    if (v3 == 0) {
        return 0;
    }
    if ((v2->f0x11_8 & 1) != 0) {
        return 0;
    }
    v4 = this->f0x14_8;
    v5 = ~*(uint8_t *)(v3 + 316);
    if ((v4 & v5) != 0) {
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | v5;
    } else {
        v7 = ~*(uint8_t *)(v3 + 317);
        if ((this->f0x15_8 & v7) != 0) {
            v6 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
        } else {
            v8 = ~*(uint8_t *)(v3 + 318);
            if ((this->f0x16_8 & v8) != 0) {
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
            } else {
                v9 = ~*(uint8_t *)(v3 + 319);
                if ((this->f0x17_8 & v9) != 0) {
                    v6 = (__clobbered_rcx & 0xffffffffffffff00) | v9;
                } else {
                    v10 = ~*(uint8_t *)(v3 + 320);
                    if ((this->f0x18_8 & v10) != 0) {
                        v6 = (__clobbered_rcx & 0xffffffffffffff00) | v10;
                    } else {
                        v11 = ~*(uint8_t *)(v3 + 321);
                        if ((this->f0x19_8 & v11) != 0) {
                            v6 = (__clobbered_rcx & 0xffffffffffffff00) | v11;
                        } else {
                            v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((this->f0x1a_8 & ~*(uint8_t *)(v3 + 322)) == 0) {
                                return v6;
                            }
                        }
                    }
                }
            }
        }
    }
    v12 = ~*(uint8_t *)(v3 + 308);
    if ((v4 & v12) != 0) {
        v6 = (v6 & 0xffffffffffffff00) | v12;
    } else {
        v13 = ~*(uint8_t *)(v3 + 309);
        if ((this->f0x15_8 & v13) != 0) {
            v6 = (v6 & 0xffffffffffffff00) | v13;
        } else {
            v14 = ~*(uint8_t *)(v3 + 310);
            if ((this->f0x16_8 & v14) != 0) {
                v6 = (v6 & 0xffffffffffffff00) | v14;
            } else {
                v15 = ~*(uint8_t *)(v3 + 311);
                if ((this->f0x17_8 & v15) != 0) {
                    v6 = (v6 & 0xffffffffffffff00) | v15;
                } else {
                    v16 = ~*(uint8_t *)(v3 + 312);
                    if ((this->f0x18_8 & v16) != 0) {
                        v6 = (v6 & 0xffffffffffffff00) | v16;
                    } else {
                        v17 = ~*(uint8_t *)(v3 + 313);
                        if ((this->f0x19_8 & v17) != 0) {
                            v6 = (v6 & 0xffffffffffffff00) | v17;
                        } else {
                            v6 = (v6 & 0xffffffffffffff00) | 1;
                            if ((this->f0x1a_8 & ~*(uint8_t *)(v3 + 314)) == 0) {
                                return v6;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v4 & ~*(uint8_t *)(v3 + 159)) == 0 && (this->f0x15_8 & ~*(uint8_t *)(v3 + 160)) == 0 && (this->f0x16_8 & ~*(uint8_t *)(v3 + 161)) == 0 && (this->f0x17_8 & ~*(uint8_t *)(v3 + 162)) == 0 && (this->f0x18_8 & ~*(uint8_t *)(v3 + 163)) == 0 && (this->f0x19_8 & ~*(uint8_t *)(v3 + 164)) == 0) {
        return (v6 & 0xffffffffffffff00) | (uint8_t)((this->f0x1a_8 & ~*(uint8_t *)(v3 + 165)) == 0);
    }
    return 0;
}
