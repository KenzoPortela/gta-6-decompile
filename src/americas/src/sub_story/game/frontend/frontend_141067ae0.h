#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141067ae0_33 s_1400016d0_33
#define s_141067ae0_38 s_14002ca80_1
#define s_141067ae0_37 s_14002cd70_38
#define s_141067ae0_45 s_14002eb40_35
#define s_141067ae0_44 s_140038650_32
#define s_141067ae0_0 s_140047ce0_0
#define s_141067ae0_32 s_140001550_32
#define s_141067ae0_34 s_14006ba10_33
#define s_141067ae0_39 s_1400095a0_32
#define s_141067ae0_42 s_140066dc0_40
#define s_141067ae0_43 s_1401ec2b0_35
#define s_141067ae0_46 s_1404f4210_35
#define s_141067ae0_47 s_140003a10_33
#define s_141067ae0_49 s_140003a10_33
#define s_141067ae0_50 s_140003a10_33
#define s_141067ae0_51 s_1400095a0_32
#define s_141067ae0_54 s_140066dc0_40
#define s_141067ae0_55 s_1401ec2b0_35
#define s_141067ae0_56 s_1404f4210_35
#define s_141067ae0_57 s_14001a900_38
#define s_141067ae0_58 s_140003a10_33
#define s_141067ae0_59 s_140003a10_33

struct s_141067ae0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ae0_40) == 16, "");
struct s_141067ae0_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ae0_41) == 40, "");
struct s_141067ae0_48 {
    uint8_t _pad_0x0[5024];
    uint16_t f0x13a0_16;
    uint16_t f0x13a2_16;
    uint16_t f0x13a4_16;
    uint8_t _pad_0x13a6[146];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ae0_48) == 5185, "");
struct s_141067ae0_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ae0_52) == 16, "");
struct s_141067ae0_53 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ae0_53) == 40, "");
#define s_141067ae0_36 class_146208640
#define s_141067ae0_35 class_146544f20

struct s_140047ce0_0;

int8_t sub_141067ae0(struct s_141067ae0_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
