#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162a390_37 s_14002cd70_0
#define s_14162a150_34 s_1400763f0_36
#define s_14162a390_2 s_1400763f0_36
#define s_14162a150_35 s_140a87830_32
#define s_14162a390_1 s_140a87830_32
#define s_14162a390_32 s_140025f40_2
#define s_14162a390_33 s_1403bc1c0_2
#define s_14162a390_34 s_140005030_32
#define s_14162a390_36 s_140050480_35

struct s_14162a150_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162a150_32) == 16, "");
struct s_14162a150_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162a150_33) == 40, "");
struct s_14162a390_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[48];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162a390_35) == 112, "");
#define s_14162a150_0 class_14653e240
#define s_14162a390_0 class_14653e240

#define s_14162a150_0 class_14653e240
struct class_14653e240;
#define s_14162a390_0 class_14653e240
struct class_14653e240;
struct s_140a87830_32;
struct s_1400763f0_36;

uint64_t sub_14162a150(struct s_14162a150_0 *a1, uint8_t a2);
void sub_14162a390(struct s_14162a390_0 *a1, struct s_14162a390_1 *a2, struct s_14162a390_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
