#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140547d10_38 s_1400016d0_33
#define s_1405482d0_34 s_1400016d0_33
#define s_1405482d0_33 s_14011c5a0_0
#define s_140547d10_0 s_14012eab0_0
#define s_1405480b0_0 s_14012eab0_0
#define s_140548470_0 s_14012eab0_0
#define s_140548840_0 s_14012eab0_0
#define s_140547d10_33 s_14012eab0_32
#define s_1405482d0_0 s_14012eab0_32
#define s_140548470_35 s_14012eab0_32
#define s_140547d10_35 s_1402ee3f0_37
#define s_140548470_34 s_1402ee3f0_37
#define s_140547ce0_0 s_140083200_33
#define s_140547d10_32 s_140001440_34
#define s_140547d10_34 s_140096250_33
#define s_140547d10_39 s_140096250_33
#define s_140547d10_40 s_140164480_33
#define s_140547d10_41 s_14001a900_38
#define s_1405480a0_0 s_140001830_35
#define s_1405481a0_32 s_140001440_34
#define s_140548220_32 s_140001440_34
#define s_1405482d0_32 s_140001440_34
#define s_140548470_32 s_140001440_34
#define s_1405485f0_33 s_1400aee10_36
#define s_1405485f0_34 s_140001440_34
#define s_1405486c0_32 s_140001550_32
#define s_1405486c0_33 s_140003a10_33
#define s_1405486c0_34 s_140014c20_0
#define s_1405486c0_35 s_140002320_36
#define s_1405487b0_32 s_140001550_32
#define s_1405487b0_33 s_140003a10_33
#define s_140548840_32 s_140001440_34
#define s_144f3ef00_1 s_1400016d0_33
#define s_145309310_1 s_14012d550_32

#define FD_SLOTS_class_1465a4280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465a4280_vtbl { FD_SLOTS_class_1465a4280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4280_vtbl) == 56, "");
#define FD_FIELDS_class_1465a4280 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[2304]; \
            uint64_t f0x918_64;  \
            uint8_t _pad_0x920[40]; \
            uint32_t f0x948_32; \
            uint32_t f0x94c_32; \
            uint8_t _pad_0x950[2320]; \
            uint16_t f0x1260_16; \
            uint8_t _pad_0x1262[6]; \
            uint64_t f0x1268_64; \
            uint8_t _pad_0x1270[2304]; \
            uint64_t f0x1b70_64; \
            uint8_t _pad_0x1b78[2304]; \
            uint8_t f0x2478_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[2352]; \
            uint64_t f0x948_64; \
            uint8_t _pad1_0x950[2332]; \
            uint32_t f0x126c_32; \
            uint8_t _pad1_0x1270[2308]; \
            uint32_t f0x1b74_32; \
        }; \
    };
struct class_1465a4280 { union { struct class_1465a4280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a4280 
#ifdef __cplusplus
struct class_1465a4280 * ctor(); struct class_1465a4280 * vf0(uint32_t a2); uint64_t vf6(); void vf4(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a4280) == 9337, "");
struct s_140547d10_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547d10_36) == 48, "");
struct s_1405485f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405485f0_32) == 16, "");
struct s_140548840_33 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548840_33) == 560, "");
#define s_140548470_33 class_1461f6560
#define s_140547d10_37 class_1462f8a10

struct class_1462f8a40;
struct s_140083200_33;
struct s_14012eab0_0;
struct s_140001830_35;
struct s_14012eab0_0;
struct s_14012eab0_0;
struct s_14012eab0_0;
struct s_1437e7dc0_0;
struct s_1400016d0_33;
struct s_14012d550_32;
#define s_1453c85c0_0 class_14653f2c0
struct class_14653f2c0;

extern uint64_t g_149276cf8;

int8_t sub_140547ce0(struct s_140547ce0_0 *a1);
int32_t sub_140547d10(struct s_140547d10_0 *a1);
int8_t sub_140548080(struct s_1453c85c0_0 *a1);
int8_t sub_1405480a0(struct s_1405480a0_0 *a1);
int8_t sub_1405480b0(struct s_1405480b0_0 *a1);
int8_t sub_1405480f0(void);
int8_t sub_140548150(uint16_t a1);
int8_t sub_1405481a0(uint32_t a1);
int32_t sub_140548220(uint32_t a1);
void *sub_140548400(uint32_t a1);
int32_t sub_140548470(struct s_140548470_0 *a1);
float sub_1405485f0(uint32_t a1, struct s_145309310_1 *a2, uint32_t a3);
void *sub_1405486c0(struct s_144f3ef00_1 *a1);
void sub_1405487b0(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5);
int8_t sub_140548840(struct s_140548840_0 *a1);

#ifdef __cplusplus
}
#endif
