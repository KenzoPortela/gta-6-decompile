#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158ae0_1 s_140086830_43
#define s_141158ae0_32 s_14003bf10_33

struct s_141158ae0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8092];
    uint32_t f0x2008_32;
    uint8_t _pad_0x200c[37];
    uint8_t f0x2031_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158ae0_0) == 8242, "");

struct class_1463f1b30;
struct s_140086830_43;

void sub_141158ad0(struct s_141158ae0_1 *a1);
void sub_141158ae0(struct class_1463f1b30 *a1, struct s_141158ae0_1 *a2);

#ifdef __cplusplus
}
#endif
