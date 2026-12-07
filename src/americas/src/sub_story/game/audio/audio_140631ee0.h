#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140631ee0_1 s_140187f80_1
#define s_140631f60_0 s_140631ee0_32

struct s_140631ee0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631ee0_32) == 96, "");

struct s_140187f80_1;
struct s_140631ee0_32;

void sub_140631ee0(void *a1, struct s_140631ee0_1 *a2, void *a3);
void sub_140631f60(struct s_140631f60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
