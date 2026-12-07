#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142550bb0.h"
#define s_1402969b0_34 s_1400016d0_33
#define s_140297620_0 s_1400016d0_33
#define s_1402981b0_0 s_1400016d0_33
#define s_140298410_32 s_1400016d0_33
#define s_1402969b0_33 s_140007c20_0
#define s_140297770_33 s_140007c20_0
#define s_140298410_51 s_14002ca80_1
#define s_140298410_0 s_14002cd70_0
#define s_1402969b0_37 s_14003b350_33
#define s_1402969b0_38 s_14003b350_33
#define s_1402969b0_39 s_140001440_34
#define s_1402969b0_41 s_140001440_32
#define s_1402969b0_42 s_140001440_34
#define s_1402969b0_43 s_14002eb40_45
#define s_1402969b0_44 s_140077fc0_33
#define s_140297770_32 s_140001550_32
#define s_140297770_35 s_140117ee0_0
#define s_140297770_36 s_140026960_0
#define s_140297770_37 s_140003a10_33
#define s_140297770_38 s_140003fc0_33
#define s_1402981b0_32 s_140001550_32
#define s_1402981b0_34 s_1401648f0_32
#define s_1402981b0_35 s_1400044d0_16
#define s_1402981b0_36 s_140001550_33
#define s_1402981b0_37 s_140001550_33
#define s_140298410_33 s_1400095a0_32
#define s_140298410_36 s_14012c050_35
#define s_140298410_37 s_140001550_33
#define s_140298410_38 s_1400095a0_32
#define s_140298410_40 s_14003d350_38
#define s_140298410_41 s_140082520_32
#define s_140298410_42 s_140001440_34
#define s_140298410_45 s_1400095a0_32
#define s_140298410_48 s_14012c050_35
#define s_140298410_49 s_14003d350_38
#define s_140298410_50 s_140060340_1
#define s_140298d00_0 s_1401dda30_0
#define s_140298d00_32 s_1400856c0_33

#define FD_SLOTS_class_1466e4250 FD_SLOTS_class_1466e46c0
struct class_1466e4250_vtbl { FD_SLOTS_class_1466e4250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4250_vtbl) == 1128, "");
#define FD_FIELDS_class_1466e4250 FD_FIELDS_class_1466e46c0
struct class_1466e4250 { union { struct class_1466e4250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e4250 
#ifdef __cplusplus
struct class_1466e4250 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint8_t a5, uint64_t a6); struct class_1466e4250 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e4250) == 1640, "");
struct s_1402969b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_32) == 40, "");
struct s_1402969b0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_35) == 40, "");
struct s_1402969b0_36 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_36) == 92, "");
struct s_1402969b0_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_40) == 168, "");
struct s_1402969b0_45 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_45) == 32, "");
struct s_1402969b0_46 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402969b0_46) == 64, "");
struct s_140297620_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297620_32) == 24, "");
struct s_140297770_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[147];
    uint8_t f0xbb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297770_34) == 188, "");
struct s_1402981b0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402981b0_33) == 376, "");
struct s_1402981b0_38 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[44];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402981b0_38) == 692, "");
struct s_140298410_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_34) == 256, "");
struct s_140298410_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_35) == 40, "");
struct s_140298410_39 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_39) == 341, "");
struct s_140298410_44 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[172];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_44) == 208, "");
struct s_140298410_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_46) == 256, "");
struct s_140298410_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298410_47) == 40, "");
struct s_140298d00_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140298d00_33) == 232, "");
#define s_140298410_43 class_1463e5de0

struct class_146208640;
struct class_146535930;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_1401dda30_0;

extern uint32_t g_147c1cbf0;
extern uint32_t g_147c1cbf4;
extern uint32_t g_147c1cbf8;
extern uint32_t g_147c1cbfc;
extern uint8_t g_149095bd8;
extern uint32_t g_14999b3d4;
extern uint8_t g_149d174d0[];
extern uint8_t g_149d174dc;
extern uint64_t g_149e8d7c0;
extern uint64_t g_14abc3ca8;

int8_t sub_140297600(uint32_t a1, void *a2, int16_t a3);
void sub_140297620(struct s_140297620_0 *a1, float a2, float a3);
void sub_1402981b0(struct s_1402981b0_0 *a1);
void sub_140298410(struct s_140298410_0 *a1, uint16_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10);
void sub_140298d00(struct s_140298d00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
