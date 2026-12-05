#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b25b20_1 s_140b22200_34
#define s_140b25b20_0 s_1400087f0_1

struct s_140b25b20_2 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25b20_2) == 44, "");
struct s_140b25b20_3 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[9];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b25b20_3) == 44, "");

struct s_1400087f0_1;
struct s_140b22200_34;
struct s_140b25b20_2;
struct s_140b25b20_3;

int32_t sub_140b25b20(struct s_140b25b20_0 *a1, struct s_140b25b20_1 *a2, struct s_140b25b20_2 *a3, struct s_140b25b20_3 *a4);

#ifdef __cplusplus
}
#endif
