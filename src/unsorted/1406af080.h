#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406af080_16 s_14036c0e0_0
#define s_1406af080_32 s_14036c0e0_0

struct s_1406af0b0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[168];
            uint8_t f0xc0_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af0b0_32) == 193, "");
#define s_1406af0b0_0 class_1463d2470

struct class_1463d2470;

void sub_1406af080(struct class_1463d2470 *a1, uint8_t a2);
void *sub_1406af0b0(struct class_1463d2470 *a1);

#ifdef __cplusplus
}
#endif
