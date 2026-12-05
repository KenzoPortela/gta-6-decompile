#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cc870_1 s_140004430_0
#define s_1401cc870_32 s_140032520_39

struct s_1401cc870_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc870_0) == 100, "");

struct s_1401cc870_0;
struct s_140004430_0;

void sub_1401cc870(struct s_1401cc870_0 *a1, struct s_1401cc870_1 *a2);

#ifdef __cplusplus
}
#endif
