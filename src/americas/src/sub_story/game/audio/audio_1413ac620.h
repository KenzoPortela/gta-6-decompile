#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413ac620_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac620_0) == 32, "");
struct s_1413ac690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac690_0) == 24, "");
struct s_1413ac6d0_0 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
    uint64_t f0x6d8_64;
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[4];
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[4];
    uint64_t f0x6f0_64;
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ac6d0_0) == 1792, "");

struct s_1413ac620_0;
struct s_1413ac690_0;
struct s_1413ac6d0_0;

void sub_1413ac620(struct s_1413ac620_0 *a1);
void sub_1413ac690(struct s_1413ac690_0 *a1);
void sub_1413ac6d0(struct s_1413ac6d0_0 *a1);

#ifdef __cplusplus
}
#endif
