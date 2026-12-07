#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_140fa3070_32 s_1400016d0_33
#define s_140fa3270_1 s_1400016d0_33
#define s_140fa33f0_0 s_1400016d0_33
#define s_140fa34a0_0 s_1400016d0_33
#define s_140fa34f0_0 s_1400016d0_33
#define s_140fa36e0_0 s_1400016d0_33
#define s_140fa37c0_32 s_1400016d0_33
#define s_140fa39a0_0 s_1400016d0_33
#define s_140fa3a70_0 s_1400016d0_33
#define s_140fa3a70_1 s_1400016d0_33
#define s_140fa3a70_32 s_1400016d0_33
#define s_140fa3c40_1 s_1400016d0_33
#define s_140fa34f0_32 s_1403f1440_33
#define s_140fa3590_32 s_140082520_32
#define s_140fa35c0_32 s_14025d7f0_35
#define s_140fa36e0_32 s_140001440_32
#define s_140fa36e0_33 s_140050480_35
#define s_140fa36e0_34 s_140069d60_32
#define s_140fa36e0_36 s_14005feb0_0
#define s_140fa39a0_32 s_1403f1440_33
#define s_140fa39a0_33 s_140002320_36
#define s_140fa3a70_33 s_14041ab70_35
#define s_140fa3a70_38 s_140b2f780_2
#define s_140fa3c40_32 s_140001440_32
#define s_140fa3c40_33 s_140115030_32
#define s_140fa3c40_35 s_140057c80_38
#define s_140fa3c40_36 s_1402f12b0_32
#define s_140fa3e20_1 s_14003d350_38
#define s_140fa3e20_32 s_1400019e0_34
#define s_144fcdf80_0 s_1400016d0_33

#define FD_SLOTS_class_1466abff0 FD_SLOTS_class_1466c1a00
struct class_1466abff0_vtbl { FD_SLOTS_class_1466abff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466abff0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466abff0 FD_FIELDS_class_1466c1a00
struct class_1466abff0 { union { struct class_1466abff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466abff0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_1466abff0 * ctor(struct s_14003d350_38 *a2, uint8_t a3); struct class_1466abff0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466abff0) == 2936, "");
struct s_140fa33f0_32 {
    uint8_t _pad_0x0[45638];
    uint8_t f0xb246_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa33f0_32) == 45639, "");
struct s_140fa34a0_32 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34581];
    uint8_t f0xb271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa34a0_32) == 45682, "");
struct s_140fa35c0_33 {
    uint8_t _pad_0x0[724];
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[8];
    uint32_t f0x2e0_32;
    uint8_t f0x2e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa35c0_33) == 741, "");
struct s_140fa36e0_35 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34392];
    uint32_t f0xb1b4_32;
    uint32_t f0xb1b8_32;
    uint8_t _pad_0xb1bc[135];
    uint8_t f0xb243_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa36e0_35) == 45636, "");
struct s_140fa3a70_34 {
    uint8_t _pad_0x0[10936];
    uint64_t f0x2ab8_64;
    uint8_t _pad_0x2ac0[34556];
    uint32_t f0xb1bc_32;
    uint8_t _pad_0xb1c0[129];
    uint8_t f0xb241_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3a70_34) == 45634, "");
struct s_140fa3a70_35 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3a70_35) == 24, "");
struct s_140fa3a70_36 {
    uint8_t _pad_0x0[67];
    uint8_t f0x43_8;
    uint8_t _pad_0x44[2];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3a70_36) == 71, "");
struct s_140fa3a70_37 {
    uint8_t _pad_0x0[1704];
    uint32_t f0x6a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3a70_37) == 1708, "");
struct s_140fa3c40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3c40_34) == 24, "");
struct s_140fa3c40_37 {
    uint8_t _pad_0x0[6116];
    uint32_t f0x17e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3c40_37) == 6120, "");
#define s_140fa3270_0 class_1466abb60
#define s_140fa3440_0 class_1466abb60
#define s_140fa35c0_0 class_1466abb60
#define s_140fa37c0_0 class_1466abb60

struct class_1466abb60;
struct class_1466abff0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_1400016d0_33;

extern const uint8_t g_1466abff0[];
extern uint32_t g_14a01aff8;
extern uint32_t g_14a01b020;
extern uint32_t g_14a01b030;
extern uint8_t g_14a01b048[];
extern uint8_t g_14a01b074[];
extern uint8_t g_14a01b07c[];

void sub_140fa3270(struct class_1466abb60 *a1, struct s_140fa3270_1 *a2);
int32_t sub_140fa33f0(struct s_140fa33f0_0 *a1, uint8_t a2);
int32_t sub_140fa3440(struct class_1466abb60 *a1);
int8_t sub_140fa34a0(struct s_140fa34a0_0 *a1);
int8_t sub_140fa34f0(struct s_140fa34f0_0 *a1, uint8_t a2);
int32_t sub_140fa3590(struct s_140fa39a0_0 *a1);
void sub_140fa35c0(struct class_1466abb60 *a1, uint32_t a2);
void sub_140fa3680(uint8_t a1, uint64_t a2);
int32_t sub_140fa36b0(uint8_t a1, uint8_t a2);
int8_t sub_140fa36e0(struct s_140fa36e0_0 *a1, uint8_t a2);
int32_t sub_140fa37c0(struct class_1466abb60 *a1);
void sub_140fa3960(void *a1, struct s_140fa39a0_0 *a2);
uint64_t sub_140fa39a0(struct s_140fa39a0_0 *a1);
uint64_t sub_140fa3a60(struct s_144fcdf80_0 *a1);
int32_t sub_140fa3a70(struct s_140fa3a70_0 *a1, struct s_140fa3a70_1 *a2);
void sub_140fa3c40(struct class_1466abb60 *a1, struct s_140fa3c40_1 *a2);

#ifdef __cplusplus
}
#endif
