#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140736230_49 s_140007c20_0
#define s_140736230_0 s_14002cd70_0
#define s_140736230_42 s_14002cd70_0
#define s_140736230_65 s_14002cd70_0
#define s_140736230_34 s_14002eb40_47
#define s_140736230_40 s_1402357a0_36
#define s_140736230_1 s_140003c30_33
#define s_140736230_32 s_140001550_32
#define s_140736230_35 s_140003a10_33
#define s_140736230_36 s_140003a10_33
#define s_140736230_37 s_140003a10_33
#define s_140736230_38 s_140038110_0
#define s_140736230_39 s_140003a10_33
#define s_140736230_43 s_140014c60_34
#define s_140736230_44 s_140003a10_33
#define s_140736230_45 s_140003a10_33
#define s_140736230_46 s_140003a10_33
#define s_140736230_47 s_140003a10_33
#define s_140736230_48 s_140003a10_33
#define s_140736230_51 s_140003a10_33
#define s_140736230_52 s_140038110_0
#define s_140736230_53 s_140003a10_33
#define s_140736230_54 s_140003a10_33
#define s_140736230_55 s_140038110_0
#define s_140736230_56 s_140003a10_33
#define s_140736230_57 s_140003a10_33
#define s_140736230_59 s_140007210_32
#define s_140736230_60 s_140003a10_33
#define s_140736230_61 s_140038110_0
#define s_140736230_62 s_140003a10_33
#define s_140736230_63 s_140003a10_33
#define s_140736230_64 s_1400095e0_35
#define s_140736230_66 s_1402b3760_36
#define s_140736230_67 s_140003a10_33
#define s_140736230_68 s_140003a10_33
#define s_140736230_69 s_140003a10_33
#define s_140736230_70 s_1400095e0_35

struct s_140736230_33 {
    uint8_t _pad_0x0[134656];
    uint8_t f0x20e00_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140736230_33) == 134657, "");
struct s_140736230_41 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140736230_41) == 204, "");
struct s_140736230_50 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140736230_50) == 4842, "");
struct s_140736230_58 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[1];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[315];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140736230_58) == 343, "");

struct s_14002cd70_0;
struct s_140003c30_33;

void sub_140736230(struct s_140736230_0 *a1, struct s_140736230_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
