#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011c8f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[48];
            uint64_t f0x7c_64;
            uint8_t _pad_0x84[340];
            uint32_t f0x1d8_32;
            uint32_t f0x1dc_32;
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[104];
            uint32_t f0x24c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[472];
            uint64_t f0x1d8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011c8f0_0) == 592, "");
struct s_14011c8f0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[52];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011c8f0_32) == 92, "");
struct s_14011ca00_0 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[318];
    uint8_t f0x312_8;
    uint8_t f0x313_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ca00_0) == 788, "");

struct s_14011c8f0_0;
struct s_14011ca00_0;

extern const v256_t g_146167a40;
extern uint64_t g_148fdfb28;
extern uint8_t g_148fdfb30[];
extern uint32_t g_148fdfbb8;

void sub_14011c8f0(struct s_14011c8f0_0 *a1);
void sub_14011ca00(struct s_14011ca00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
