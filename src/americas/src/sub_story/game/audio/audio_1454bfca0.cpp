#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454bfca0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145713f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145713f60.h"
#include "americas/src/sub_story/game/control/control_145714100.h"

int32_t class_146353a90::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (a2 < 0 || a2 == 0) {
        return 0;
    }
    v1 = a2 - 1;
    if (v1 > 13) {
        v2 = 1;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            if (a3 != 1) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_140d935d0(this);
                    }
                } else {
                    sub_140d92bb0(this);
                }
            } else {
                sub_140d90b00(this);
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_142d09c90(this);
            }
            break;
        case 2:
            if (a3 != 1) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_140d90850(this);
                    }
                } else {
                    sub_140d90870(this);
                }
            } else {
                sub_140d8fc60(this);
            }
            break;
        case 3:
            if (a3 != 1) {
                if (a3 == 0) {
                    sub_145713f50(this);
                }
            } else {
                sub_140d92540(this);
            }
            break;
        case 4:
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_140d91540(this);
            } else {
                sub_140d8f590(this);
            }
            break;
        case 5:
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                sub_140d90af0(this);
            } else {
                sub_140d90ea0(this);
            }
            break;
        case 6:
            if (a3 == 1) {
                sub_140d91b10(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_140d91520(this);
            }
            break;
        case 7:
            if (a3 == 1) {
                sub_145714100(this);
            }
            break;
        case 8:
            if (a3 != 1) {
                if (a3 != 0) {
                    if (a3 == 2) {
                        sub_145713ed0(this);
                    }
                } else {
                    sub_145714020(this);
                }
            } else {
                sub_140d902a0(this);
            }
            break;
        case 9:
            if (a3 != 1) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_145713f60(this);
                    }
                } else {
                    sub_145713ee0(this);
                }
            } else {
                sub_140d91d90(this);
            }
            break;
        case 10:
            if (a3 != 1) {
                if (a3 != 2) {
                    if (a3 == 0) {
                        sub_145713f10(this);
                    }
                } else {
                    sub_145713ef0(this);
                }
            } else {
                sub_140d90540(this);
            }
            break;
        case 11:
            if (a3 == 1) {
                sub_140d91b60(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_140d90af0(this);
            }
            break;
        case 12:
            if (a3 != 0) {
                return 0;
            }
            sub_140d90ef0(this);
            break;
        case 13:
            if (a3 != 0) {
                return 0;
            }
            sub_140d91760(this);
            break;
        default:
            __unreachable();
        }
        v2 = 0;
    }
    return v2;
}
