#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448c7160_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[6];
            uint16_t f0x46_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[62];
            uint64_t f0x3e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448c7160_0) == 72, "");

struct s_1448c7160_0;

struct s_1448c7160_0 *sub_1448c7120(void);
void sub_1448c7150(uint64_t a1, struct s_1448c7160_0 *a2);
struct s_1448c7160_0 *sub_1448c7160(struct s_1448c7160_0 *a1);

#ifdef __cplusplus
}
#endif
