#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140591190_0 s_14050c330_0

struct s_140591190_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591190_1) == 41, "");

struct s_14050c330_0;
struct s_140591190_1;

void sub_140591190(struct s_140591190_0 *a1, struct s_140591190_1 *a2);

#ifdef __cplusplus
}
#endif
