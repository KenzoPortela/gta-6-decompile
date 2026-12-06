#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405196a0_0 s_1400016d0_33
#define s_1405198d0_0 s_1400016d0_33
#define s_140519300_0 s_140071fe0_1
#define s_140519300_33 s_1400bd450_32
#define s_140519500_0 s_1401892f0_0
#define s_140519160_0 s_14007cb10_16
#define s_140519300_32 s_140001440_34
#define s_140519300_34 s_140002320_36
#define s_140519300_35 s_140001440_34
#define s_140519500_32 s_140001440_34
#define s_140519500_33 s_140001440_34
#define s_1405196a0_32 s_140001550_32
#define s_1405196a0_33 s_140518cf0_33
#define s_1405196a0_35 s_14003d080_35
#define s_140519860_0 s_1405196a0_35
#define s_140519810_32 s_1400f9050_38
#define s_1405198d0_32 s_140096f50_193
#define s_1405198d0_33 s_1400df830_33
#define s_140519980_32 s_1400ff250_0
#define s_140519ac0_33 s_140519ac0_32
#define s_140519ac0_34 s_140519ac0_32
#define s_140519ac0_35 s_140519ac0_32
#define s_140519ac0_36 s_140519ac0_32
#define s_140519ac0_37 s_140519ac0_32
#define s_140519ac0_38 s_140519ac0_32
#define s_140519ac0_39 s_140519ac0_32
#define s_140519ac0_40 s_140519ac0_32
#define s_140519ac0_41 s_140519ac0_32
#define s_140519ac0_42 s_140519ac0_32
#define s_140519ac0_43 s_140519ac0_32
#define s_140519ac0_44 s_140519ac0_32
#define s_140519ac0_45 s_140519ac0_32
#define s_140519ac0_46 s_140519ac0_32
#define s_140519ac0_47 s_140519ac0_32
#define s_140519ac0_48 s_140519ac0_32
#define s_140519ac0_49 s_140519ac0_32
#define s_14051a380_33 s_14051a380_32
#define s_14051a380_34 s_14051a380_32
#define s_14051a380_35 s_14051a380_32
#define s_14051a380_36 s_14051a380_32
#define s_14051a380_37 s_14051a380_32
#define s_14051a380_38 s_14051a380_32
#define s_14051a380_39 s_14051a380_32
#define s_14051a380_40 s_14051a380_32
#define s_14051a380_41 s_14051a380_32
#define s_14051a380_42 s_14051a380_32
#define s_14051a380_43 s_14051a380_32
#define s_14051a380_44 s_14051a380_32
#define s_14051a380_45 s_14051a380_32
#define s_14051a380_46 s_14051a380_32
#define s_14051a380_47 s_14051a380_32
#define s_14051a380_48 s_14051a380_32
#define s_14051a380_49 s_14051a380_32

struct s_140519130_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[99];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519130_0) == 240, "");
struct s_140519170_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519170_2) == 72, "");
struct s_1405196a0_34 {
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405196a0_34) == 324, "");
struct s_140519980_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519980_0) == 8, "");
struct s_140519980_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[156];
            uint32_t f0x9c_32;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519980_1) == 164, "");
struct s_140519980_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[111];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519980_33) == 132, "");
struct s_140519ac0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140519ac0_32) == 220, "");
struct s_14051a380_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a380_32) == 100, "");

struct s_140519130_0;
struct s_14007cb10_16;
struct s_140519170_2;
struct s_140071fe0_1;
struct s_1401892f0_0;
struct s_1400016d0_33;
struct s_14003d080_35;
struct s_1400016d0_33;
struct s_140519980_0;
struct s_140519980_1;

extern uint32_t g_14927f8ac;
extern uint32_t g_1492def90;
extern uint8_t g_14a9e8acc;

void sub_140519130(struct s_140519130_0 *a1);
int32_t sub_140519160(struct s_140519160_0 *a1);
int32_t sub_140519170(uint8_t a1, uint32_t a2, struct s_140519170_2 *a3);
int32_t sub_1405192e0(void *a1, uint32_t a2);
int32_t sub_140519300(struct s_140519300_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_140519500(struct s_140519500_0 *a1, int32_t a2, struct s_140519980_0 *a3);
int8_t sub_1405196a0(struct s_1405196a0_0 *a1, uint64_t a2, uint8_t a3);
int32_t sub_140519810(uint32_t a1);
void sub_140519860(struct s_140519860_0 *a1);
int32_t sub_140519880(uint32_t a1, uint32_t a2, void *a3, uint8_t a4);
int32_t sub_1405198d0(struct s_1405198d0_0 *a1);
int32_t sub_140519980(struct s_140519980_0 *a1, struct s_140519980_1 *a2);
void sub_140519ac0(void *a1, void *a2, uint64_t a3);
void sub_14051a380(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
