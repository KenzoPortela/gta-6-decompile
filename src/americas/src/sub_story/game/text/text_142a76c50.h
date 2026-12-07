#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a76c50_0 s_141701e60_0
#define s_142a76c50_33 s_140385840_32

struct s_142a76c50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76c50_32) == 24, "");
struct s_142a76e20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76e20_32) == 24, "");
struct s_142a76e20_33 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76e20_33) == 180, "");

struct s_141701e60_0;

void sub_142a76c50(struct s_142a76c50_0 *a1, uint32_t a2, uint32_t a3);
void sub_142a76e20(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
