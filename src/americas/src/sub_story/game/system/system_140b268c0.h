#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_140b268c0_32 s_1400016d0_33
#define s_140b26900_1 s_1400016d0_33
#define s_140b26a70_0 s_1400016d0_33
#define s_140b26c20_0 s_14006d0b0_0
#define s_140b26b50_2 s_1407498f0_2
#define s_140b268c0_33 s_1400778c0_32
#define s_140b26900_2 s_140052c00_37
#define s_140b26900_33 s_140001440_32
#define s_140b26900_34 s_1400525e0_33
#define s_140b26a10_32 s_1401ff050_33
#define s_140b26a70_33 s_140001440_32
#define s_140b26b50_0 s_140749930_0
#define s_140b26bc0_0 s_140749930_0
#define s_140b26c80_32 s_140001440_32
#define s_140b26d30_32 s_140001440_32
#define s_140b26dc0_0 s_14008e140_35
#define s_140b26dc0_1 s_14003d350_38
#define s_140b26dc0_32 s_1400019e0_34
#define s_140b26dc0_33 s_140001440_34
#define s_1407498f0_2 s_140060340_1

#define FD_SLOTS_class_146669e00 FD_SLOTS_class_1463fa7c0
struct class_146669e00_vtbl { FD_SLOTS_class_146669e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146669e00_vtbl) == 1056, "");
#define FD_FIELDS_class_146669e00 FD_FIELDS_class_1463fa7c0
struct class_146669e00 { union { struct class_146669e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146669e00 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf14(); int8_t vf21(); int8_t vf95(); struct class_146669e00 * ctor(uint32_t a2, struct s_1404e9720_34 *a3, float a4); struct class_146669e00 * deleting_dtor(uint32_t a2); struct class_146669e00 * vf4(); void vf31(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146669e00) == 2936, "");
struct s_140b26900_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b26900_32) == 2208, "");
struct s_140b26a70_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b26a70_32) == 2208, "");
struct s_140b26c80_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[200];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[1];
    uint8_t f0xe5_8;
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b26c80_1) == 231, "");
#define s_140b26900_0 class_1463ca1c0
#define s_140b26c80_0 class_1463ca1c0

struct class_146669e00;
struct s_1400016d0_33;
struct s_140052c00_37;
struct s_1400016d0_33;
struct s_140749930_0;
struct s_140060340_1;
struct s_140749930_0;
struct s_14006d0b0_0;
struct s_140b26c80_1;
struct s_14008e140_35;
struct s_14003d350_38;

extern const uint8_t g_146544b98[];

void sub_140b26900(struct class_146669e00 *a1, struct s_140b26900_1 *a2, struct s_140b26900_2 *a3, uint32_t a4);
int8_t sub_140b26a10(uint32_t a1);
uint64_t sub_140b26a60(struct s_140b26a70_0 *a1, int32_t a2);
void *sub_140b26a70(struct s_140b26a70_0 *a1, int32_t a2);
void sub_140b26b50(struct s_140b26b50_0 *a1, uint32_t a2, struct s_140b26b50_2 *a3);
int32_t sub_140b26bc0(struct s_140b26bc0_0 *a1, uint32_t a2);
void *sub_140b26c20(struct s_140b26c20_0 *a1);
void sub_140b26c80(struct class_146669e00 *a1, struct s_140b26c80_1 *a2, uint64_t a3, struct s_140b26dc0_1 *a4);
void sub_140b26d30(uint32_t a1, uint8_t a2);
void sub_140b26dc0(struct s_140b26dc0_0 *a1, struct s_140b26dc0_1 *a2);

#ifdef __cplusplus
}
#endif
