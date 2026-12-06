#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403ada20_33 s_14001b020_1
#define s_1403adb90_0 s_14004cb50_0
#define s_1403adbe0_33 s_14004cba0_33
#define s_1403adbe0_34 s_14001b020_1
#define s_1403add60_0 s_1403adcb0_0

#define FD_SLOTS_class_1465a93d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a93d0_vtbl { FD_SLOTS_class_1465a93d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a93d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465a93d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[191]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad_0xd8[100]; \
            uint32_t f0x13c_32; \
            uint16_t f0x140_16; \
            uint8_t _pad_0x142[14]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[313]; \
            uint8_t f0x141_8; \
            uint8_t _pad1_0x142[14]; \
            uint64_t f0x150_64; \
        }; \
    };
struct class_1465a93d0 { union { struct class_1465a93d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a93d0 
#ifdef __cplusplus
int8_t vf1(); struct class_1465a93d0 * ctor(); struct class_1465a93d0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a93d0) == 344, "");
struct s_1403adbe0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adbe0_0) == 16, "");
struct s_1403adbe0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adbe0_32) == 544, "");
struct s_1403adcb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[12];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[124];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint16_t f0xbc_16;
            uint16_t f0xbe_16;
            uint64_t f0xc0_64;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[7];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint16_t f0xec_16;
            uint16_t f0xee_16;
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[3];
            uint32_t f0xf8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[128];
            uint64_t f0xb8_64;
            uint8_t _pad1_0xc0[40];
            uint64_t f0xe8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403adcb0_0) == 252, "");
#define s_1403adb90_2 class_1465a93d0
#define s_1403ada20_32 class_146628a10

struct class_1465a93d0;
struct s_14004cb50_0;
#define s_1403adb90_2 class_1465a93d0
struct class_1465a93d0;
struct s_1403adbe0_0;
struct s_1403adcb0_0;
struct s_1403adcb0_0;

extern const uint8_t g_1465a93d0[];
extern v128_t g_148fdceb0;

uint64_t sub_1403ada20(void *a1, uint64_t a2, uint32_t a3, struct class_1465a93d0 *a4);
uint64_t sub_1403adb90(struct s_1403adb90_0 *a1, uint64_t a2, struct s_1403adb90_2 *a3);
void sub_1403adbe0(struct s_1403adbe0_0 *a1, uint64_t a2);
void sub_1403adcb0(struct s_1403adcb0_0 *a1);
uint64_t sub_1403adcc0(void *a1);
struct s_1403add60_0 *sub_1403add60(struct s_1403add60_0 *a1);

#ifdef __cplusplus
}
#endif
