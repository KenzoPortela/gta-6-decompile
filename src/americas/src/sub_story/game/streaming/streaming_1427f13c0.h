#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f17c0_1 s_1400016d0_33
#define s_1427f14c0_0 s_140064f50_34
#define s_1427f14d0_33 s_140096f50_49
#define s_1427f15b0_2 s_1427f14d0_33
#define s_1427f17c0_32 s_1400c02e0_32
#define s_1427f19b0_32 s_140049ac0_43

#define FD_SLOTS_class_14631cd50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12; \
    fn_t vf13;
struct class_14631cd50_vtbl { FD_SLOTS_class_14631cd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631cd50_vtbl) == 112, "");
#define FD_FIELDS_class_14631cd50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_14631cd50 { union { struct class_14631cd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631cd50 
#ifdef __cplusplus
uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631cd50) == 20, "");
struct s_1427f14d0_32 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint16_t f0x358_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f14d0_32) == 858, "");
struct s_1427f15b0_3 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f15b0_3) == 16, "");
struct s_1427f1ad0_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[404];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f1ad0_32) == 504, "");
#define s_1427f17c0_0 class_1462eb9d0
#define s_1427f18b0_0 class_1462eb9d0
#define s_1427f1910_0 class_1462eb9d0
#define s_1427f19b0_0 class_1462eb9d0
#define s_1427f1a30_0 class_1462eb9d0

struct class_1462eb9d0;
struct class_1463155f0;
struct class_14631cd50;
struct s_140064f50_34;
struct s_140096f50_49;
struct s_1427f15b0_3;
struct s_1400016d0_33;

extern const uint8_t g_1463155f0[];
extern const uint8_t g_14631cd50[];
extern uint64_t g_147bc7ee8;

int32_t sub_1427f14c0(struct s_1427f14c0_0 *a1);
void sub_1427f15b0(void *a1, void *a2, struct s_1427f15b0_2 *a3, struct s_1427f15b0_3 *a4);
void sub_1427f17c0(struct class_1462eb9d0 *a1, struct s_1427f17c0_1 *a2);
void sub_1427f18b0(struct class_1462eb9d0 *a1, uint8_t a2);
void sub_1427f1910(struct class_1462eb9d0 *a1, float a2);
float sub_1427f19b0(struct class_1462eb9d0 *a1, void *a2, float a3);
void sub_1427f1a30(struct class_1462eb9d0 *a1, float a2);
void *sub_1427f1ad0(void *a1);

#ifdef __cplusplus
}
#endif
