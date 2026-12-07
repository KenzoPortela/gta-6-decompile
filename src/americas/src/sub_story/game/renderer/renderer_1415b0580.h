#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b0580_35 s_140007c20_0
#define s_1415b10b0_39 s_140007c20_0
#define s_1415b15c0_33 s_14002cd70_0
#define s_1415b15c0_35 s_14002eb40_35
#define s_1415b15c0_34 s_140038650_32
#define s_1415b0580_38 s_1400e24b0_32
#define s_1415b10b0_38 s_1400e24b0_32
#define s_1415b15c0_32 s_1400e24b0_32
#define s_1415b1af0_32 s_1400e24b0_32
#define s_1415b2020_32 s_1400e24b0_32
#define s_1415b0580_32 s_140001550_32
#define s_1415b0580_33 s_140003a10_33
#define s_1415b0580_34 s_1406158f0_35
#define s_1415b0ec0_2 s_1415b0580_37
#define s_1415b10b0_37 s_1415b0580_37
#define s_1415b0580_39 s_14001bfc0_32
#define s_1415b10b0_32 s_140001550_32
#define s_1415b10b0_33 s_140003a10_33
#define s_1415b10b0_34 s_14097b940_34
#define s_1415b10b0_35 s_140003a10_33
#define s_1415b10b0_36 s_1415b0580_36
#define s_1415b1af0_33 s_140001140_32
#define s_1415b1f80_0 s_140822e30_0
#define s_1415b1f80_2 s_14001b8c0_0
#define s_1415b2020_0 s_1400e24b0_2

struct s_1415b0580_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0580_36) == 152, "");
struct s_1415b0580_37 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[84];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[2];
    uint8_t f0xce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0580_37) == 207, "");

struct class_146699e40;
struct class_14669a6e0;
struct s_1415b0580_37;
struct s_140822e30_0;
struct s_14001b8c0_0;
struct s_1400e24b0_2;

void sub_1415b0580(void *a1, void *a2, void *a3);
void sub_1415b0ec0(void *a1, struct class_14669a6e0 *a2, struct s_1415b0ec0_2 *a3);
void *sub_1415b1050(struct class_146699e40 *a1, void *a2, uint8_t a3);
void sub_1415b10b0(void *a1, void *a2);
void sub_1415b15c0(void *a1, void *a2, uint64_t a3);
uint64_t sub_1415b1af0(void *a1, void *a2, void *a3, uint64_t a4);
void sub_1415b1f80(struct s_1415b1f80_0 *a1, void *a2, struct s_1415b1f80_2 *a3);
void sub_1415b2020(struct s_1415b2020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
