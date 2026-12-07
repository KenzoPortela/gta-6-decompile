#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1440e8ea0_32 s_1400016d0_33
#define s_1440e8ea0_33 s_1400016d0_33
#define s_1440e8ff0_32 s_1400016d0_33
#define s_1440e8ff0_33 s_1400016d0_33
#define s_1440e9490_0 s_1400016d0_33
#define s_1440e9660_32 s_1400016d0_33
#define s_1440e9d40_32 s_1400016d0_33
#define s_1440e9d40_34 s_1400016d0_33
#define s_1440ea1e0_32 s_1400016d0_33
#define s_1440ea1e0_34 s_1400016d0_33
#define s_1440ea580_32 s_1400016d0_33
#define s_1440ea580_34 s_1400016d0_33
#define s_1440ea870_0 s_1400016d0_33
#define s_1440eaa60_32 s_1400016d0_33
#define s_1440e9360_34 s_14002cb00_35
#define s_1440e9d40_35 s_14002fc40_0
#define s_1440e9660_36 s_141081720_0
#define s_1440e8dc0_32 s_140080cb0_32
#define s_1440e8ea0_34 s_14031c2f0_32
#define s_1440e8ff0_35 s_140047cc0_0
#define s_1440e8ff0_36 s_140b89ff0_32
#define s_1440e9360_33 s_140001440_34
#define s_1440e9490_32 s_1401e0b30_0
#define s_1440e9490_33 s_1402fa200_33
#define s_1440e9660_35 s_14025f720_0
#define s_1440ea1b0_33 s_1402ed250_34
#define s_1440ea1e0_35 s_140150220_38
#define s_1440ea1e0_36 s_1400b2080_32
#define s_1440ea580_35 s_140150220_38
#define s_1440ea870_32 s_1401e0b30_0
#define s_1440ea870_33 s_140061300_0
#define s_1440ea940_32 s_140001440_32
#define s_1440eaa60_33 s_140061300_0
#define s_1408a52a0_0 s_1400016d0_33

#define FD_SLOTS_class_1466a9bc0 FD_SLOTS_class_1463fa7c0
struct class_1466a9bc0_vtbl { FD_SLOTS_class_1466a9bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a9bc0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466a9bc0 FD_FIELDS_class_1463fa7c0
struct class_1466a9bc0 { union { struct class_1466a9bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a9bc0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466a9bc0 * ctor(); struct class_1466a9bc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a9bc0) == 2936, "");
struct s_1440e8ff0_34 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e8ff0_34) == 160, "");
struct s_1440e9360_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[76];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e9360_32) == 172, "");
struct s_1440e9660_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e9660_33) == 88, "");
struct s_1440e9660_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[630];
    uint16_t f0x2cbc_16;
    uint8_t f0x2cbe_8;
    uint8_t _pad_0x2cbf[473];
    uint16_t f0x2e98_16;
    uint8_t f0x2e9a_8;
    uint8_t _pad_0x2e9b[53];
    uint16_t f0x2ed0_16;
    uint8_t f0x2ed2_8;
    uint8_t _pad_0x2ed3[1];
    uint16_t f0x2ed4_16;
    uint8_t f0x2ed6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e9660_34) == 11991, "");
struct s_1440e9d40_33 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e9d40_33) == 196, "");
struct s_1440ea1b0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ea1b0_32) == 88, "");
struct s_1440ea1e0_33 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[185];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[3];
    uint8_t f0x161_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ea1e0_33) == 354, "");
struct s_1440ea580_33 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ea580_33) == 140, "");
#define s_1440e8e50_0 class_1465a6a30
#define s_1440e8ea0_0 class_1465a6a30
#define s_1440e8ff0_0 class_1465a6a30
#define s_1440e9660_0 class_1465a6a30
#define s_1440e9d40_0 class_1465a6a30
#define s_1440ea1e0_0 class_1465a6a30
#define s_1440ea580_0 class_1465a6a30
#define s_1440eaa60_0 class_1465a6a30
#define s_1440e8bd0_32 class_146628a10
#define s_1440e8ca0_32 class_146628a10
#define s_1440e8ea0_35 class_146628a10
#define s_1440ea970_32 class_146628a10
#define s_1440ea7c0_32 class_1466a9750

struct class_1465a6a30;
struct s_1400016d0_33;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1465a6a30[];
extern const uint8_t g_1465a6f34[];
extern uint32_t g_149fefe90;
extern uint32_t g_149fefe94;

void sub_1440e8e50(struct class_1465a6a30 *a1);
void sub_1440e8ea0(struct class_1465a6a30 *a1);
int32_t sub_1440e8ff0(struct class_1465a6a30 *a1);
void sub_1440e9360(uint32_t a1);
void sub_1440e9490(struct s_1440e9490_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5);
void sub_1440e9660(struct class_1465a6a30 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_1440e9d40(struct class_1465a6a30 *a1, uint128_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6);
int8_t sub_1440ea1b0(uint32_t a1);
void sub_1440ea1e0(struct class_1465a6a30 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
uint128_t sub_1440ea450(uint32_t a1, void *a2, uint8_t a3);
void sub_1440ea580(struct class_1465a6a30 *a1, void *a2);
float sub_1440ea6a0(uint128_t a1, float a2, uint128_t a3);
float sub_1440ea760(uint128_t a1);
void sub_1440ea7c0(struct s_1408a52a0_0 *a1, void *a2);
void sub_1440ea870(struct s_1440ea870_0 *a1);
uint64_t sub_1440ea940(void *a1);
void sub_1440ea970(void *a1);
void sub_1440eaa60(struct class_1465a6a30 *a1);

#ifdef __cplusplus
}
#endif
