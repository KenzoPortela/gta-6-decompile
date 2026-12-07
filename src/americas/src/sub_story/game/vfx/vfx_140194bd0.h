#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140194bd0_32 s_140108a20_32

struct s_140194bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194bd0_0) == 16, "");

struct s_140194bd0_0;

void sub_140194bd0(struct s_140194bd0_0 *a1);

#ifdef __cplusplus
}
#endif
