#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f7640_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[23];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7640_0) == 48, "");

struct s_1400f7640_0;

extern const uint8_t g_14674c6a4[];

__regs_t sub_1400f7640(struct s_1400f7640_0 *a1);

#ifdef __cplusplus
}
#endif
