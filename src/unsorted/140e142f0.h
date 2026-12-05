#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e142f0_32 s_140001440_34

struct s_140e142f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e142f0_0) == 40, "");

struct s_140e142f0_0;

void sub_140e142f0(struct s_140e142f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
