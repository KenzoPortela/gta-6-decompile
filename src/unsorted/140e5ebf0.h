#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5ebf0_32 s_140c272f0_34

struct s_140e5ee80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee80_1) == 64, "");
struct s_140e5ee80_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ee80_2) == 64, "");

struct s_140e5ee80_1;
struct s_140e5ee80_2;

extern uint32_t g_1498f81f0;
extern uint32_t g_1498f81f4;
extern uint64_t g_1498f81f8;

uint64_t sub_140e5ebf0(void);
int32_t sub_140e5ee80(uint64_t a1, struct s_140e5ee80_1 *a2, struct s_140e5ee80_2 *a3);

#ifdef __cplusplus
}
#endif
