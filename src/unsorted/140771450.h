#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140771450_1 s_1406afb50_1

struct s_140771450_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771450_0) == 40, "");
struct s_140771450_32 {
    uint8_t _pad_0x0[1752];
    uint32_t f0x6d8_32;
    uint8_t _pad_0x6dc[4];
    uint16_t f0x6e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140771450_32) == 1762, "");

struct s_140771450_0;
struct s_1406afb50_1;

struct s_140771450_0 *sub_140771450(struct s_140771450_0 *a1, struct s_140771450_1 *a2);

#ifdef __cplusplus
}
#endif
