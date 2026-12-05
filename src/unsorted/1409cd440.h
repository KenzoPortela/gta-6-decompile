#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409cd450_0 {
    uint8_t _pad_0x0[452];
    uint8_t f0x1c4_8;
    uint8_t _pad_0x1c5[63];
    union { uint32_t f0x204_32; float f0x204_f32; };
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[50];
    uint8_t f0x23e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd450_0) == 575, "");

struct s_1409cd450_0;

float sub_1409cd440(struct s_1409cd450_0 *a1);
float sub_1409cd450(struct s_1409cd450_0 *a1);

#ifdef __cplusplus
}
#endif
