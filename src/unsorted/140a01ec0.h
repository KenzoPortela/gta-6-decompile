#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a01ec0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[44];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[7];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a01ec0_1) == 97, "");
#define s_140a01ec0_32 class_146628a10

struct s_140a01ec0_1;

extern uint64_t g_1478a9828;

void sub_140a01ec0(void *a1, struct s_140a01ec0_1 *a2);

#ifdef __cplusplus
}
#endif
