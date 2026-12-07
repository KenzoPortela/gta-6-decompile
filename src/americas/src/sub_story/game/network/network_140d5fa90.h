#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5fa90_32 s_140001140_32

struct s_140d5fa90_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5fa90_0) == 24, "");

struct s_140d5fa90_0;

extern const uint8_t g_14676af9c[];

uint64_t sub_140d5fa90(struct s_140d5fa90_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
