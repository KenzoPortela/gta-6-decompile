#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077e450_32 s_140001550_32
#define s_14077e570_32 s_140040ec0_34
#define s_14077e570_33 s_14002cd70_41
#define s_14077e570_34 s_14031b360_33
#define s_14077e570_35 s_140003340_34
#define s_14077e570_36 s_1400095a0_32
#define s_1411a7720_0 s_1407800a0_0
#define s_1453c0990_0 s_140095710_0
#define s_1453c0990_3 s_140055dd0_32

struct s_14077e450_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e450_33) == 233, "");
struct s_14077e450_34 {
    uint8_t _pad_0x0[4520];
    uint64_t f0x11a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e450_34) == 4528, "");
struct s_14077e560_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[82];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[5];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[16];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[74];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e560_2) == 323, "");
struct s_14077e570_2 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e570_2) == 168, "");

struct s_14077e560_2;
struct s_14077e570_2;
struct s_1407800a0_0;
struct s_1407800a0_0;
struct s_140095710_0;
struct s_140055dd0_32;

uint64_t sub_14077e450(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, uint64_t a3, struct s_14077e560_2 *a4, uint64_t a5);
int32_t sub_14077e560(struct s_1453c0990_0 *a1, struct s_1407800a0_0 *a2, struct s_14077e560_2 *a3, struct s_1453c0990_3 *a4);
int32_t sub_14077e570(void *a1, struct s_1411a7720_0 *a2, struct s_14077e570_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
