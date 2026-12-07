#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14116ed60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint64_t f0x8c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ed60_0) == 156, "");
#define s_14116edf0_0 class_14631a200

struct class_14631a200;
struct s_14116ed60_0;

int32_t sub_14116ed60(struct s_14116ed60_0 *a1, struct class_14631a200 *a2);

#ifdef __cplusplus
}
#endif
