#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411bdf50_0 s_140287060_2

struct s_1411bdf50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bdf50_1) == 16, "");

struct s_140287060_2;
struct s_1411bdf50_1;

extern const uint8_t g_14674eaf4[];
extern const uint8_t g_14674eb24[];
extern const uint8_t g_14674eb38[];
extern const uint8_t g_14674eb4c[];
extern const uint8_t g_14674eb60[];
extern const uint8_t g_14674eb74[];
extern const uint8_t g_14674eb7f[];
extern const uint8_t g_14674eb81[];
extern const uint8_t g_14674eb88[];
extern const uint8_t g_14674eb9c[];

uint64_t sub_1411bdf50(struct s_1411bdf50_0 *a1, struct s_1411bdf50_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
