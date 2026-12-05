#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403dd300_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd300_0) == 12, "");
struct s_1403dd300_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[100];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dd300_1) == 112, "");

struct s_1403dd300_0;
struct s_1403dd300_1;

void sub_1403dd300(struct s_1403dd300_0 *a1, struct s_1403dd300_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
