#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c907b0_0 s_140c90760_0
#define s_140c90760_32 s_14005d3e0_34
#define s_140c907b0_32 s_14042b530_32
#define s_140c90970_32 s_140003a10_33

struct s_140c905c0_0 {
    uint8_t _pad_0x0[912];
    uint32_t f0x390_32;
    uint8_t _pad_0x394[1];
    uint8_t f0x395_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c905c0_0) == 918, "");
struct s_140c90760_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90760_0) == 40, "");
struct s_140c90970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90970_0) == 24, "");
struct s_140c90970_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c90970_33) == 48, "");

struct s_140c905c0_0;
struct s_140c90760_0;
struct s_140c90760_0;
struct s_140c90970_0;

int32_t sub_140c905c0(struct s_140c905c0_0 *a1);
int8_t sub_140c90760(struct s_140c90760_0 *a1);
void sub_140c907b0(struct s_140c907b0_0 *a1, uint8_t a2);
int32_t sub_140c90880(void *a1);
uint32_t sub_140c908d0(void *a1);
int32_t sub_140c90970(struct s_140c90970_0 *a1);

#ifdef __cplusplus
}
#endif
