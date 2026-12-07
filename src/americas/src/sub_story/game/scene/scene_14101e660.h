#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14101e660_2 s_140a516f0_1

struct s_14101e660_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[139];
            uint32_t f0x8b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e660_0) == 143, "");

struct s_14101e660_0;
struct s_140a516f0_1;

uint64_t sub_14101e660(struct s_14101e660_0 *a1, void *a2, struct s_14101e660_2 *a3);

#ifdef __cplusplus
}
#endif
