#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140344f00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140344f00_0) == 57, "");
#define s_140344f00_32 class_1465e3e30

struct s_140344f00_0;

extern const uint8_t g_1465ec4a0[];

void sub_140344f00(struct s_140344f00_0 *a1);
uint64_t sub_140344f30(uint32_t a1);

#ifdef __cplusplus
}
#endif
