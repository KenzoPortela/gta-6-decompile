#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406604a0_2 s_140660330_0
#define s_1406604a0_33 s_14001a900_33
#define s_1406606c0_1 s_14003eee0_32
#define s_1406607c0_0 s_14054e3b0_0

#define FD_SLOTS_class_146535150 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146535150_vtbl { FD_SLOTS_class_146535150 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535150_vtbl) == 16, "");
#define FD_FIELDS_class_146535150 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[80]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12]; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;
struct class_146535150 { union { struct class_146535150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535150 
#ifdef __cplusplus
struct class_146535150 * ctor(uint64_t a2, void *a3); struct class_146535150 * ctor_2(uint64_t a2, void *a3); struct class_146535150 * deleting_dtor(uint32_t a2); uint128_t vf1(); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535150) == 144, "");
struct s_140660330_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660330_0) == 84, "");
struct s_1406604a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406604a0_0) == 24, "");
struct s_1406604a0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406604a0_32) == 16, "");
struct s_1406604a0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406604a0_34) == 16, "");
#define s_1406602a0_0 class_1463720d0

struct class_1463720d0;
struct class_146535150;
struct s_140660330_0;
struct s_1406604a0_0;
struct s_140660330_0;
struct s_14003eee0_32;
struct s_14054e3b0_0;

extern const uint8_t g_146535150[];
extern uint32_t g_147c32248;

uint64_t sub_1406602f0(struct s_140660330_0 *a1);
uint64_t sub_140660310(float a1);
void sub_140660330(struct s_140660330_0 *a1);
void *sub_140660400(void *a1, void *a2, float a3);
float sub_140660420(void *a1);
float sub_140660440(void *a1);
void *sub_140660460(void *a1, void *a2, void *a3);
void sub_1406604a0(struct s_1406604a0_0 *a1, uint64_t a2, struct s_1406604a0_2 *a3, uint128_t a4);
void *sub_1406606c0(uint32_t a1, struct s_1406606c0_1 *a2, uint64_t a3);
void sub_1406607c0(struct s_1406607c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
