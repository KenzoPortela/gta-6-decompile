#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b89900_0 s_1400016d0_33
#define s_142b89900_33 s_140031d50_32
#define s_142b89900_34 s_14006bc20_32
#define s_142b89900_36 s_1401f1940_51
#define s_142b89900_37 s_140052c00_37

struct s_142b89900_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89900_32) == 32, "");
struct s_142b89900_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89900_35) == 16, "");

struct s_1400016d0_33;

uint64_t sub_142b89900(struct s_142b89900_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
