#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ba7d50_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7d50_1) == 33, "");

struct class_1461aa0e0;
struct class_1463178b0;

void sub_140ba7e30(void *a1);
void sub_140ba7e40(void *a1);
void sub_140ba7e50(void *a1);

#ifdef __cplusplus
}
#endif
