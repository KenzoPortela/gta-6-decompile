#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429a8320_2 s_140c27880_0
#define s_1429a8670_2 s_140c27880_0
#define s_1429a8850_2 s_140c27880_0
#define s_1429a8b80_2 s_140c27880_0
#define s_1429a8320_1 s_140032130_34
#define s_1429a8500_2 s_140a9d040_1
#define s_1429a89c0_2 s_140007b80_0
#define s_1429a8a80_2 s_140007b80_0
#define s_1429a8b70_0 s_1407c2e40_1
#define s_1429a8cf0_2 s_140007b80_0
#define s_1429a8da0_2 s_140007b80_0

#define FD_SLOTS_class_14630bea0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630bea0_vtbl { FD_SLOTS_class_14630bea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630bea0_vtbl) == 32, "");
#define FD_SLOTS_class_14630d0a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_14630d0a0_vtbl { FD_SLOTS_class_14630d0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d0a0_vtbl) == 32, "");
#define FD_FIELDS_class_14630bea0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630bea0 { union { struct class_14630bea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630bea0 
#ifdef __cplusplus
struct class_14630bea0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630bea0) == 32, "");
#define FD_FIELDS_class_14630d0a0 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d0a0 { union { struct class_14630d0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d0a0 
#ifdef __cplusplus
struct class_14630d0a0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf2(uint64_t a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d0a0) == 32, "");

struct class_14630bea0;
struct class_14630d030;
struct class_14630d0a0;
struct s_140032130_34;
struct s_140c27880_0;
struct s_140a9d040_1;
struct s_140c27880_0;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_1407c2e40_1;
struct s_140c27880_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14630bea0[];
extern const uint8_t g_14630d0a0[];

uint64_t sub_1429a8320(uint64_t a1, struct s_1429a8320_1 *a2, struct s_1429a8320_2 *a3);
void sub_1429a8500(void *a1, uint64_t a2, struct s_1429a8500_2 *a3);
uint64_t sub_1429a8670(uint64_t a1, void *a2, struct s_1429a8670_2 *a3);
uint128_t sub_1429a8810(void *a1, uint16_t a2, void *a3);
uint64_t class_14630d070__vf1(uint64_t a1, uint64_t a2, struct s_1429a8850_2 *a3);
struct s_1429a8b70_0 *sub_1429a8b70(struct s_1429a8b70_0 *a1);
uint64_t class_14630be70__vf1(uint64_t a1, uint64_t a2, struct s_1429a8b80_2 *a3);

#ifdef __cplusplus
}
#endif
