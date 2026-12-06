#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407df4f0_32 s_1400152e0_32

struct s_1407df510_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[112];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407df510_0) == 396, "");

struct s_1407df510_0;

int8_t class_14664dad0__vf4(void);
int8_t sub_1407df510(struct s_1407df510_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
