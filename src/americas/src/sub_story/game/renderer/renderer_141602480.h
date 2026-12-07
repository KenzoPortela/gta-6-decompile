#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141602670_0 s_1400c82f0_0
#define s_141602840_0 s_1400c82f0_0
#define s_141602a40_0 s_1400c82f0_0
#define s_141602840_32 s_1400c9200_32
#define s_141602a40_33 s_1400c9a10_33
#define s_141602480_32 s_1408bb260_34
#define s_141602480_34 s_140096f50_37
#define s_141602670_32 s_1400c82f0_32
#define s_141602670_33 s_1400c82f0_32
#define s_141602a40_32 s_1400554e0_0
#define s_141602a40_34 s_14001bfc0_32
#define s_1400c95c0_2 s_1400c8630_1
#define s_1400c9d80_0 s_1400c8630_1

struct s_141602480_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_1) == 16, "");
struct s_141602480_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602480_33) == 64, "");
struct s_141602a40_3 {
    uint8_t _pad_0x0[372];
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[24];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141602a40_3) == 408, "");

struct class_146401e50;
struct s_1400c8630_1;
struct s_1400c8630_1;
#define s_1400cacd0_1 class_146696f80
struct class_146696f80;
#define s_1400d2560_1 class_146696f80
struct class_146696f80;
struct s_1400d2560_3;
struct s_141602480_1;
struct s_1400c82f0_0;
struct s_1400c82f0_0;
struct s_141602a40_3;

uint64_t sub_141602660(struct class_146401e50 *a1);
void sub_141602670(struct class_146401e50 *a1, struct s_1400cacd0_1 *a2, uint32_t a3);
void sub_141602840(struct s_141602840_0 *a1, struct s_1400d2560_1 *a2, struct s_1400c95c0_2 *a3, struct s_1400d2560_3 *a4, uint64_t a5, uint8_t a6);
void sub_141602a40(struct s_141602a40_0 *a1, void *a2, struct s_1400c9d80_0 *a3, struct s_141602a40_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
