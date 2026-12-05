#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176630_1 s_140001830_35
#define s_140176630_33 s_140001830_35

struct s_140176630_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176630_32) == 88, "");

struct s_140001830_35;

extern uint32_t g_149e74bd0;
extern uint64_t g_149e74bd8;

void sub_140176630(void *a1, struct s_140176630_1 *a2);

#ifdef __cplusplus
}
#endif
