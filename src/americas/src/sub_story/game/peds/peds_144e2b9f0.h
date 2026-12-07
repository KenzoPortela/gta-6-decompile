#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e2b9f0_32 s_140007c20_0
#define s_144e2c210_0 s_140007c20_0
#define s_144e2c4e0_0 s_140007c20_0
#define s_144e2b9f0_0 s_14002cd70_0
#define s_144e2b9f0_33 s_14002cd70_0
#define s_144e2b9f0_35 s_1405d23d0_33
#define s_144e2b9f0_2 s_140057c80_38
#define s_144e2c210_1 s_144e2b9f0_2
#define s_144e2b9f0_34 s_140004ce0_1
#define s_144e2b9f0_36 s_14002cb00_32
#define s_144e2b9f0_37 s_14062a410_0
#define s_144e2b9f0_38 s_140004ce0_1
#define s_144e2b9f0_40 s_1408ce440_33
#define s_144e2b9f0_41 s_1408ce440_33
#define s_144e2b9f0_43 s_140150220_1
#define s_144e2b9f0_46 s_140150220_1
#define s_144e2b9f0_47 s_140a65b60_34
#define s_144e2b9f0_48 s_140127870_32
#define s_144e2b9f0_49 s_141648f60_62
#define s_144e2b9f0_52 s_141648f60_62
#define s_144e2b9f0_54 s_140127870_32
#define s_144e2b9f0_59 s_144e2b9f0_56
#define s_144e2c210_32 s_1403c9200_33

struct s_144e2b9f0_42 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[188];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_42) == 464, "");
struct s_144e2b9f0_44 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_44) == 1168, "");
struct s_144e2b9f0_45 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[188];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[664];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[8];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[32];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_45) == 1192, "");
struct s_144e2b9f0_51 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_51) == 264, "");
struct s_144e2b9f0_55 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_55) == 1136, "");
struct s_144e2b9f0_56 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_56) == 264, "");
struct s_144e2b9f0_57 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_57) == 1192, "");
struct s_144e2b9f0_58 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_58) == 1136, "");
struct s_144e2b9f0_60 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2b9f0_60) == 1192, "");
#define s_144e2b9f0_39 class_146699e40
#define s_144e2b9f0_50 class_146699e40
#define s_144e2b9f0_53 class_146699e40

#define s_144da5a50_0 class_146699e40
struct class_146699e40;
struct s_14002cd70_0;
struct s_140057c80_38;
struct s_140007c20_0;
struct s_140057c80_38;
struct s_140007c20_0;

void sub_144e2b9f0(struct s_144e2b9f0_0 *a1, uint32_t a2, struct s_144e2b9f0_2 *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7);
int32_t sub_144e2c200(struct s_144da5a50_0 *a1, int32_t a2);
void sub_144e2c210(struct s_144e2c210_0 *a1, struct s_144e2c210_1 *a2);
void sub_144e2c4b0(void *a1, void *a2, uint32_t a3, uint8_t a4, uint16_t a5);
int8_t sub_144e2c4e0(struct s_144e2c4e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
