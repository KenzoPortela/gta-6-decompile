#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e800.h"
#define s_144231390_0 s_140007f80_0
#define s_144231390_32 s_14422eab0_32
#define s_144231490_33 s_14422eab0_32
#define s_1442318c0_32 s_144231490_32
#define s_144231920_32 s_144231490_32
#define s_144231eb0_16 s_144231490_32
#define s_144231aa0_32 s_140001440_32
#define s_144231eb0_1 s_1403785b0_1
#define s_144231eb0_3 s_14217b6d0_1
#define s_144d9e2f0_0 s_1400525e0_35

#define FD_SLOTS_class_1465b9000 FD_SLOTS_class_1465bde00
struct class_1465b9000_vtbl { FD_SLOTS_class_1465b9000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9000_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9000 FD_FIELDS_class_1465bde00
struct class_1465b9000 { union { struct class_1465b9000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9000 
#ifdef __cplusplus
struct class_1465b9000 * ctor(struct class_146646700 *a2); struct class_1465b9000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9000) == 1640, "");
struct s_144231490_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[52];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[30];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[44];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t f0x108_8;
    uint8_t _pad_0x109[211];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144231490_32) == 488, "");
struct s_144231ae0_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[30];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144231ae0_2) == 185, "");
#define s_144231420_0 class_1465bde00
#define s_144231490_0 class_1465bde00
#define s_1442318c0_0 class_1465bde00
#define s_144231920_0 class_1465bde00
#define s_144231ae0_0 class_1465bde00
#define s_144231eb0_0 class_1465bde00
#define s_144231170_32 class_146628a10
#define s_1442320f0_32 class_146628a10

struct class_1465b9000;
struct class_1465bde00;
struct s_144231ae0_2;
struct s_1403785b0_1;
struct s_14217b6d0_1;
struct s_1400525e0_35;

extern const uint8_t g_1465b9000[];

void sub_144231390(struct class_1465bde00 *a1);
void sub_144231490(struct class_1465bde00 *a1);
void sub_1442318c0(struct class_1465bde00 *a1);
void sub_144231920(struct class_1465bde00 *a1, void *a2, void *a3);
uint64_t sub_144231aa0(void);
void sub_144231ae0(struct class_1465bde00 *a1, struct s_144d9e2f0_0 *a2, struct s_144231ae0_2 *a3);
void sub_144231eb0(struct class_1465bde00 *a1, struct s_144231eb0_1 *a2, struct s_144d9e2f0_0 *a3, struct s_144231eb0_3 *a4);
float sub_144231f50(struct s_144d9e2f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
