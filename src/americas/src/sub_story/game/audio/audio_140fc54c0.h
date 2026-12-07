#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc54c0_0 s_140300240_0
#define s_140fc5520_1 s_140001550_33
#define s_140fc5520_32 s_140049890_33
#define s_140fc5520_34 s_1400b2080_32

struct s_140fc5520_0 {
    uint8_t _pad_0x0[1208];
    union { uint32_t f0x4b8_32; float f0x4b8_f32; };
    uint8_t _pad_0x4bc[84];
    uint8_t f0x510_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5520_0) == 1297, "");
struct s_140fc5520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5520_33) == 36, "");

struct s_140300240_0;
struct s_140fc5520_0;
struct s_140001550_33;

void sub_140fc54c0(struct s_140fc54c0_0 *a1);
void sub_140fc5520(struct s_140fc5520_0 *a1, struct s_140fc5520_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
