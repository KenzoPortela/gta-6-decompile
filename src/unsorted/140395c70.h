#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395c70_32 s_140070be0_32

struct s_140395c70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[2];
            uint8_t f0x1e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395c70_0) == 31, "");
struct s_140395c70_33 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395c70_33) == 336, "");

struct s_140395c70_0;

void sub_140395c70(struct s_140395c70_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
