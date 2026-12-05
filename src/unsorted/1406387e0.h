#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406387e0_0 s_140005030_32
#define s_1406387e0_32 s_140001550_32
#define s_1406387e0_33 s_140003a10_33
#define s_1406387e0_34 s_14001a000_35
#define s_1406387e0_35 s_140003a10_33
#define s_140638940_1 s_140057c80_38

struct s_140638940_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[8];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[8];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140638940_0) == 180, "");

struct s_140005030_32;
struct s_140638940_0;
struct s_140057c80_38;

extern uint8_t g_14ab56210[];
extern uint8_t g_14ab56388[];

void sub_1406387e0(struct s_1406387e0_0 *a1);
void sub_140638940(struct s_140638940_0 *a1, struct s_140638940_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
