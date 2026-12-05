#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140769620_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2408];
            uint32_t f0x968_32;
            uint8_t _pad_0x96c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2408];
            uint64_t f0x968_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140769620_0) == 2416, "");

struct class_14651c9a0;

void sub_140769610(void);

#ifdef __cplusplus
}
#endif
