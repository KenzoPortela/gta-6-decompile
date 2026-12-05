#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406ae6f0_0 s_14045f0d0_0
#define s_1406ae6d0_0 s_1405dd610_32
#define s_1406ae750_32 s_1405dd610_32
#define s_1406ae970_0 s_140438bd0_0
#define s_1406ae980_0 s_1401e9ff0_0

#define FD_SLOTS_class_1462e7bc0 \
    fn_t vf0_deleting_dtor;
struct class_1462e7bc0_vtbl { FD_SLOTS_class_1462e7bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7bc0_vtbl) == 8, "");
#define FD_FIELDS_class_1462e7bc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[244]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64; \
            uint8_t f0x140_8; \
            uint8_t _pad_0x141[7]; \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint8_t f0x150_8; \
            uint8_t f0x151_8; \
            uint8_t f0x152_8; \
            uint8_t _pad_0x153[1]; \
            uint8_t f0x154_8; \
            uint8_t _pad_0x155[19]; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64;  \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[20]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[268]; \
            uint64_t f0x148_64; \
            uint8_t _pad1_0x150[4]; \
            uint32_t f0x154_32; \
        }; \
    };
struct class_1462e7bc0 { union { struct class_1462e7bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462e7bc0 
#ifdef __cplusplus
int32_t sub_1406ae9c0(uint64_t a2, uint64_t a3); int32_t sub_14275aac0(struct s_140008d40_0 *a2); int32_t sub_14275ab10(struct s_140008d40_0 *a2, void *a3, uint64_t a4, uint64_t a5); int32_t sub_14275abd0(struct s_1405e78f0_34 *a2, void *a3, uint64_t a4); int32_t sub_14275acb0(struct s_140008d40_0 *a2); int32_t sub_14275ad20(uint64_t a2, uint32_t a3); int32_t sub_14275aef0(uint32_t a2); int32_t sub_1458db090(uint8_t a2); int8_t sub_142754a00(uint32_t a2, void *a3); int8_t sub_14275af80(uint32_t a2); struct class_1462e7bc0 * ctor(); struct class_1462e7bc0 * deleting_dtor(uint32_t a2); uint128_t sub_142722070(); void sub_1406ae500(); void sub_1406ae550(uint8_t a2); void sub_1406ae580(); void sub_1406ae5d0(); void sub_1406ae630(); void sub_141bf2060(); void sub_141d53130(uint64_t a2, uint64_t a3); void sub_141d53190(void *a2); void sub_142722a60(void *a2); void sub_142723bd0(uint64_t a2); void sub_1427549b0(void *a2); void sub_142754a60(struct s_142754a60_1 *a2, void *a3); void sub_142754d40(struct s_142754a60_1 *a2, uint32_t a3, uint32_t a4); void sub_14275a240(); void sub_14275a470(uint32_t a2, uint32_t a3); void sub_14275a550(uint32_t a2); void sub_14275a710(uint32_t a2); void sub_14275a760(uint32_t a2); void sub_14275a9a0(uint32_t a2); void sub_14275aeb0(uint32_t a2, struct s_140008d40_0 *a3); void sub_145b1c3b0(uint32_t a2); void sub_145b1c4d0(); void sub_145bd6f00();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462e7bc0) == 392, "");
struct s_1406ae750_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ae750_0) == 48, "");
struct s_1406ae750_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ae750_33) == 56, "");
struct s_1406ae750_34 {
    uint8_t _pad_0x0[70];
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ae750_34) == 72, "");
#define s_1406ae500_0 class_1462e7bc0
#define s_1406ae550_0 class_1462e7bc0
#define s_1406ae580_0 class_1462e7bc0
#define s_1406ae5d0_0 class_1462e7bc0
#define s_1406ae630_0 class_1462e7bc0
#define s_1406ae9c0_0 class_1462e7bc0

struct class_1462e7bc0;
struct s_1405dd610_32;
struct s_14045f0d0_0;
struct s_1406ae750_0;
struct s_140438bd0_0;
struct s_1401e9ff0_0;

extern uint8_t g_14690aff8[];
extern uint64_t g_1478d5450;
extern uint8_t g_1492c76f0[];
extern uint8_t g_1492d7100[];
extern uint8_t g_1498f84aa;
extern uint64_t g_1499aa6c0;
extern uint8_t g_149df77c0;

void sub_1406ae4d0(void);
void sub_1406ae4f0(void);
void sub_1406ae6a0(struct s_1406ae6d0_0 *a1);
int32_t sub_1406ae6d0(struct s_1406ae6d0_0 *a1);
void sub_1406ae6f0(struct s_1406ae6f0_0 *a1);
void sub_1406ae750(struct s_1406ae750_0 *a1);
void sub_1406ae870(void);
int8_t sub_1406ae890(void);
int8_t sub_1406ae8a0(void);
int32_t sub_1406ae8c0(void *a1, void *a2);
uint64_t sub_1406ae930(void);
void sub_1406ae970(struct s_1406ae970_0 *a1);
void sub_1406ae980(struct s_1406ae980_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
