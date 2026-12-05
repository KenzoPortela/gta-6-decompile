#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088a560_32 s_140196350_32
#define s_14088a560_33 s_1400262f0_0
#define s_14088a8f0_0 s_14088a560_33
#define s_14088a8f0_32 s_140007b80_0

struct s_14088a560_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8192];
            uint64_t f0x2030_64;
            uint64_t f0x2038_64;
            uint32_t f0x2040_32;
            uint8_t _pad_0x2044[8];
            uint32_t f0x204c_32;
            uint8_t f0x2050_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[24];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088a560_0) == 8273, "");

struct s_14088a560_0;
struct s_1400262f0_0;

extern const uint8_t g_146554990[];
extern uint64_t g_14abc3f58;

uint64_t sub_14088a550(struct s_14088a560_0 *a1, void *a2, uint32_t a3);
uint64_t sub_14088a560(struct s_14088a560_0 *a1, uint64_t a2, uint32_t a3);
void sub_14088a8f0(struct s_14088a8f0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
