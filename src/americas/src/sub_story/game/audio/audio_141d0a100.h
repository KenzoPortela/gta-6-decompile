#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0a100_0 s_14050ffb0_35
#define s_141d0a300_0 s_14050ffb0_35
#define s_141d0a100_32 s_140f44d30_32
#define s_141d0a300_1 s_141d0a100_32

struct s_141d0a100_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0a100_33) == 26, "");

struct s_14050ffb0_35;
struct s_14050ffb0_35;
struct s_140f44d30_32;

void sub_141d0a100(struct s_141d0a100_0 *a1, uint32_t a2);
void sub_141d0a300(struct s_141d0a300_0 *a1, struct s_141d0a300_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
