#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc5030_32 s_14047a810_16

struct s_140fc5030_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5030_33) == 56, "");
#define s_140fc5030_0 class_1465a8e60

#define s_140fc5030_0 class_1465a8e60
struct class_1465a8e60;

void sub_140fc5030(struct s_140fc5030_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
