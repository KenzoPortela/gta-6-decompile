#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109f360_0 s_140dcd860_0

struct s_14109f360_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[1260];
            uint8_t f0x4f0_8;
            uint8_t _pad_0x4f1[1];
            uint8_t f0x4f2_8;
            uint8_t _pad_0x4f3[1];
            uint32_t f0x4f4_32;
            uint8_t _pad_0x4f8[16];
            uint16_t f0x508_16;
            uint8_t _pad_0x50a[6];
            uint64_t f0x510_64;
            uint64_t f0x518_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1266];
            uint16_t f0x4f2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109f360_32) == 1312, "");

struct s_140dcd860_0;

int8_t sub_14109f340(void);
void sub_14109f360(struct s_14109f360_0 *a1);

#ifdef __cplusplus
}
#endif
