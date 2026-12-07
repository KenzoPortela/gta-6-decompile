#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a960c0_32 s_1400019e0_34
#define s_140a960c0_33 s_14000b5b0_33
#define s_140a960c0_35 s_1400019e0_34

struct s_140a960c0_34 {
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[4];
    uint16_t f0x72_16;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a960c0_34) == 120, "");
#define s_140a960c0_0 class_1462e68f0
#define s_140a960c0_36 class_1463e5de0

#define s_140a960c0_0 class_1462e68f0
struct class_1462e68f0;

void sub_140a960c0(struct s_140a960c0_0 *a1);

#ifdef __cplusplus
}
#endif
