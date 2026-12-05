#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db7a00_1 s_140a7ba40_1
#define s_140db7a00_32 s_14001a900_33

struct s_140db7a00_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7a00_33) == 92, "");

struct s_140a7ba40_1;

int8_t class_1465d6b30__vf4(uint64_t a1, struct s_140db7a00_1 *a2);

#ifdef __cplusplus
}
#endif
