#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037cee0_32 s_1400016d0_33
#define s_14037cfd0_1 s_1400016d0_33
#define s_14037cfd0_2 s_1400016d0_33
#define s_14037cee0_33 s_14018f440_16
#define s_14037cfd0_0 s_140152900_33
#define s_14037cfd0_32 s_1400019e0_34
#define s_14037cfd0_33 s_1400019e0_34
#define s_14037d0c0_32 s_14037d0c0_16
#define s_14037d150_32 s_140001440_32
#define s_14037d240_2 s_1401ddfc0_32
#define s_14037d350_33 s_1401bd830_32
#define s_140080650_2 s_1400016d0_33

struct s_14037d0c0_16 {
    uint8_t _pad_0x0[4176];
    union { uint32_t f0x1050_32; float f0x1050_f32; };
    uint8_t _pad_0x1054[32];
    uint8_t f0x1074_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d0c0_16) == 4213, "");
struct s_14037d350_32 {
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d350_32) == 1672, "");
#define s_14037cee0_1 class_1462ea990
#define s_14037d150_1 class_1462ea990
#define s_14037d1f0_0 class_146376fd0
#define s_14037cee0_0 class_14651ebd0
#define s_14037d150_0 class_14651ebd0

struct s_1400016d0_33;
#define s_14037cee0_0 class_14651ebd0
struct class_14651ebd0;
#define s_14037cee0_1 class_1462ea990
struct class_1462ea990;
struct s_140152900_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14037d150_0 class_14651ebd0
struct class_14651ebd0;
#define s_14037d150_1 class_1462ea990
struct class_1462ea990;
#define s_14037d1f0_0 class_146376fd0
struct class_146376fd0;
struct s_1401ddfc0_32;

extern uint32_t g_14a943d0c;

void sub_14037cee0(struct s_14037cee0_0 *a1, struct s_14037cee0_1 *a2);
int32_t sub_14037cfd0(struct s_14037cfd0_0 *a1, struct s_14037cfd0_1 *a2, struct s_14037cfd0_2 *a3, uint64_t a4);
void sub_14037d060(uint32_t a1, uint8_t a2, void *a3);
void sub_14037d080(uint32_t a1, uint8_t a2);
void sub_14037d0c0(uint32_t a1, void *a2);
void sub_14037d110(void *a1, uint32_t a2, struct s_14037d240_2 *a3, void *a4);
int32_t sub_14037d150(struct s_14037d150_0 *a1, struct s_14037d150_1 *a2);
void sub_14037d1f0(struct s_14037d1f0_0 *a1, struct s_140080650_2 *a2);
uint64_t sub_14037d240(void *a1, uint32_t a2, struct s_14037d240_2 *a3);
int8_t sub_14037d310(uint64_t a1, uint32_t a2, float a3);
void sub_14037d350(uint32_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
