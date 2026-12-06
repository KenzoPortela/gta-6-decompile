#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a827b0_36 s_14002ca80_1
#define s_140a827b0_0 s_14002cd70_0
#define s_140a827b0_1 s_14002eb40_35
#define s_140a827b0_35 s_140065f80_16
#define s_140a827b0_37 s_140004850_16

struct s_140a827b0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[57];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[1];
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[5];
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a827b0_2) == 112, "");
struct s_140a827b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a827b0_32) == 24, "");
struct s_140a827b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a827b0_33) == 40, "");
struct s_140a827b0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a827b0_34) == 168, "");

struct class_14667b360;
struct s_14002cd70_0;
struct s_140a827b0_2;

void sub_140a827b0(struct s_140a827b0_0 *a1, struct class_14667b360 *a2, struct s_140a827b0_2 *a3, void *a4);
int8_t sub_140a828e0(uint64_t a1);
int32_t sub_140a828f0(uint32_t a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
