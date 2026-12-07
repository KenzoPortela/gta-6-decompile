#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143394e70_32 s_140001550_32
#define s_143394e70_33 s_140003a10_33
#define s_143394e70_34 s_14001a000_35
#define s_143394e70_35 s_140003a10_33
#define s_143394e70_36 s_140003a10_33
#define s_143394e70_37 s_140003a10_33
#define s_143394e70_38 s_140003a10_33
#define s_143394e70_39 s_140003a10_33
#define s_143394e70_40 s_1400461f0_38
#define s_143394e70_41 s_140003a10_33
#define s_143394e70_42 s_140003a10_33

struct s_143394e70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143394e70_0) == 60, "");

struct s_143394e70_0;

void sub_143394e70(struct s_143394e70_0 *a1);

#ifdef __cplusplus
}
#endif
