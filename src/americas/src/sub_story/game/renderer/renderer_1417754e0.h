#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1417754e0_33 s_1400016d0_33
#define s_141775e10_1 s_1400016d0_33
#define s_1417754e0_38 s_1404aefe0_0
#define s_141775730_32 s_1417754e0_36
#define s_1417757e0_32 s_1417754e0_36
#define s_141775890_0 s_1417754e0_36
#define s_141775e10_37 s_1417754e0_36
#define s_1417760f0_33 s_1417754e0_36
#define s_1417754e0_37 s_14002dec0_36
#define s_1417754e0_39 s_14001a900_38
#define s_141775e10_32 s_1417757e0_33
#define s_1417758b0_32 s_140001440_32
#define s_1417758b0_34 s_1407d4710_34
#define s_141775b50_32 s_140014c20_0
#define s_141775bd0_32 s_140001440_32
#define s_141775bd0_33 s_14004a9e0_33
#define s_141775bd0_34 s_140061300_0
#define s_141775c60_32 s_140001440_32
#define s_141775c60_33 s_140003c30_33
#define s_141775c60_34 s_140001440_34
#define s_141775d00_32 s_140001440_32
#define s_141775d00_33 s_140013a90_34
#define s_141775d00_36 s_1403e1500_32
#define s_141775d00_37 s_140014c20_0
#define s_141775e10_33 s_14056d9a0_36
#define s_141775e10_35 s_140007210_32
#define s_141775e10_36 s_1400f3720_50
#define s_1417760f0_2 s_1402018a0_1
#define s_1417760f0_32 s_140001440_32
#define s_140240e40_1 s_140219d90_2
#define s_140264ac0_0 s_14004d4a0_0
#define s_145234a80_0 s_1400016d0_33

#define FD_SLOTS_class_1465c4300 FD_SLOTS_class_14647da00
struct class_1465c4300_vtbl { FD_SLOTS_class_1465c4300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4300_vtbl) == 104, "");
#define FD_FIELDS_class_1465c4300 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[16]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1465c4300 { union { struct class_1465c4300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4300 
#ifdef __cplusplus
int32_t vf5(); struct class_1465c4300 * ctor_2(struct class_1465c4370 *a2, void *a3); struct class_1465c4300 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4300) == 72, "");
struct s_1417754e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417754e0_32) == 40, "");
struct s_1417754e0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417754e0_34) == 48, "");
struct s_1417754e0_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417754e0_36) == 108, "");
struct s_1417757e0_33 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417757e0_33) == 72, "");
struct s_1417758b0_33 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417758b0_33) == 1016, "");
struct s_141775b50_0 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[84];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775b50_0) == 184, "");
struct s_141775d00_34 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775d00_34) == 904, "");
struct s_141775d00_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775d00_35) == 144, "");
#define s_141775e10_34 class_1462e6510
#define s_141775730_0 class_1465c4300
#define s_1417757e0_0 class_1465c4300
#define s_141775e10_0 class_1465c4300
#define s_1417760f0_0 class_1465c4300
#define s_1417754e0_35 class_1465c6350

struct class_1465c4300;
struct s_14004dc20_0;
struct s_140240e40_0;
struct s_140219d90_2;
struct s_14004d4a0_0;
struct s_1417754e0_36;
struct s_141775b50_0;
struct s_1400016d0_33;
struct s_1402018a0_1;
struct s_1400016d0_33;

extern uint64_t g_14ab7f720;

void sub_141775730(struct class_1465c4300 *a1, struct s_140264ac0_0 *a2, struct s_14004dc20_0 *a3);
void sub_1417757e0(struct class_1465c4300 *a1, struct s_140264ac0_0 *a2, void *a3);
int8_t sub_141775890(struct s_141775890_0 *a1);
int32_t sub_1417758b0(struct s_14004dc20_0 *a1, int32_t a2);
uint64_t sub_141775ab0(struct s_140240e40_0 *a1, struct s_140240e40_1 *a2);
void sub_141775ae0(struct s_14004dc20_0 *a1, void *a2);
int32_t sub_141775b50(struct s_141775b50_0 *a1, uint32_t a2);
void sub_141775bd0(struct s_14004dc20_0 *a1, void *a2);
void sub_141775c60(struct s_14004dc20_0 *a1, void *a2);
void sub_141775d00(struct s_14004dc20_0 *a1, void *a2);
int32_t sub_141775df0(uint64_t a1);
void sub_141775e10(struct class_1465c4300 *a1, struct s_141775e10_1 *a2, struct s_1417760f0_2 *a3);
int32_t sub_1417760f0(struct class_1465c4300 *a1, struct s_145234a80_0 *a2, struct s_1417760f0_2 *a3);

#ifdef __cplusplus
}
#endif
