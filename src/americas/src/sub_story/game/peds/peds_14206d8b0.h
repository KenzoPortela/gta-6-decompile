#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206d8b0_0 s_1400016d0_33
#define s_14206d8b0_33 s_1404e8560_0

struct s_14206d8b0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206d8b0_32) == 4232, "");

struct s_1400016d0_33;

extern uint8_t g_1491ace74[];
extern uint32_t g_1491ace78;
extern uint32_t g_1491ace7c;

int8_t sub_14206d8b0(struct s_14206d8b0_0 *a1);

#ifdef __cplusplus
}
#endif
