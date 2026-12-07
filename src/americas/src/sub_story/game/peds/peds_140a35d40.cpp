#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a35d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36800.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140a42730.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/camera/camera_140a4f3e0.h"
#include "americas/src/sub_story/game/camera/camera_140a4f9e0.h"
#include "americas/src/sub_story/game/camera/camera_140a50610.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/physics/physics_14467c440.h"
#include "americas/src/sub_story/game/physics/physics_14467c520.h"
#include "americas/src/sub_story/game/physics/physics_14467c560.h"
#include "americas/src/sub_story/game/physics/physics_14467c750.h"
#include "americas/src/sub_story/game/physics/physics_14467cb40.h"
#include "americas/src/sub_story/game/task/ai_14467ce80.h"
#include "americas/src/sub_story/game/physics/physics_14467d070.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/animation/animation_1456e7da0.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/audio/audio_1456e9440.h"

int32_t class_14665a4f0::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140a35d40_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a35d40_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 34) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 0) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 2) {
                sub_140a42440(this);
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_140a4e4b0(this, v1);
        case 1:
            if (a3 == 1) {
                sub_140a44500(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_140a42110(this);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14467c520(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14467c440(this, v1);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_140a3ed90(this, v1);
                return 0;
            }
            if (a3 == 0) {
                return sub_140a43580(this, v1);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140a3dd00(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14467c750(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14467c560(this);
        case 6:
            if (a3 == 2) {
                sub_14467ef00(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14467d7f0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_14467d0c0(this, v1);
        case 7:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                sub_14467d070(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14467ce80(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14467cb40(this, v1);
            return 0;
        case 8:
            if (a3 == 1) {
                sub_140a45890(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_140a42d70(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140a4f9e0(this, v1);
            return 0;
        case 9:
            if (a3 == 1) {
                sub_140a3e8a0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_140a4f3e0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140a42ee0(this, v1);
            return 0;
        case 10:
            if (a3 == 1) {
                sub_140a50610(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_1456e8860(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1456e7fe0(this, v1);
            return 0;
        case 11:
            if (a3 == 2) {
                sub_14467f860(this);
                return 0;
            }
            if (a3 == 1) {
                sub_14467f5d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14467f040(this, v1);
            return 0;
        case 12:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14467fcb0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14467f920(this);
            return 0;
        case 13:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144680ac0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144680980(this, v1);
            return 0;
        case 14:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144680bc0(this);
            return 0;
        case 15:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144680d00(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144680c10(this);
            return 0;
        case 16:
            if (a3 == 1) {
                sub_140a3e170(this);
                return 0;
            }
            if (a3 == 2) {
                sub_140a3fb10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140a44070(this);
            return 0;
        case 17:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144680ff0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144680ec0(this);
            return 0;
        case 18:
            if (a3 == 2) {
                sub_140f204c0(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144681100(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144681050(this);
            return 0;
        case 19:
            if (a3 == 2) {
                sub_144681c30(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144681470(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144681390(this);
            return 0;
        case 20:
            if (a3 == 1) {
                sub_140a364a0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140a42730(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 21:
            if (a3 == 2) {
                sub_1446823a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1446820f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144681da0(this);
            return 0;
        case 22:
            if (a3 == 1) {
                sub_140a43c10(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1456e7da0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1456e8ad0(this);
            return 0;
        case 23:
            if (a3 == 1) {
                sub_140a3df60(this);
                return 0;
            }
            if (a3 == 2) {
                sub_1456e7e70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1456e81c0(this);
            return 0;
        case 24:
            if (a3 == 2) {
                sub_144680960(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144680470(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14467ff20(this, v1);
            return 0;
        case 25:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144682570(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144682410(this);
            return 0;
        case 26:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144682690(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446825a0(this);
            return 0;
        case 27:
            if (a3 == 2) {
                sub_144683820(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144683020(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1446827f0(this);
        case 28:
            if (a3 == 1) {
                sub_140a3fb60(this);
                return 0;
            }
            if (a3 == 2) {
                sub_140a425d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_140a42a50(this);
        case 29:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144683b40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446839c0(this);
            return 0;
        case 30:
            if (a3 == 1) {
                sub_144683c90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144683b70(this);
            return 0;
        case 31:
            if (a3 == 1) {
                sub_144683d20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144683cd0(this);
            return 0;
        case 32:
            if (a3 == 2) {
                sub_144683f50(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144683f30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144683dd0(this);
            return 0;
        case 33:
            if (a3 == 2) {
                sub_1446842b0(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_144684050(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144683fa0(this);
            return 0;
        case 34:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_140a364a0(struct class_14665a4f0 *a1)
{
    uint32_t v1, v3;
    struct s_140a46ab0_0 *v2;
    uint64_t v4, v5, v6, v9;
    struct s_140a364a0_33 *v7, *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140a46ab0_0 *)sub_140a394a0(v1);
    if ((uint8_t)sub_140a36780(v2, 4) != 0) {
        sub_140a46ab0(v2, 4);
        v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    } else {
        v3 = v1;
    }
    if ((uint8_t)sub_140a36770(v3) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_140a367a0(v3) != 0) {
        v4 = 31;
    } else {
        if ((uint8_t)sub_140a36940(a1) != 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_140a3c120(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            v4 = 6;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140a36e70)(a1,   &v5);
            if ((uint8_t)v5 != 0) {
                a1->f0x9f9_8 = a1->f0x9f9_8 | 4;
                v4 = 27;
            } else if ((uint8_t)sub_140a385b0(a1) != 0) {
                v4 = 12;
            } else if ((uint8_t)sub_145451d40(*(uint32_u *)(a1->f0x10_64 + 156), 96) != 0) {
                v4 = 33;
            } else {
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_140a36b80(a1, 1) != 0) {
                    sub_144ecf9b0(); return;
                }
                if (__builtin_expect(!!((uint8_t)sub_140a36830(a1) != 0), 0)) {
                    a1->f0x9f8_8 = a1->f0x9f8_8 | 1;
                    v4 = 19;
                } else {
                    if (__builtin_expect(!!(a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0), 0)) {
                        if ((uint8_t)sub_140a38db0(a1, 34, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
                            sub_144ecf9b0(); return;
                        }
                    }
                    if (__builtin_expect(!!((a1->f0x9f8_8 & 0x20) != 0), 0)) {
                        v4 = 2;
                    } else {
                        if ((uint8_t)sub_140a36880(a1) != 0) {
                            sub_144ecf9b0(); return;
                        }
                        if (a1->f0x68_32 == 0) {
                            v7 = NULL;
                        } else {
                            v8 = (struct s_140a364a0_33 *)a1->f0x20_64;
                            if (v8 == NULL) {
                                v7 = NULL;
                            } else {
                                v7 = (v8->f0xd0_32 & 0x7ff) == 434 ? v8 : NULL;
                            }
                        }
                        if ((uint8_t)sub_140a368b0(a1, 1, *(uint32_u *)&g_14a9508bc, 1) != 0) {
                            v4 = 8;
                        } else {
                            v9 = sub_140a36800(a1);
                            if (v7 != NULL) {
                                if (((uint8_t)v9 | ((uint8_t)sub_1405b7b00(v7) ^ 1)) != 1) {
                                    if (__builtin_expect(!!((uint8_t)sub_140a3a520(a1) != 0), 0)) {
                                        if ((uint8_t)sub_140a51e90(a1) != 0) {
                                            v4 = 11;
                                            sub_140a42280(a1, v4);
                                            sub_144ecf9b0(); return;
                                        }
                                        if ((uint8_t)sub_1456e9440(a1) != 0) {
                                            v4 = 24;
                                            sub_140a42280(a1, v4);
                                            sub_144ecf9b0(); return;
                                        }
                                    }
                                    if ((uint8_t)sub_140a3b8f0(a1) == 0) {
                                        sub_144ecf9b0(); return;
                                    }
                                    v4 = 10;
                                    sub_140a42280(a1, v4);
                                    sub_144ecf9b0(); return;
                                }
                            }
                            if (__builtin_expect(!!(a1->f0xa43_8 == 1), 0)) {
                                v4 = 32;
                            } else {
                                if ((uint8_t)sub_140a37660(a1, v6) == 0) {
                                    ((struct class_14665a4f0 *)(a1))->vf22(0.0);
                                    sub_144ecf9b0(); return;
                                }
                                v4 = 23;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140a42280(a1, v4);
    sub_144ecf9b0(); return;
}

int8_t sub_140a36770(uint32_t a1)
{
    return sub_140a367c0(a1);
}

int8_t sub_140a36780(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(((char *)(a1)) + 128) != 0) & ((*(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2)) >> (a2 & 0x1f)) & 1);
}

int8_t sub_140a367a0(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)sub_140a394a0(a1) & 0x20) >> 5;
    return v1;
}

int8_t sub_140a367c0(uint32_t a1)
{
    struct s_140a367c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140a367c0_32 *)sub_144fa1860(a1);
    v2 = 1;
    if (((uint32_t)v1->f0xe58_16 & 0x188) == 0 && (v1->f0xe40_64 & 0x40000000024) == 0) {
        v2 = v1->f0xe4f_8 & 1;
    }
    return v2;
}
