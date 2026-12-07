#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141795040_1 s_140847c00_0
#define s_140847c00_0 s_140196350_32

struct s_141795040_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141795040_32) == 108, "");
#define s_141795040_0 class_14626b050

#define s_141795040_0 class_14626b050
struct class_14626b050;
struct s_140196350_32;

int32_t sub_141795040(struct s_141795040_0 *a1, struct s_141795040_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
