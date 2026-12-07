#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453efb60_1 s_14082a570_1
#define s_1453efdf0_1 s_14082a570_1
#define s_1453efb60_33 s_140003340_34
#define s_1453efb60_34 s_140459560_33

struct s_1453efdf0_32 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[40];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453efdf0_32) == 112, "");
#define s_1453efb60_32 class_14626b050
#define s_1453efdf0_0 class_14626b050

struct class_1462b03b0;
struct s_14082a570_1;
#define s_1453efdf0_0 class_14626b050
struct class_14626b050;
struct s_14082a570_1;

int8_t sub_1453efdf0(struct s_1453efdf0_0 *a1, struct s_1453efdf0_1 *a2);

#ifdef __cplusplus
}
#endif
