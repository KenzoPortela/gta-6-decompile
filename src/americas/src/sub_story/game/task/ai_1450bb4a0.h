#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bba00_0 s_140007c20_0
#define s_1450bb870_1 s_1401936f0_32
#define s_1450bb8b0_2 s_1401936f0_32
#define s_1450bb8b0_0 s_144deb550_0
#define s_1450bb4a0_32 s_140086830_45
#define s_1450bb4a0_33 s_140086830_45
#define s_1450bb750_32 s_140001440_32
#define s_1450bb7f0_32 s_1402956d0_34
#define s_1450bb990_32 s_140001440_32
#define s_1450bba00_33 s_140014c20_0
#define s_1450bba20_32 s_140001440_32
#define s_1450bba20_33 s_140001440_32
#define s_1401f6e60_1 s_1401936f0_32

struct s_1450bb4a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bb4a0_1) == 140, "");
struct s_1450bba00_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450bba00_32) == 416, "");
#define s_1450bb4a0_2 class_146208640
#define s_1450bb4a0_3 class_146208640
#define s_1450bb7f0_0 class_146208640
#define s_1450bb8b0_1 class_146208640

struct class_146208640;
struct class_146535930;
struct s_1401936f0_32;
struct s_1450bb4a0_1;
#define s_1450bb4a0_2 class_146208640
struct class_146208640;
#define s_1450bb4a0_3 class_146208640
struct class_146208640;
#define s_1450bb7f0_0 class_146208640
struct class_146208640;
struct s_1401936f0_32;
struct s_144deb550_0;
#define s_1450bb8b0_1 class_146208640
struct class_146208640;
struct s_1401936f0_32;
struct s_140007c20_0;

int32_t sub_1450bb4a0(struct s_1450bb8b0_0 *a1, struct s_1450bb4a0_1 *a2, struct s_1450bb4a0_2 *a3, struct s_1450bb4a0_3 *a4);
void *sub_1450bb750(struct s_1450bb7f0_0 *a1);
uint64_t sub_1450bb780(uint32_t a1);
void *sub_1450bb7f0(struct s_1450bb7f0_0 *a1);
void sub_1450bb870(void *a1, struct s_1450bb870_1 *a2, uint32_t a3);
int8_t sub_1450bb8b0(struct s_1450bb8b0_0 *a1, struct s_1450bb8b0_1 *a2, struct s_1450bb8b0_2 *a3, uint32_t a4);
void class_146535930__vf70(struct class_146535930 *self);
int32_t sub_1450bba00(struct s_1450bba00_0 *a1);
__regs_t class_146535930__vf71(struct class_146535930 *self, struct s_1401f6e60_1 *a2);

#ifdef __cplusplus
}
#endif
