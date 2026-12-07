#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145523940_0 s_1400016d0_33
#define s_145523940_1 s_142678940_1
#define s_145523940_32 s_1400065c0_32
#define s_145523940_33 s_140040120_33
#define s_145523940_34 s_1427c15a0_37
#define s_145523940_39 s_1406d58c0_35

struct s_145523940_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145523940_35) == 16, "");
struct s_145523940_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145523940_36) == 72, "");
struct s_145523940_37 {
    uint8_t _pad_0x0[208];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[27];
    uint8_t f0xec_8;
    uint8_t _pad_0xed[23];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[27];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[23];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145523940_37) == 316, "");
struct s_145523940_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145523940_38) == 72, "");

struct s_1400016d0_33;
struct s_142678940_1;

void sub_145523940(struct s_145523940_0 *a1, struct s_145523940_1 *a2);

#ifdef __cplusplus
}
#endif
