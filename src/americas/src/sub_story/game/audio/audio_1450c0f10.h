#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450c0f10_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[5];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[5];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[5];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[1573];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint64_t f0x660_64;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c0f10_0) == 1648, "");
#define s_1450c0fa0_0 class_1465f5b60

struct s_1450c0f10_0;
#define s_1450c0fa0_0 class_1465f5b60
struct class_1465f5b60;

void sub_1450c0f10(struct s_1450c0f10_0 *a1, uint64_t a2);
void sub_1450c0fa0(struct s_1450c0fa0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
