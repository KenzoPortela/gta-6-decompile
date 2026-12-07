#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140521ad0_0 s_1400016d0_33

struct s_140521ad0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint16_t f0x3_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521ad0_1) == 6, "");

struct s_1400016d0_33;
struct s_140521ad0_1;

int32_t sub_140521ad0(struct s_140521ad0_0 *a1, struct s_140521ad0_1 *a2);

#ifdef __cplusplus
}
#endif
