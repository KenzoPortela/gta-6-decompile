#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407baaa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407baaa0_0) == 35, "");

struct s_1407baaa0_0;

void sub_1407baa90(struct s_1407baaa0_0 *a1, uint32_t a2);
void sub_1407baaa0(struct s_1407baaa0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
