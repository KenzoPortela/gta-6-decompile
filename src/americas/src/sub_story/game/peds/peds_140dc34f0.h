#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc34f0_1 s_1400601e0_33

struct s_140dc34f0_32 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc34f0_32) == 7152, "");
struct s_140dc34f0_33 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[72];
    union { uint32_t f0x188_32; float f0x188_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc34f0_33) == 396, "");
struct s_140dc34f0_34 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc34f0_34) == 7152, "");
#define s_140dc34f0_0 class_14638e0a0

#define s_140dc34f0_0 class_14638e0a0
struct class_14638e0a0;
struct s_1400601e0_33;

int32_t sub_140dc34f0(struct s_140dc34f0_0 *a1, struct s_140dc34f0_1 *a2);

#ifdef __cplusplus
}
#endif
