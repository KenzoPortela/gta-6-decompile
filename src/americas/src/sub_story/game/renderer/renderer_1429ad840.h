#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429ad9c0_2 s_140c27880_0
#define s_1429addb0_2 s_140c27880_0
#define s_1429ae190_2 s_140c27880_0
#define s_1429ae760_2 s_140c27880_0
#define s_1429aea80_2 s_140c27880_0
#define s_1429ad9c0_1 s_140073030_34
#define s_1429ad9c0_32 s_140057970_32
#define s_1429adbb0_2 s_1429a0350_2
#define s_1429addb0_1 s_1400c69e0_33
#define s_1429addb0_32 s_140026960_0
#define s_1429adfb0_2 s_1429aab40_2
#define s_1429ae190_1 s_1401ce460_34
#define s_1429ae190_32 s_140014250_35
#define s_1429ae370_2 s_1429a9430_2
#define s_1429ae8d0_2 s_140007b80_0
#define s_1429ae990_2 s_140007b80_0
#define s_1429aebf0_2 s_140007b80_0
#define s_1429aebf0_32 s_140057970_32
#define s_1429aecb0_2 s_140007b80_0
#define s_1429aecb0_32 s_140057970_32

#define FD_SLOTS_class_14630bc60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bc60_vtbl { FD_SLOTS_class_14630bc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bc60_vtbl) == 32, "");
#define FD_SLOTS_class_14630ccc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630ccc0_vtbl { FD_SLOTS_class_14630ccc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630ccc0_vtbl) == 32, "");
#define FD_FIELDS_class_14630bc60 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bc60 { union { struct class_14630bc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bc60 
#ifdef __cplusplus
struct class_14630bc60 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bc60) == 32, "");
#define FD_FIELDS_class_14630ccc0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630ccc0 { union { struct class_14630ccc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630ccc0 
#ifdef __cplusplus
struct class_14630ccc0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630ccc0) == 32, "");

struct class_14630bc60;
struct class_14630cc50;
struct class_14630ccc0;
struct s_140073030_34;
struct s_140c27880_0;
struct s_1429a0350_2;
struct s_1400c69e0_33;
struct s_140c27880_0;
struct s_1429aab40_2;
struct s_1401ce460_34;
struct s_140c27880_0;
struct s_1429a9430_2;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630bc60[];
extern const uint8_t g_14630ccc0[];

uint64_t sub_1429ad9c0(uint64_t a1, struct s_1429ad9c0_1 *a2, struct s_1429ad9c0_2 *a3);
void sub_1429adbb0(void *a1, uint64_t a2, struct s_1429adbb0_2 *a3);
uint64_t sub_1429addb0(uint64_t a1, struct s_1429addb0_1 *a2, struct s_1429addb0_2 *a3);
void sub_1429adfb0(void *a1, uint64_t a2, struct s_1429adfb0_2 *a3);
uint64_t sub_1429ae190(uint64_t a1, struct s_1429ae190_1 *a2, struct s_1429ae190_2 *a3);
void sub_1429ae370(void *a1, uint64_t a2, struct s_1429ae370_2 *a3);
uint64_t class_14630bc30__vf1(uint64_t a1, uint64_t a2, struct s_1429ae760_2 *a3);
uint64_t class_14630cc90__vf1(uint64_t a1, uint64_t a2, struct s_1429aea80_2 *a3);

#ifdef __cplusplus
}
#endif
