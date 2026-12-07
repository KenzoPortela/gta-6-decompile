#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd7210_33 s_14001b020_1
#define s_140fd7340_0 s_14004cb50_0
#define s_140fd7390_32 s_1400019e0_34
#define s_140fd73d0_33 s_14004cba0_33
#define s_140fd73d0_34 s_14001b020_1

#define FD_SLOTS_class_146528560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528560_vtbl { FD_SLOTS_class_146528560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528560_vtbl) == 32, "");
#define FD_FIELDS_class_146528560 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16; \
    uint8_t _pad_0x3c[36]; \
    uint32_t f0x60_32; \
    uint64_t f0x64_64; \
    uint8_t _pad_0x6c[8]; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[4]; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[8]; \
    uint64_t f0x88_64;
struct class_146528560 { union { struct class_146528560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528560 
#ifdef __cplusplus
struct class_146528560 * ctor(); struct class_146528560 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528560) == 144, "");
struct s_140fd73d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd73d0_0) == 16, "");
struct s_140fd73d0_32 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd73d0_32) == 552, "");
#define s_140fd7340_2 class_146528560
#define s_140fd7210_32 class_146628a10

struct class_146528560;
struct class_1465a4470;
struct s_14004cb50_0;
#define s_140fd7340_2 class_146528560
struct class_146528560;
struct s_140fd73d0_0;

extern const uint8_t g_146528560[];
extern const uint8_t g_1465291c0[];
extern uint32_t g_147f04fc4;

uint64_t sub_140fd7210(void *a1, uint64_t a2, uint32_t a3, struct class_146528560 *a4);
uint64_t sub_140fd7340(struct s_140fd7340_0 *a1, uint64_t a2, struct s_140fd7340_2 *a3);
void sub_140fd73d0(struct s_140fd73d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
