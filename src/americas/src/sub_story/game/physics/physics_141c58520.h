#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c58520_0 s_1407804f0_0
#define s_141c58520_32 s_14029b340_32
#define s_141c58520_33 s_140123730_33

struct s_141c58520_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c58520_2) == 60, "");

struct s_1407804f0_0;
struct s_141c58520_2;

void sub_141c58520(struct s_141c58520_0 *a1, int32_t a2, struct s_141c58520_2 *a3);

#ifdef __cplusplus
}
#endif
