#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d2bc20_2 s_1402da0c0_46

struct s_145d2bc20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[34];
            uint8_t f0x22_8;
            uint8_t _pad_0x23[149];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[156];
            uint64_t f0x158_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[187];
            uint32_t f0xbb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d2bc20_0) == 352, "");

struct s_145d2bc20_0;
struct s_1402da0c0_46;

int32_t sub_145d2bc20(struct s_145d2bc20_0 *a1, void *a2, struct s_145d2bc20_2 *a3);

#ifdef __cplusplus
}
#endif
