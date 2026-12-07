#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ada50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"

int8_t class_1465b6020::vf11()
{
    uint64_t v1, v4, v7, v10;
    struct s_1415ada50_33 *v2, *v8;
    struct s_1415ada50_32 *v3, *v5, *v6, *v9;

    v1 = this->f0x928_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = (struct s_1415ada50_33 *)this->f0x918_64;
    if (v2 != NULL) {
        v3 = (struct s_1415ada50_32 *)this->f0x910_64;
        if (v3 == NULL) {
            VCALL(v2, 0)(v2, 1);
        } else if ((uint8_t)sub_140f609d0(((struct s_14031ef90_34 *)(v3->f0x190_64)), v2) != 0) {
            v4 = sub_1415adb50(v2);
            v5 = (struct s_1415ada50_32 *)this->f0x910_64;
            if (v5 != NULL) {
                v6 = (struct s_1415ada50_32 *)v5->f0x190_64;
                if (v6 != NULL) {
                    v7 = VCALL(v6, 4)(v6);
                    v8 = (struct s_1415ada50_33 *)this->f0x918_64;
                    if (((uint8_t)v4 | (v8 == NULL) | ((uint8_t)v7 ^ 1)) == 0) {
                        VCALL(v8, 0)(v8, 1);
                    }
                }
            }
        } else {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v9 = (struct s_1415ada50_32 *)this->f0x910_64;
    if (v9 == NULL) {
        return v1 != 0;
    }
    if (this->f0xc2a_8 == 1) {
        v10 = VCALL(v9, 1)(v9, 0x1f13c983);
        v9 = (struct s_1415ada50_32 *)this->f0x910_64;
        if ((uint8_t)v10 != 0) {
            v9->f0xc4_8 = v9->f0xc4_8 | 0xc;
        }
    }
    sub_1415adb50(v9);
    return v1 != 0;
}
