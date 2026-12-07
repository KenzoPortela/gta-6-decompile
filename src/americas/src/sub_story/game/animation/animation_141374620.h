#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141374620_0 s_140030170_0
#define s_141374620_32 s_140700f90_36
#define s_141374620_33 s_140001440_32

struct s_1413746a0_0 {
    uint8_t _pad_0x0[17164];
    uint32_t f0x430c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413746a0_0) == 17168, "");

struct s_140030170_0;
struct s_1413746a0_0;

void sub_141374620(struct s_141374620_0 *a1);
void sub_1413746a0(struct s_1413746a0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
