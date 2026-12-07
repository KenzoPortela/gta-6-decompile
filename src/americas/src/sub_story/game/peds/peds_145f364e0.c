#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f364e0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"

int8_t sub_145f364e0(uint32_t a1)
{
    void *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_146dd5b90 != -1), 0)) {
        if (__builtin_expect(!!(*(uint32_u *)&g_146dd5b94 != -1), 0)) {
            if (__builtin_expect(!!(*(uint32_u *)&g_146dd5b98 != -1), 0)) {
                if (__builtin_expect(!!(*(uint32_u *)&g_146dd5b9c != -1), 0)) {
                    if (__builtin_expect(!!(*(uint32_u *)&g_146dd5ba0 != -1), 0)) {
                        if (__builtin_expect(!!(*(uint32_u *)&g_146dd5ba4 != -1), 0)) {
                            if (__builtin_expect(!!(*(uint32_u *)&g_146dd5ba8 != -1), 0)) {
                                if (__builtin_expect(!!(*(uint32_u *)&g_146dd5bac != -1), 0)) {
                                    return 0;
                                }
                                v1 = (void *)&g_146dd5bac;
                            } else {
                                v1 = (void *)&g_146dd5ba8;
                            }
                        } else {
                            v1 = (void *)&g_146dd5ba4;
                        }
                    } else {
                        v1 = (void *)&g_146dd5ba0;
                    }
                } else {
                    v1 = (void *)&g_146dd5b9c;
                }
            } else {
                v1 = (void *)&g_146dd5b98;
            }
        } else {
            v1 = (void *)&g_146dd5b94;
        }
    } else {
        v1 = (void *)&g_146dd5b90;
    }
    *(uint32_u *)v1 = a1;
    return 1;
}
