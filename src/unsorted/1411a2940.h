#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a2950_36 s_140004430_0
#define s_1411a2950_70 s_140006660_38
#define s_1411a2950_40 s_140032520_39
#define s_1411a2950_42 s_140032520_39
#define s_1411a2950_44 s_140032520_39
#define s_1411a2950_72 s_140032520_39
#define s_1411a2950_38 s_140032520_50
#define s_1411a2950_2 s_14005a470_37
#define s_1411a2950_32 s_140001550_32
#define s_1411a2950_34 s_140003a10_33
#define s_1411a2950_35 s_1400313f0_36
#define s_1411a2950_37 s_140003a10_33
#define s_1411a2950_39 s_140003a10_33
#define s_1411a2950_41 s_140003a10_33
#define s_1411a2950_43 s_140003a10_33
#define s_1411a2950_45 s_140003a10_33
#define s_1411a2950_46 s_140003a10_33
#define s_1411a2950_48 s_14002eb40_36
#define s_1411a2950_49 s_140003a10_33
#define s_1411a2950_50 s_14002eb40_36
#define s_1411a2950_51 s_140003a10_33
#define s_1411a2950_52 s_140003a10_33
#define s_1411a2950_53 s_14002eb40_36
#define s_1411a2950_54 s_140003a10_33
#define s_1411a2950_55 s_14002eb40_36
#define s_1411a2950_56 s_1402aa5c0_1
#define s_1411a2950_57 s_140003a10_33
#define s_1411a2950_58 s_140003a10_33
#define s_1411a2950_59 s_140003a10_33
#define s_1411a2950_60 s_140064f50_2
#define s_1411a2950_61 s_140003a10_33
#define s_1411a2950_62 s_140064f50_2
#define s_1411a2950_63 s_140003a10_33
#define s_1411a2950_64 s_140064f50_2
#define s_1411a2950_65 s_140003a10_33
#define s_1411a2950_66 s_140064f50_2
#define s_1411a2950_67 s_14005a470_37
#define s_1411a2950_68 s_140003a10_33
#define s_1411a2950_69 s_140003a10_33
#define s_1411a2950_71 s_140003a10_33
#define s_1411a2950_73 s_140003a10_33

struct s_1411a2950_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[29];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[12];
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[18];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[128];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2950_0) == 244, "");
struct s_1411a2950_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2950_1) == 30, "");
struct s_1411a2950_33 {
    uint8_t _pad_0x0[39393];
    uint8_t f0x99e1_8;
    uint8_t f0x99e2_8;
    uint8_t _pad_0x99e3[1125];
    uint64_t f0x9e48_64;
    uint8_t _pad_0x9e50[96];
    uint8_t f0x9eb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2950_33) == 40625, "");
struct s_1411a2950_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a2950_47) == 16, "");

struct s_1411a2950_0;
struct s_1411a2950_1;
struct s_14005a470_37;

extern uint64_t g_148527e68;

void sub_1411a2940(void *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint64_t a5);
void sub_1411a2950(struct s_1411a2950_0 *a1, struct s_1411a2950_1 *a2, struct s_1411a2950_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
