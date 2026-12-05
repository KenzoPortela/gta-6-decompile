#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fee420_0 s_140fee400_0

struct s_140fee400_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[42];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[32];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fee400_0) == 212, "");

struct s_140fee400_0;
struct s_140fee400_0;

uint64_t sub_140fee400(struct s_140fee400_0 *a1, uint32_t a2);
uint64_t sub_140fee420(struct s_140fee420_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
