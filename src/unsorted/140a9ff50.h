#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a9ff50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint32_t f0x214_32;
            uint32_t f0x218_32;
            uint32_t f0x21c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint64_t f0x214_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ff50_0) == 544, "");

struct s_140a9ff50_0;

extern uint64_t g_14ab73188;
extern uint32_t g_14ab73190;

void sub_140a9ff50(struct s_140a9ff50_0 *a1);

#ifdef __cplusplus
}
#endif
