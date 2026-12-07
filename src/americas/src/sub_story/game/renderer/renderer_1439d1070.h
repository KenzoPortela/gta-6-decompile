#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439d1070_32 s_1439d1070_16
#define s_1439d1240_2 s_1400ff240_0
#define s_1439d1240_33 s_1400bf940_16
#define s_1439d1240_34 s_140007210_32
#define s_1439d13f0_0 s_140001830_35
#define s_1439d13f0_32 s_140001550_32
#define s_1439d13f0_33 s_140003a10_33

struct s_1439d1070_16 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[51];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[200];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d1070_16) == 276, "");
struct s_1439d10c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[36];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[192];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d10c0_0) == 260, "");
struct s_1439d1240_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439d1240_32) == 48, "");

struct s_1439d10c0_0;
struct s_1400ff240_0;
struct s_140001830_35;

extern uint8_t g_149099b80[];
extern uint32_t g_149099bec;
extern uint32_t g_149099c34;
extern uint64_t g_149099c38;

void sub_1439d1070(void);
void sub_1439d10c0(struct s_1439d10c0_0 *a1);
void sub_1439d1240(uint32_t a1, void *a2, struct s_1439d1240_2 *a3);
void sub_1439d13f0(struct s_1439d13f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
