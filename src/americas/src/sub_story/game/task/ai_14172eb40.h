#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_14172eb40_33 s_14001b020_1
#define s_14172eb40_34 s_140455620_33
#define s_14172ec70_0 s_14004cb50_0
#define s_14172ecf0_33 s_14004cba0_33
#define s_14172ecf0_34 s_14001b020_1
#define s_14172ed40_32 s_140001550_32
#define s_14172ed40_33 s_140003a10_33
#define s_14172ed40_34 s_140003fc0_33
#define s_14172ed40_35 s_140003a10_33

#define FD_SLOTS_class_146545a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545a00_vtbl { FD_SLOTS_class_146545a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545a00_vtbl) == 32, "");
#define FD_SLOTS_class_1465651d0 FD_SLOTS_class_1465f6400
struct class_1465651d0_vtbl { FD_SLOTS_class_1465651d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465651d0_vtbl) == 40, "");
#define FD_FIELDS_class_146545a00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[40]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[88]; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[64]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64; \
            uint8_t _pad_0x108[16]; \
            uint64_t f0x118_64;  \
            uint8_t _pad_0x120[40]; \
            uint64_t f0x148_64; \
            uint8_t _pad_0x150[88]; \
            uint64_t f0x1a8_64; \
            uint64_t f0x1b0_64; \
            uint8_t _pad_0x1b8[64]; \
            uint32_t f0x1f8_32; \
            uint32_t f0x1fc_32; \
            uint64_t f0x200_64; \
            uint8_t _pad_0x208[16]; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint32_t f0x220_32; \
            uint32_t f0x224_32; \
            uint64_t f0x228_64;  \
            uint8_t _pad_0x230[16]; \
            uint64_t f0x240_64; \
            uint8_t _pad_0x248[16]; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[29]; \
            uint64_t f0x279_64; \
            uint8_t _pad_0x281[23]; \
            uint32_t f0x298_32; \
            uint8_t _pad_0x29c[4]; \
            uint8_t f0x2a0_8; \
            uint8_t _pad_0x2a1[23]; \
            uint8_t f0x2b8_8; \
            uint8_t _pad_0x2b9[7]; \
            uint8_t f0x2c0_8; \
            uint8_t _pad_0x2c1[1]; \
            uint16_t f0x2c2_16; \
            uint8_t f0x2c4_8; \
            uint8_t _pad_0x2c5[3]; \
            uint32_t f0x2c8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[656]; \
            uint64_t f0x298_64; \
        }; \
    };
struct class_146545a00 { union { struct class_146545a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545a00 
#ifdef __cplusplus
int8_t sub_143d59850(void *a2); struct class_146545a00 * ctor(); struct class_146545a00 * vf0(uint32_t a2); uint64_t vf1(); void * sub_143d59b40(void *a2, struct s_143d59b40_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545a00) == 716, "");
#define FD_FIELDS_class_1465651d0 FD_FIELDS_class_1465f6400
struct class_1465651d0 { union { struct class_1465651d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465651d0 
#ifdef __cplusplus
struct class_1465651d0 * deleting_dtor(struct class_146545a00 *a2); struct class_1465651d0 * deleting_dtor_2(uint32_t a2); uint64_t vf3(int32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465651d0) == 3888, "");
struct s_14172ecf0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172ecf0_0) == 16, "");
struct s_14172ecf0_32 {
    uint8_t _pad_0x0[1736];
    uint64_t f0x6c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172ecf0_32) == 1744, "");
struct s_14172ef20_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172ef20_0) == 14, "");
#define s_14172ec70_2 class_146545a00
#define s_14172eb40_32 class_146628a10

struct class_146545a00;
struct class_1465651d0;
struct s_14004cb50_0;
#define s_14172ec70_2 class_146545a00
struct class_146545a00;
struct s_14172ecf0_0;
struct s_14172ef20_0;

extern const uint8_t g_146545a00[];
extern const uint8_t g_1465651d0[];

uint64_t sub_14172eb40(void *a1, uint64_t a2, uint32_t a3, struct class_146545a00 *a4);
uint64_t sub_14172ec70(struct s_14172ec70_0 *a1, uint64_t a2, struct s_14172ec70_2 *a3);
void sub_14172ecf0(struct s_14172ecf0_0 *a1, uint64_t a2);
struct s_14172ef20_0 *sub_14172ef20(struct s_14172ef20_0 *a1);

#ifdef __cplusplus
}
#endif
