#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141116720_0 s_140524950_0
#define s_141116720_34 s_140002320_36

struct s_141116720_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[212];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116720_32) == 224, "");
struct s_141116720_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[212];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116720_33) == 224, "");

struct s_140524950_0;

extern uint32_t g_14abb3358;

void sub_141116720(struct s_141116720_0 *a1);

#ifdef __cplusplus
}
#endif
