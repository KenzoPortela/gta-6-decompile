#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d9ff0_0 s_14002ca80_1
#define s_1406d9ff0_16 s_14002eb40_35
#define s_1406d9ff0_34 s_1401037d0_1

struct s_1406d9ff0_33 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d9ff0_33) == 156, "");
#define s_1406d9ff0_32 class_146622850

struct s_14002ca80_1;
struct s_14002eb40_35;

struct s_1406d9ff0_16 *sub_1406d9ff0(struct s_1406d9ff0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
