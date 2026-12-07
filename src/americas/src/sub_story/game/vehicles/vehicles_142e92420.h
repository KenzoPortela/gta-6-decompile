#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e92580_0 s_1400016d0_33
#define s_142e92580_1 s_1400016d0_33
#define s_142e92580_32 s_14002cd70_0
#define s_142e92580_39 s_14002eb40_47
#define s_142e92420_0 s_140341340_1
#define s_142e92420_33 s_141d514d0_1
#define s_142e92420_32 s_1400095a0_32
#define s_142e92580_33 s_140001550_32
#define s_142e92580_35 s_1400b87a0_0
#define s_142e92580_36 s_140003a10_33
#define s_142e92580_37 s_140064630_40
#define s_142e92580_38 s_140003a10_33
#define s_142e92580_40 s_140003a10_33
#define s_142e92580_41 s_140003a10_33
#define s_142e92580_42 s_1400095e0_35
#define s_142e92580_43 s_140003a10_33
#define s_142e92580_44 s_140003a10_33
#define s_142e92580_45 s_140003a10_33
#define s_142e92580_46 s_140003a10_33
#define s_142e92580_47 s_140003a10_33
#define s_142e92580_48 s_140038110_0
#define s_142e92580_49 s_140003a10_33
#define s_142e92580_50 s_140003a10_33
#define s_142e92580_51 s_140003a10_33
#define s_142e92580_52 s_140003a10_33
#define s_142e92580_53 s_140096f50_160
#define s_142e92580_56 s_1408c1cd0_41
#define s_142e92580_57 s_141366800_34
#define s_142e92580_58 s_1400095a0_32
#define s_142e92580_64 s_1400095a0_32
#define s_14016a100_1 s_1400016d0_33

struct s_142e92580_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1192];
    uint32_t f0x4d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_34) == 1244, "");
struct s_142e92580_54 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_54) == 16, "");
struct s_142e92580_55 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_55) == 40, "");
struct s_142e92580_59 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_59) == 16, "");
struct s_142e92580_60 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_60) == 40, "");
struct s_142e92580_61 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_61) == 156, "");
struct s_142e92580_62 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_62) == 16, "");
struct s_142e92580_63 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e92580_63) == 40, "");

struct s_1400016d0_33;
struct s_140341340_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_142e92420(struct s_142e92420_0 *a1, struct s_14016a100_1 *a2);
int32_t sub_142e92580(struct s_142e92580_0 *a1, struct s_142e92580_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
