#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403dd5a0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd5a0_32) == 416, "");
struct s_1403dd5c0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[60];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd5c0_0) == 184, "");

struct class_146209258;

int8_t sub_1403dd590(void);
int8_t sub_1403dd5a0(void);

#ifdef __cplusplus
}
#endif
