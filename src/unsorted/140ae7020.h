#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae7020_33 s_14001b020_1
#define s_140ae7020_34 s_14002fbc0_0
#define s_140ae7150_0 s_14004cb50_0
#define s_140ae7240_33 s_14004cba0_33
#define s_140ae7240_34 s_14001b020_1
#define s_140ae7290_32 s_140001550_32
#define s_140ae7290_33 s_140003a10_33
#define s_140ae7290_34 s_140003fc0_33
#define s_140ae7380_32 s_140001550_32
#define s_140ae7380_33 s_140003a10_33
#define s_140ae7380_34 s_140003fc0_33
#define s_140ae7380_35 s_140003a10_33

#define FD_SLOTS_class_146543f60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146543f60_vtbl { FD_SLOTS_class_146543f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146543f60_vtbl) == 32, "");
#define FD_FIELDS_class_146543f60 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[216]; \
    uint16_t f0xf0_16; \
    uint8_t _pad_0xf2[6]; \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64; \
    uint32_t f0x108_32; \
    uint8_t _pad_0x10c[65]; \
    uint16_t f0x14d_16; \
    uint8_t _pad_0x14f[1]; \
    uint16_t f0x150_16;
struct class_146543f60 { union { struct class_146543f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146543f60 
#ifdef __cplusplus
struct class_146543f60 * ctor(); struct class_146543f60 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146543f60) == 338, "");
struct s_140ae71f0_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[102];
    uint8_t f0x14e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae71f0_0) == 335, "");
struct s_140ae7240_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7240_0) == 16, "");
struct s_140ae7240_32 {
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7240_32) == 1512, "");
struct s_140ae7380_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae7380_0) == 98, "");
#define s_140ae7150_2 class_146543f60
#define s_140ae71b0_0 class_146543f60
#define s_140ae7020_32 class_146628a10

struct class_146543f60;
struct s_14004cb50_0;
#define s_140ae7150_2 class_146543f60
struct class_146543f60;
#define s_140ae71b0_0 class_146543f60
struct class_146543f60;
struct s_140ae71f0_0;
struct s_140ae7240_0;
struct s_140ae7380_0;

extern const uint8_t g_146543f60[];
extern v128_t g_1492e0fd8;
extern v128_t g_1492e0fe8;
extern v128_t g_1492e0ff8;

uint64_t sub_140ae7020(void *a1, uint64_t a2, uint32_t a3, struct class_146543f60 *a4);
void sub_140ae7150(struct s_140ae7150_0 *a1, uint64_t a2, struct s_140ae7150_2 *a3);
void sub_140ae71b0(struct s_140ae71b0_0 *a1);
void sub_140ae71f0(struct s_140ae71f0_0 *a1);
void sub_140ae7240(struct s_140ae7240_0 *a1, uint64_t a2);
struct s_140ae7380_0 *sub_140ae7380(struct s_140ae7380_0 *a1);

#ifdef __cplusplus
}
#endif
