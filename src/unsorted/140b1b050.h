#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b1b050_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1b050_1) == 4, "");
#define s_140b1b050_0 class_1465b4a10

#define s_140b1b050_0 class_1465b4a10
struct class_1465b4a10;
struct s_140b1b050_1;

void sub_140b1b050(struct s_140b1b050_0 *a1, struct s_140b1b050_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
