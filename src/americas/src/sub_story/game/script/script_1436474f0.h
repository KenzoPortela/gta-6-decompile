#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143647520_32 s_140050480_35

struct s_143647520_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143647520_33) == 34, "");
#define s_143647520_0 class_14647d7f0
#define s_143647a80_0 class_14647d7f0

struct class_14647d7f0;

void sub_143647520(struct class_14647d7f0 *a1);
void sub_143647a80(struct class_14647d7f0 *a1);

#ifdef __cplusplus
}
#endif
