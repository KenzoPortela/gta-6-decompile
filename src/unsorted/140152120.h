#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401521b0_32 s_1400016d0_33
#define s_1401521b0_34 s_1400016d0_33
#define s_1401521b0_35 s_140068c00_37
#define s_1401521b0_36 s_140068c00_37
#define s_140152170_33 s_140151770_33
#define s_140152120_0 s_1401516f0_0
#define s_140152170_34 s_14001b020_1

#define FD_SLOTS_class_1465287e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465287e0_vtbl { FD_SLOTS_class_1465287e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465287e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465287e0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t f0x1e_8;
struct class_1465287e0 { union { struct class_1465287e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465287e0 
#ifdef __cplusplus
struct class_1465287e0 * ctor(); struct class_1465287e0 * vf0(uint32_t a2); void vf2(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465287e0) == 31, "");
struct s_140152170_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152170_0) == 16, "");
struct s_140152170_32 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152170_32) == 584, "");
struct s_1401521b0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401521b0_33) == 56, "");
#define s_140152120_1 class_1465287e0

struct class_1465287e0;
struct s_1401516f0_0;
#define s_140152120_1 class_1465287e0
struct class_1465287e0;
struct s_140152170_0;

void sub_140152120(struct s_140152120_0 *a1, struct s_140152120_1 *a2, uint64_t a3);
void sub_140152170(struct s_140152170_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
