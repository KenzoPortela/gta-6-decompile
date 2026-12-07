#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#define s_1430a66a0_32 s_1400016d0_33
#define s_1430a6750_32 s_1400016d0_33
#define s_1430a7270_32 s_1400016d0_33
#define s_1430a7710_32 s_1400016d0_33
#define s_1430a6750_36 s_14002cd70_0
#define s_1430a66a0_34 s_1404de0d0_0
#define s_1430a71b0_32 s_1404de0d0_0
#define s_1430a7560_1 s_140679050_1
#define s_1430a7270_0 s_14067ec80_0
#define s_1430a6570_32 s_14130d000_32
#define s_1430a66a0_33 s_14130d000_32
#define s_1430a71b0_16 s_14130d000_32
#define s_1430a6570_33 s_14130d000_33
#define s_1430a59f0_32 s_140001440_32
#define s_1430a5fc0_32 s_1430a59f0_32
#define s_1430a59f0_33 s_140019090_34
#define s_1430a5ce0_32 s_140003340_36
#define s_1430a6040_32 s_140003340_36
#define s_1430a6420_32 s_140001550_32
#define s_1430a6420_33 s_140001440_32
#define s_1430a6420_36 s_140003a10_33
#define s_1430a6420_37 s_14001a900_33
#define s_1430a6750_34 s_140003340_34
#define s_1430a7270_33 s_14040ca90_36
#define s_1430a7270_34 s_140003340_36
#define s_1430a74a0_32 s_14013b010_35
#define s_1430a74a0_33 s_140001440_32
#define s_1430a75e0_32 s_1430a74a0_33
#define s_1430a7710_34 s_14001a900_33
#define s_140679520_1 s_140679050_1

#define FD_SLOTS_class_1463c3640 FD_SLOTS_class_1463c2af0
struct class_1463c3640_vtbl { FD_SLOTS_class_1463c3640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c3640_vtbl) == 1440, "");
#define FD_SLOTS_class_1463c4180 FD_SLOTS_class_1463c3640
struct class_1463c4180_vtbl { FD_SLOTS_class_1463c4180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c4180_vtbl) == 1440, "");
#define FD_SLOTS_class_1463c5810 FD_SLOTS_class_1463c3640
struct class_1463c5810_vtbl { FD_SLOTS_class_1463c5810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c5810_vtbl) == 1440, "");
#define FD_FIELDS_class_1463c3640 FD_FIELDS_class_1463c2af0
struct class_1463c3640 { union { struct class_1463c3640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c3640 
#ifdef __cplusplus
int8_t vf21(); struct class_1463c3640 * ctor(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c3640) == 2974, "");
#define FD_FIELDS_class_1463c4180 FD_FIELDS_class_1463c3640
struct class_1463c4180 { union { struct class_1463c4180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c4180 
#ifdef __cplusplus
int32_t vf166(struct s_140679050_1 *a2); int32_t vf27(int32_t a2, uint32_t a3); struct class_1463c4180 * ctor(uint64_t a2, uint64_t a3); struct class_1463c4180 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c4180) == 2974, "");
#define FD_FIELDS_class_1463c5810 FD_FIELDS_class_1463c3640
struct class_1463c5810 { union { struct class_1463c5810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c5810 
#ifdef __cplusplus
int32_t vf166(struct s_140679050_1 *a2); int32_t vf27(int32_t a2, uint32_t a3); int8_t vf21(); struct class_1463c5810 * ctor(uint64_t a2, uint64_t a3); struct class_1463c5810 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c5810) == 2974, "");
struct s_1430a6420_34 {
    uint8_t _pad_0x0[10176];
    uint64_t f0x27c0_64;
    uint64_t f0x27c8_64;
    uint64_t f0x27d0_64;
    uint8_t _pad_0x27d8[15248];
    uint32_t f0x6368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a6420_34) == 25452, "");
struct s_1430a6420_35 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[389];
    uint8_t f0x1b9_8;
    uint8_t _pad_0x1ba[26];
    uint8_t f0x1d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a6420_35) == 469, "");
struct s_1430a6750_33 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
    uint8_t _pad_0x28e0[48];
    uint32_t f0x2910_32;
    uint32_t f0x2914_32;
    uint8_t _pad_0x2918[80];
    union { uint32_t f0x2968_32; float f0x2968_f32; };
    uint8_t _pad_0x296c[28];
    uint32_t f0x2988_32;
    uint8_t _pad_0x298c[4];
    union { uint32_t f0x2990_32; float f0x2990_f32; };
    uint8_t _pad_0x2994[44];
    uint32_t f0x29c0_32;
    uint32_t f0x29c4_32;
    uint8_t _pad_0x29c8[8];
    uint32_t f0x29d0_32;
    uint8_t _pad_0x29d4[12];
    uint32_t f0x29e0_32;
    uint32_t f0x29e4_32;
    uint8_t _pad_0x29e8[14550];
    uint8_t f0x62be_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a6750_33) == 25279, "");
