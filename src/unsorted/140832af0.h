#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140832af0_33 s_14001b020_1
#define s_140832c60_0 s_14004cb50_0
#define s_140832cb0_32 s_140001440_32
#define s_140832cf0_33 s_14004cba0_33
#define s_140832cf0_34 s_14001b020_1

#define FD_SLOTS_class_1465a93b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a93b0_vtbl { FD_SLOTS_class_1465a93b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a93b0_vtbl) == 32, "");
#define FD_FIELDS_class_1465a93b0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[27]; \
    uint32_t f0x30_32;
struct class_1465a93b0 { union { struct class_1465a93b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a93b0 
#ifdef __cplusplus
struct class_1465a93b0 * ctor(); struct class_1465a93b0 * vf0(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a93b0) == 52, "");
struct s_140832cf0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832cf0_0) == 16, "");
struct s_140832cf0_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832cf0_32) == 536, "");
#define s_140832c60_2 class_1465a93b0
#define s_140832af0_32 class_146628a10

struct class_1465a93b0;
struct s_14004cb50_0;
#define s_140832c60_2 class_1465a93b0
struct class_1465a93b0;
struct s_140832cf0_0;

extern const uint8_t g_1465a93b0[];

uint64_t sub_140832af0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a93b0 *a4);
void sub_140832c60(struct s_140832c60_0 *a1, uint64_t a2, struct s_140832c60_2 *a3);
void sub_140832cf0(struct s_140832cf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
