#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#define s_1427ed400_32 s_14001a900_38
#define s_1427ed400_33 s_140014c20_0
#define s_1427ed560_32 s_14001a900_38
#define s_1427ed560_33 s_140014c20_0
#define s_1427ed5f0_32 s_140004ce0_1
#define s_1427ed5f0_33 s_14005bce0_43
#define s_1427ed5f0_34 s_14000c2f0_34
#define s_1427ed750_32 s_142391f30_32
#define s_1427ee2a0_32 s_14005bce0_43
#define s_1427ee480_32 s_140003c30_33
#define s_1427ee650_0 s_14006be10_32
#define s_1427ee650_32 s_140244da0_34
#define s_1427ee8a0_32 s_1401b17f0_34
#define s_1427ee8a0_33 s_140001140_32

#define FD_SLOTS_class_1462ec4b0 FD_SLOTS_class_14655d9a0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1462ec4b0_vtbl { FD_SLOTS_class_1462ec4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec4b0_vtbl) == 152, "");
#define FD_SLOTS_class_14631a6e0 FD_SLOTS_class_1462fe9d0 \
    fn_t vf3; \
    fn_t vf4;
struct class_14631a6e0_vtbl { FD_SLOTS_class_14631a6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a6e0_vtbl) == 40, "");
#define FD_FIELDS_class_1462ec4b0 FD_FIELDS_class_14655d9a0
struct class_1462ec4b0 { union { struct class_1462ec4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ec4b0 
#ifdef __cplusplus
struct class_1462ec4b0 * ctor(); struct class_1462ec4b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec4b0) == 288, "");
#define FD_FIELDS_class_14631a6e0 FD_FIELDS_class_1462fe9d0 \
    uint8_t _pad_0x28[1000];
struct class_14631a6e0 { union { struct class_14631a6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a6e0 
#ifdef __cplusplus
int32_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a6e0) == 1040, "");
struct s_1427ed280_32 {
    uint8_t _pad_0x0[1064];
    uint8_t f0x428_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ed280_32) == 1065, "");
struct s_1427ed5f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ed5f0_1) == 32, "");
struct s_1427ee380_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1];
    uint16_t f0x81_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ee380_0) == 131, "");
struct s_1427ee7b0_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[14];
    uint8_t f0x82_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ee7b0_32) == 131, "");
#define s_1427ed750_0 class_1462ec3c0
#define s_1427edf20_32 class_14654bc50

struct class_1462ec3c0;
struct class_1462ec4b0;
struct class_14631a6e0;
struct s_1427ed5f0_1;
struct s_14006be10_32;

extern const uint8_t g_1462ec4b0[];
extern const uint8_t g_14631a6e0[];
extern uint32_t g_146916e10;
extern uint32_t g_1478ace54;
extern v256_t g_1478ace78;
extern uint64_t g_1478ace98;
extern uint8_t g_1478acea0;
extern uint8_t g_1478aefac[];

void *class_1462ec3c0__vf2(uint64_t a1, void *a2);
uint64_t sub_1427ed730(void);
uint64_t sub_1427ed750(struct class_1462ec3c0 *a1);
void sub_1427edef0(void);
void sub_1427edf20(void);
uint64_t class_1462ec4b0__vf7(void);
uint64_t class_1462ec4b0__vf9(void);
uint64_t class_1462ec4b0__vf10(void);
uint64_t class_1462ec4b0__vf11(void);
void sub_1427ee2a0(void *a1, void *a2);
void sub_1427ee370(struct class_1462ec4b0 *a1);
void sub_1427ee380(struct class_1462ec3c0 *a1);
void sub_1427ee480(void);
void *sub_1427ee650(struct s_1427ee650_0 *a1, uint8_t a2);
void sub_1427ee7b0(void *a1, void *a2, uint8_t a3);
uint64_t sub_1427ee850(uint64_t a1, uint32_t a2);
uint64_t sub_1427ee8a0(void *a1, uint32_t a2);
void sub_1427ee8f0(void *a1);

#ifdef __cplusplus
}
#endif
