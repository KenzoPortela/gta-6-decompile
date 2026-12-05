#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dd120_33 s_140057960_0

#define FD_SLOTS_class_1461f0460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor;
struct class_1461f0460_vtbl { FD_SLOTS_class_1461f0460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f0460_vtbl) == 32, "");
#define FD_SLOTS_class_1461f0480 FD_SLOTS_class_1461f0460
struct class_1461f0480_vtbl { FD_SLOTS_class_1461f0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f0480_vtbl) == 32, "");
#define FD_FIELDS_class_1461f0460 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[36]; \
    uint32_t f0x60_32; \
    uint16_t f0x64_16; \
    uint8_t f0x66_8; \
    uint8_t _pad_0x67[1]; \
    uint64_t f0x68_64;
struct class_1461f0460 { union { struct class_1461f0460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f0460 
#ifdef __cplusplus
struct class_1461f0460 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f0460) == 112, "");
#define FD_FIELDS_class_1461f0480 FD_FIELDS_class_1461f0460 \
    uint8_t _pad_0x70[32]; \
    uint32_t f0x90_32; \
    uint64_t f0x94_64; \
    uint32_t f0x9c_32; \
    uint8_t _pad_0xa0[80]; \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[1308]; \
    uint64_t f0x618_64; \
    uint16_t f0x620_16; \
    uint8_t _pad_0x622[6]; \
    uint64_t f0x628_64; \
    uint16_t f0x630_16; \
    uint8_t _pad_0x632[6]; \
    uint64_t f0x638_64; \
    uint32_t f0x640_32; \
    uint32_t f0x644_32; \
    uint8_t _pad_0x648[8];
struct class_1461f0480 { union { struct class_1461f0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f0480 
#ifdef __cplusplus
__regs_t sub_1456c3f00(); struct class_1461f0480 * ctor(void *a2); struct class_1461f0480 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f0480) == 1616, "");
struct s_1404dd120_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[11];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd120_32) == 44, "");
struct s_1404dd120_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd120_34) == 1096, "");
struct s_1404dd120_35 {
    uint8_t _pad_0x0[1312];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dd120_35) == 1320, "");
#define s_1404dd120_0 class_146303670

struct class_1461f0460;
#define s_1404dd120_0 class_146303670
struct class_146303670;

extern const uint8_t g_1461f0460[];

void sub_1404dd120(struct s_1404dd120_0 *a1);

#ifdef __cplusplus
}
#endif
