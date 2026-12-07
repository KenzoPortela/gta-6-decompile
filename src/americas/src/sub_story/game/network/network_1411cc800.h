#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411cc800_32 s_1400016d0_33
#define s_1411cc800_0 s_141140fe0_0
#define s_1411cc800_33 s_14000b5b0_33

struct s_1411cc890_32 {
    uint8_t _pad_0x0[7044];
    uint8_t f0x1b84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cc890_32) == 7045, "");

struct s_141140fe0_0;

int32_t sub_1411cc800(struct s_1411cc800_0 *a1);
int32_t sub_1411cc890(void);

#ifdef __cplusplus
}
#endif
