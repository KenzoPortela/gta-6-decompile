#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140217360_33 s_1400016d0_33
#define s_140217560_1 s_1400016d0_33
#define s_140217560_2 s_1400016d0_33
#define s_140217690_1 s_1400016d0_33
#define s_140217360_1 s_1400fabc0_1
#define s_140217360_32 s_1401b6170_1
#define s_1402177d0_32 s_140217560_32
#define s_1402177d0_33 s_140217560_33
#define s_140217750_32 s_140090e10_37
#define s_144db62b0_0 s_1400016d0_33

#define FD_SLOTS_class_1465c6ae0 \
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
    fn_t vf11__purecall; \
    fn_t vf12;
struct class_1465c6ae0_vtbl { FD_SLOTS_class_1465c6ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6ae0_vtbl) == 104, "");
#define FD_FIELDS_class_1465c6ae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465c6ae0 { union { struct class_1465c6ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6ae0 
#ifdef __cplusplus
int8_t vf4(struct s_1400fabc0_1 *a2); struct class_1465c6ae0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6ae0) == 25, "");
struct s_140217460_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_0) == 40, "");
struct s_140217460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_32) == 24, "");
struct s_140217460_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_33) == 114, "");
struct s_140217460_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_34) == 24, "");
struct s_140217460_35 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_35) == 298, "");
struct s_140217460_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_36) == 24, "");
struct s_140217460_37 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_37) == 194, "");
struct s_140217460_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_38) == 24, "");
struct s_140217460_39 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_39) == 186, "");
struct s_140217460_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_40) == 24, "");
struct s_140217460_41 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217460_41) == 146, "");
struct s_140217560_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217560_0) == 40, "");
struct s_140217560_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[232];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[100];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[1684];
    uint8_t f0x83c_8;
    uint8_t f0x83d_8;
    uint8_t _pad_0x83e[2];
    uint32_t f0x840_32;
    uint8_t _pad_0x844[4];
    uint64_t f0x848_64;
    uint32_t f0x850_32;
    uint8_t _pad_0x854[4];
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217560_32) == 2144, "");
struct s_140217560_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217560_33) == 72, "");
struct s_140217560_34 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217560_34) == 1352, "");
struct s_140217690_32 {
    uint8_t _pad_0x0[1520];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217690_32) == 1524, "");
struct s_1402177d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402177d0_0) == 40, "");

struct class_1465c6ae0;
struct s_1400fabc0_1;
struct s_140217460_0;
struct s_140217560_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402177d0_0;
struct s_1400016d0_33;

int8_t sub_140217460(struct s_140217460_0 *a1, void *a2);
struct s_140217560_0 *sub_140217560(struct s_140217560_0 *a1, struct s_140217560_1 *a2, struct s_140217560_2 *a3, uint32_t a4);
int32_t sub_140217690(uint32_t a1, struct s_140217690_1 *a2);
int32_t sub_1402176e0(void *a1, uint32_t a2);
int32_t sub_1402176f0(void *a1, uint32_t a2);
int8_t sub_140217750(uint32_t a1);
int32_t sub_140217770(uint32_t a1);
struct s_1402177d0_0 *sub_1402177d0(struct s_1402177d0_0 *a1, uint32_t a2, uint32_t a3, struct s_144db62b0_0 *a4);

#ifdef __cplusplus
}
#endif
