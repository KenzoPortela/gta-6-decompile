#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140194a20_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194a20_32) == 32, "");
#define s_140194a20_0 class_1465a3018

#define s_140194a20_0 class_1465a3018
struct class_1465a3018;

int32_t sub_140194a20(struct s_140194a20_0 *a1);

#ifdef __cplusplus
}
#endif
