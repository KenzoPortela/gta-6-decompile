#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407db5f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[6224];
            uint64_t f0x1850_64;
            uint64_t f0x1858_64;
            uint64_t f0x1860_64;
            uint8_t _pad_0x1868[368];
            uint32_t f0x19d8_32;
            uint32_t f0x19dc_32;
            uint32_t f0x19e0_32;
            uint32_t f0x19e4_32;
            uint32_t f0x19e8_32;
            uint32_t f0x19ec_32;
            uint32_t f0x19f0_32;
            uint32_t f0x19f4_32;
            uint32_t f0x19f8_32;
            uint32_t f0x19fc_32;
            uint32_t f0x1a00_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6652];
            uint64_t f0x19fc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407db5f0_1) == 6660, "");
#define s_1407db5f0_0 class_146727850

#define s_1407db5f0_0 class_146727850
struct class_146727850;
struct s_1407db5f0_1;

void sub_1407db5f0(struct s_1407db5f0_0 *a1, struct s_1407db5f0_1 *a2);

#ifdef __cplusplus
}
#endif
