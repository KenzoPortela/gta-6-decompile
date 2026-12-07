#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406128c0_3 s_1400056a0_0

struct s_1406128c0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[536];
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            uint8_t _pad_0x238[8];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[2840];
            uint8_t f0xd60_8;
            uint8_t f0xd61_8;
            uint8_t f0xd62_8;
            uint8_t f0xd63_8;
            uint8_t f0xd64_8;
            uint8_t f0xd65_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3424];
            uint32_t f0xd60_32;
            uint16_t f0xd64_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406128c0_32) == 3430, "");
#define s_1406128c0_0 class_1462e6510

#define s_1406128c0_0 class_1462e6510
struct class_1462e6510;
struct s_1400056a0_0;

void sub_1406128c0(struct s_1406128c0_0 *a1, void *a2, void *a3, struct s_1406128c0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
