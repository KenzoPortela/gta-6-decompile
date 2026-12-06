#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d7f90_1 s_1408d7e80_3
#define s_1408d7f90_32 s_1408d7f90_16
#define s_1408d7e80_3 s_140658860_1

struct s_1408d7f90_16 {
    uint8_t _pad_0x0[28328];
    union { uint32_t f0x6ea8_32; float f0x6ea8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d7f90_16) == 28332, "");

struct s_140658860_1;

void sub_1408d7f90(uint32_t a1, struct s_1408d7f90_1 *a2);

#ifdef __cplusplus
}
#endif
