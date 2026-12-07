#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#define s_143cf1210_1 s_14046d820_33
#define s_143cf12f0_0 s_140003340_34
#define s_143cf1350_32 s_1400fb5b0_0
#define s_143cf1350_34 s_1404bf940_1
#define s_143cf1500_32 s_14046d820_33
#define s_143cf15a0_32 s_14046d820_33

#define FD_SLOTS_class_146546140 FD_SLOTS_class_1465608e0
struct class_146546140_vtbl { FD_SLOTS_class_146546140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546140_vtbl) == 32, "");
#define FD_SLOTS_class_1465467e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465467e0_vtbl { FD_SLOTS_class_1465467e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465467e0_vtbl) == 112, "");
#define FD_SLOTS_class_146546770 FD_SLOTS_class_1465467e0
struct class_146546770_vtbl { FD_SLOTS_class_146546770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546770_vtbl) == 112, "");
#define FD_FIELDS_class_146546140 FD_FIELDS_class_1465608e0
struct class_146546140 { union { struct class_146546140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546140) == 32, "");
#define FD_FIELDS_class_1465467e0 \
    uint64_t f0x8_64;
struct class_1465467e0 { union { struct class_1465467e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465467e0 
#ifdef __cplusplus
struct class_1465467e0 * ctor(uint64_t a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465467e0) == 16, "");
#define FD_FIELDS_class_146546770 FD_FIELDS_class_1465467e0
struct class_146546770 { union { struct class_146546770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546770 
#ifdef __cplusplus
int8_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546770) == 16, "");
struct s_143cf1210_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf1210_32) == 32, "");
struct s_143cf1350_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf1350_0) == 16, "");
struct s_143cf1350_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf1350_33) == 32, "");
struct s_143cf1350_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf1350_35) == 32, "");
struct s_143cf1500_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf1500_33) == 32, "");
struct s_143cf15a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf15a0_33) == 32, "");

struct class_1465459e0;
struct class_146546140;
struct class_146546770;
struct class_1465467e0;
struct class_14659e650;
struct s_14046d820_33;
struct s_140003340_34;
struct s_143cf1350_0;

extern const uint8_t g_146546770[];
extern const uint8_t g_1465467e0[];
extern uint8_t g_146c30998[];
extern uint64_t g_146c30d38;
extern uint64_t g_146c30e38;
extern uint64_t g_146c30f00;
extern uint64_t g_146c30ff0;
extern uint32_t g_1492e1714;
extern uint16_t g_1492e171a;

uint64_t sub_143cf0f00(void);
void sub_143cf0f10(void);
void sub_143cf0f20(void);
void sub_143cf0f30(void);
void sub_143cf0f40(void);
void sub_143cf0f50(void);
void sub_143cf0f80(void);
struct class_146546770 *sub_143cf0f90(uint64_t a1, uint64_t a2);
void sub_143cf0fd0(void);
void sub_143cf1020(void);
int8_t sub_143cf1030(void);
int8_t sub_143cf1060(void *a1);
void sub_143cf11f0(uint64_t a1, struct class_1465459e0 *a2);
struct class_14659e650 *sub_143cf1200(void);
void sub_143cf1210(uint64_t a1, struct s_143cf1210_1 *a2);
struct class_14659e650 *sub_143cf1290(void);
struct class_14659e650 *sub_143cf12a0(void);
struct s_143cf12f0_0 *sub_143cf12b0(void);
void sub_143cf12e0(uint64_t a1, struct s_143cf12f0_0 *a2);
struct s_143cf12f0_0 *sub_143cf12f0(struct s_143cf12f0_0 *a1);
struct class_14659e650 *sub_143cf1320(void);
uint64_t sub_143cf1350(struct s_143cf1350_0 *a1, void *a2);
uint64_t sub_143cf1630(uint32_t a1);
struct class_146546140 *sub_143cf1640(void);
void sub_143cf1680(uint64_t a1, struct class_146546140 *a2);

#ifdef __cplusplus
}
#endif
