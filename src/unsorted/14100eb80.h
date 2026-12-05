#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100ec30_32 s_140086830_43
#define s_14100ec30_33 s_1400095e0_32

struct s_14100ec30_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ec30_0) == 48, "");

struct s_14100ec30_0;

int8_t sub_14100eb80(void);
void sub_14100eb90(void);
void sub_14100eba0(void);
int8_t sub_14100ec30(struct s_14100ec30_0 *a1);

#ifdef __cplusplus
}
#endif
