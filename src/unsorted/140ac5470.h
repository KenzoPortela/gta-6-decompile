#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac5470_33 s_1406668d0_32

struct s_140ac5470_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac5470_32) == 32, "");

extern uint64_t g_14a922c30;
extern uint8_t g_14a922cc8[];

int8_t sub_140ac5470(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
