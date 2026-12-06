#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031c590_32 s_1400c1000_0
#define s_14031c780_0 s_1400c1000_0
#define s_14031c610_32 s_14004cb50_0
#define s_14031c680_0 s_14031c610_32
#define s_14031c6c0_0 s_140095400_0
#define s_14031c780_32 s_140001140_32
#define s_14031c820_0 s_14012e780_1
#define s_14031c830_0 s_140300670_0
#define s_14031c830_32 s_14004cb50_0

#define FD_SLOTS_class_1465bbd20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13_deleting_dtor;
struct class_1465bbd20_vtbl { FD_SLOTS_class_1465bbd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbd20_vtbl) == 112, "");
#define FD_SLOTS_class_1465bd570 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1465bd570_vtbl { FD_SLOTS_class_1465bd570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd570_vtbl) == 64, "");
#define FD_SLOTS_class_1466e1a90 FD_SLOTS_class_1465bd570
struct class_1466e1a90_vtbl { FD_SLOTS_class_1466e1a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1a90_vtbl) == 64, "");
#define FD_FIELDS_class_1465bbd20 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint8_t f0x40_8;
struct class_1465bbd20 { union { struct class_1465bbd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbd20 
#ifdef __cplusplus
int32_t vf7(uint64_t a2); struct class_1465bbd20 * ctor(uint32_t a2); struct class_1465bbd20 * ctor_2(uint32_t a2); struct class_1465bbd20 * deleting_dtor(uint32_t a2); uint64_t sub_1420b7480(uint64_t a2); uint64_t vf1(void *a2, uint64_t a3); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_14031c540(); void sub_141aeaec0(void *a2); void sub_145df3590(void *a2); void vf10(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbd20) == 65, "");
#define FD_FIELDS_class_1465bd570 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint8_t f0x40_8;
struct class_1465bd570 { union { struct class_1465bd570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd570 
#ifdef __cplusplus
struct class_1465bd570 * ctor(uint64_t a2); void dtor(); void vf3(uint64_t a2, void *a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd570) == 65, "");
#define FD_FIELDS_class_1466e1a90 FD_FIELDS_class_1465bd570
struct class_1466e1a90 { union { struct class_1466e1a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1a90 
#ifdef __cplusplus
struct class_1466e1a90 * ctor(uint64_t a2); void * vf1(void *a2); void vf3(void *a2, void *a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1a90) == 65, "");
struct s_14031c560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c560_0) == 65, "");
struct s_14031c590_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c590_0) == 64, "");
#define s_14031c540_0 class_1465bbd20

struct class_1465bbd20;
struct class_1465bd570;
struct class_1466e1a90;
struct s_14031c560_0;
struct s_14031c590_0;
struct s_14004cb50_0;
struct s_140095400_0;
struct s_1400c1000_0;
struct s_14012e780_1;
struct s_140300670_0;

void sub_14031c560(struct s_14031c560_0 *a1);
void sub_14031c590(struct s_14031c590_0 *a1);
void sub_14031c680(struct s_14031c680_0 *a1);
void sub_14031c6b0(struct s_14031c6c0_0 *a1);
void sub_14031c6c0(struct s_14031c6c0_0 *a1);
void *sub_14031c730(void *a1, void *a2);
void sub_14031c740(void *a1, float a2, void *a3, void *a4);
uint64_t sub_14031c780(struct s_14031c780_0 *a1);
int8_t sub_14031c820(struct s_14031c820_0 *a1);
uint64_t sub_14031c830(struct s_14031c830_0 *a1);

#ifdef __cplusplus
}
#endif
