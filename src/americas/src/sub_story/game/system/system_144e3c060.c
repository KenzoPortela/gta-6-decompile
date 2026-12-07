#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c060.h"
#include "americas/src/sub_story/game/camera/camera_14080b820.h"
#include "americas/src/sub_story/game/system/system_140ca3370.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

float sub_144e3c060(float a1, uint8_t a2)
{
    float v1, v2, v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = 7.0f;
    } else {
        if (*(uint8_t *)&g_1498d781d == 1 && *(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830) {
            if (*(uint8_t *)&g_1498d781f != 0) {
                v1 = 6.0f;
                v2 = 1.0f / (a1 + 1e-6f);
                if (!(0.95f > v2)) {
                    v3 = 0.95f;
                } else {
                    v3 = v2;
                }
                return v3 + v1;
            }
            if (*(uint8_t *)&g_1498d7820 != 0) {
                v1 = 6.0f;
                v2 = 1.0f / (a1 + 1e-6f);
                if (!(0.95f > v2)) {
                    v3 = 0.95f;
                } else {
                    v3 = v2;
                }
                return v3 + v1;
            }
        }
        v1 = 1.0f;
    }
    v2 = 1.0f / (a1 + 1e-6f);
    if (!(0.95f > v2)) {
        v3 = 0.95f;
    } else {
        v3 = v2;
    }
    return v3 + v1;
}
