#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140930690_0 s_14074c9e0_0

struct s_140930690_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930690_32) == 16, "");

struct class_14659e8d0;
struct s_14074c9e0_0;

int32_t sub_140930690(struct s_140930690_0 *a1);

#ifdef __cplusplus
}
#endif
