#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404177a0_1 s_1404176f0_1
#define s_1404177a0_32 s_140001440_32
#define s_1404177a0_33 s_140001830_35
#define s_140417830_1 s_140088f00_0
#define s_140417850_34 s_140003340_34
#define s_1404178d0_1 s_14010ff10_33
#define s_1404178d0_32 s_140003340_34
#define s_140417a90_1 s_1404179a0_1
#define s_1404179a0_32 s_140040480_32
#define s_1404179a0_33 s_140001830_35
#define s_140417a90_32 s_140040480_32
#define s_140417a90_33 s_140001440_32
#define s_140417a90_34 s_140001830_35
#define s_140417bc0_32 s_140061300_0

struct s_140417850_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417850_32) == 80, "");
struct s_140417850_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417850_33) == 24, "");
struct s_1404179a0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404179a0_1) == 24, "");

struct class_1461d94a0;
struct class_1461d9dc0;
struct s_1404176f0_1;
struct s_140088f00_0;
struct s_14010ff10_33;
struct s_1404179a0_1;
struct s_1404179a0_1;

struct s_1404177a0_1 *class_1461d94a0__vf47(struct class_1461d94a0 *self, struct s_1404177a0_1 *a2);
int8_t class_1461d94a0__vf24(uint64_t a1, struct s_140417830_1 *a2);
uint64_t sub_140417850(uint32_t a1);
struct s_1404178d0_1 *class_1461d9dc0__vf48(struct class_1461d9dc0 *self, struct s_1404178d0_1 *a2);
struct s_1404179a0_1 *class_1461d9dc0__vf50(struct class_1461d9dc0 *self, struct s_1404179a0_1 *a2);
struct s_140417a90_1 *class_1461d94a0__vf50(struct class_1461d94a0 *self, struct s_140417a90_1 *a2);
void sub_140417bc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
