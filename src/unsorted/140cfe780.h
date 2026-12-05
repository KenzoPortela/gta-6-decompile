#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cfe780_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[484];
            uint8_t f0x244_8;
            uint8_t f0x245_8;
            uint8_t f0x246_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            union { uint32_t f0x54_32; float f0x54_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe780_32) == 583, "");
#define s_140cfe780_0 class_1467068d0

struct class_1467068d0;

void sub_140cfe780(struct class_1467068d0 *self, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
