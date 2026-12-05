#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003a7d0_1 s_14003a7d0_0
#define s_14003a7d0_2 s_14003a7d0_0

struct s_14003a7d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a7d0_0) == 64, "");

struct s_14003a7d0_0;
struct s_14003a7d0_0;
struct s_14003a7d0_0;

void sub_14003a7d0(struct s_14003a7d0_0 *a1, struct s_14003a7d0_1 *a2, struct s_14003a7d0_2 *a3);

#ifdef __cplusplus
}
#endif
