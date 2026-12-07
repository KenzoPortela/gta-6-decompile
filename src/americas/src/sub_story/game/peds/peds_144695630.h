#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144695630_1 s_1400016d0_33
#define s_144695630_0 s_14466cbb0_0

struct s_1446956a0_0 {
    uint8_t _pad_0x0[2503];
    uint8_t f0x9c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446956a0_0) == 2504, "");

struct s_14466cbb0_0;
struct s_1400016d0_33;
struct s_1446956a0_0;

int32_t sub_144695630(struct s_144695630_0 *a1, struct s_144695630_1 *a2);
int8_t sub_1446956a0(struct s_1446956a0_0 *a1, struct s_144695630_1 *a2);

#ifdef __cplusplus
}
#endif