struct s_1430a71b0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[728];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[40];
    uint8_t f0x30c_8;
    uint8_t _pad_0x30d[35];
    uint8_t f0x330_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a71b0_33) == 817, "");
struct s_1430a71b0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a71b0_34) == 80, "");
struct s_1430a7710_16 {
    uint8_t _pad_0x0[10456];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a7710_16) == 10464, "");
struct s_1430a7710_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[10340];
    uint64_t f0x28d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a7710_33) == 10464, "");
#define s_1430a59f0_0 class_1463c4180
#define s_1430a6120_0 class_1463c4180
#define s_1430a6570_0 class_1463c5260
#define s_1430a66a0_0 class_1463c5260
#define s_1430a6750_0 class_1463c5260
#define s_1430a71b0_0 class_1463c5260
#define s_1430a75e0_0 class_1463c5810
#define s_1430a7710_0 class_1463ca1c0
#define s_1430a6750_35 class_14653e240
#define s_1430a5c40_32 class_146628a10
#define s_1430a5d90_32 class_146628a10
#define s_1430a5eb0_32 class_146628a10
#define s_1430a61a0_32 class_146628a10
#define s_1430a6290_32 class_146628a10
#define s_1430a6380_32 class_146628a10
#define s_1430a7400_32 class_146628a10
#define s_1430a59f0_34 class_14667eb80

struct class_1463c2af0;
struct class_1463c3640;
struct class_1463c3be0;
struct class_1463c4180;
struct class_1463c4720;
struct class_1463c4cc0;
struct class_1463c5260;
struct class_1463c5810;
struct s_140679050_1;
struct s_14067ec80_0;
struct s_140679050_1;

extern const uint8_t g_1463c3640[];
extern const uint8_t g_1463c4180[];
extern const uint8_t g_1463c5810[];

int8_t class_1463c3640__vf1(uint64_t a1, uint32_t a2);
void *sub_1430a5970(uint64_t a1, void *a2);
int8_t sub_1430a59f0(struct class_1463c3640 *a1);
uint64_t sub_1430a5bb0(float a1, float a2, float a3);
int8_t class_1463c3be0__vf1(uint64_t a1, uint32_t a2);
void *class_1463c3be0__vf2(uint64_t a1, void *a2);
int8_t sub_1430a5ce0(uint32_t a1);
struct class_1463c2af0 *sub_1430a5d90(struct class_1463c2af0 *a1, uint32_t a2);
int8_t class_1463c4180__vf1(uint64_t a1, int32_t a2);
void *class_1463c4180__vf2(uint64_t a1, void *a2);
int32_t sub_1430a6040(uint32_t a1, uint32_t a2);
int32_t sub_1430a60a0(struct class_1463c4180 *a1);
int8_t sub_1430a60f0(struct class_1463c4180 *a1);
void sub_1430a6110(struct class_1463c4180 *a1);
void sub_1430a6120(struct class_1463c4180 *a1);
int8_t class_1463c4720__vf1(uint64_t a1, int32_t a2);
void *class_1463c4720__vf2(uint64_t a1, void *a2);
void *sub_1430a6190(uint64_t a1, void *a2);
int8_t class_1463c4cc0__vf1(uint64_t a1, int32_t a2);
int8_t class_1463c5260__vf1(uint64_t a1, uint32_t a2);
void *sub_1430a6370(uint64_t a1, void *a2);
void sub_1430a6570(struct class_1463c5260 *a1);
void sub_1430a6690(struct class_1463c5260 *a1);
void sub_1430a66a0(struct class_1463c5260 *a1);
void sub_1430a6750(struct class_1463c5260 *a1);
void sub_1430a71b0(struct class_1463c5260 *a1);
int8_t sub_1430a7270(struct s_1430a7270_0 *a1);
int8_t class_1463c5810__vf1(uint64_t a1, uint32_t a2);
void *class_1463c5810__vf2(uint64_t a1, void *a2);
int8_t sub_1430a75e0(struct class_1463c5810 *a1, uint32_t a2);
int32_t sub_1430a7670(struct class_1463c5810 *a1);
int8_t sub_1430a76c0(struct class_1463c5810 *a1);
void sub_1430a76f0(struct class_1463c5810 *a1);
void sub_1430a7710(struct class_1463c5810 *a1);

#ifdef __cplusplus
}
#endif
