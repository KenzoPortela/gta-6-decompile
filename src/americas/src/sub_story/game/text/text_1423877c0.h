#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142387f30_0 s_14003aff0_32

#define FD_SLOTS_class_1461cde90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cde90_vtbl { FD_SLOTS_class_1461cde90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cde90_vtbl) == 96, "");
#define FD_SLOTS_class_1461caac0 FD_SLOTS_class_1461cde90
struct class_1461caac0_vtbl { FD_SLOTS_class_1461caac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caac0_vtbl) == 96, "");
#define FD_SLOTS_class_1461cdef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cdef0_vtbl { FD_SLOTS_class_1461cdef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdef0_vtbl) == 96, "");
#define FD_SLOTS_class_1461cab20 FD_SLOTS_class_1461cdef0
struct class_1461cab20_vtbl { FD_SLOTS_class_1461cab20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cab20_vtbl) == 96, "");
#define FD_SLOTS_class_1461cab80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cab80_vtbl { FD_SLOTS_class_1461cab80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cab80_vtbl) == 96, "");
#define FD_SLOTS_class_1461cc4c0 FD_SLOTS_class_1461cde90
struct class_1461cc4c0_vtbl { FD_SLOTS_class_1461cc4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc4c0_vtbl) == 96, "");
#define FD_SLOTS_class_1461cc520 FD_SLOTS_class_1461cab80
struct class_1461cc520_vtbl { FD_SLOTS_class_1461cc520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc520_vtbl) == 96, "");
#define FD_FIELDS_class_1461cde90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_1461cde90 { union { struct class_1461cde90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cde90 
#ifdef __cplusplus
struct class_1461cde90 * deleting_dtor(uint32_t a2); uint64_t vf6(); void sub_142388500(); void vf10(void *a2); void vf11(void *a2); void vf8(); void vf9(struct s_142f61710_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cde90) == 72, "");
#define FD_FIELDS_class_1461caac0 FD_FIELDS_class_1461cde90 \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64;
struct class_1461caac0 { union { struct class_1461caac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461caac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caac0) == 88, "");
#define FD_FIELDS_class_1461cdef0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32;
struct class_1461cdef0 { union { struct class_1461cdef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cdef0 
#ifdef __cplusplus
struct class_1461cdef0 * deleting_dtor(uint32_t a2); uint64_t vf6(); uint64_t vf8(); void vf10(void *a2); void vf11(void *a2); void vf9(struct s_142f61710_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdef0) == 56, "");
#define FD_FIELDS_class_1461cab20 FD_FIELDS_class_1461cdef0 \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_1461cab20 { union { struct class_1461cab20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cab20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cab20) == 72, "");
#define FD_FIELDS_class_1461cab80 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1461cab80 { union { struct class_1461cab80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cab80 
#ifdef __cplusplus
struct class_1461cab80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cab80) == 56, "");
#define FD_FIELDS_class_1461cc4c0 FD_FIELDS_class_1461cde90 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1461cc4c0 { union { struct class_1461cc4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc4c0 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc4c0) == 96, "");
#define FD_FIELDS_class_1461cc520 FD_FIELDS_class_1461cab80 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7];
struct class_1461cc520 { union { struct class_1461cc520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc520 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc520) == 64, "");
struct s_142387cc0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142387cc0_0) == 73, "");
struct s_1423885d0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423885d0_0) == 89, "");
#define s_142388500_0 class_1461cde90

struct class_1461caac0;
struct class_1461cab20;
struct class_1461cab80;
struct class_1461cc4c0;
struct class_1461cc520;
struct class_1461cc580;
struct class_1461cde90;
struct class_1461cdef0;
struct class_14659e650;
struct s_142387cc0_0;
struct s_14003aff0_32;
struct s_1423885d0_0;
struct s_142f61710_0;

extern const uint8_t g_1461caac0[];
extern const uint8_t g_1461cab20[];
extern const uint8_t g_1461cab80[];
extern const uint8_t g_1461cc4c0[];
extern const uint8_t g_1461cc520[];
extern const uint8_t g_1461cde90[];
extern const uint8_t g_1461cdef0[];
extern const uint8_t g_14674d2f0[];
extern uint64_t g_14687a838;
extern uint32_t g_14687a848;
extern uint32_t g_14687aa98;
extern uint64_t g_14687aba0;
extern uint32_t g_14687abb0;
extern uint64_t g_14687afc0;
extern uint32_t g_14687afd0;
extern uint64_t g_14687b198;
extern uint64_t g_14687b288;
extern uint64_t g_14687b378;
extern uint64_t g_14687b580;
extern uint32_t g_14687b590;
extern uint32_t g_14687b5b0;
extern uint8_t g_146886b60[];
extern uint8_t g_146886b64[];
extern uint8_t g_146886b78[];
extern uint8_t g_146886b7c[];
extern uint8_t g_146886ba8[];
extern uint8_t g_146886bac[];
extern uint8_t g_146886bb0[];
extern uint8_t g_146886bb4[];

void sub_1423877c0(uint64_t a1, struct class_1461cab20 *a2);
int8_t class_1461cdef0__vf0(uint64_t a1, void *a2);
void *class_1461cdef0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cdef0__vf7(void);
uint64_t sub_142387a70(uint32_t a1);
uint64_t sub_142387a90(uint64_t a1, uint32_t a2);
void sub_142387ab0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4, uint32_t a5);
void sub_142387be0(void *a1, uint32_t a2);
void sub_142387c50(void *a1);
struct class_1461cab20 *sub_142387c60(struct class_1461cab20 *a1, uint32_t a2);
uint64_t sub_142387cc0(struct s_142387cc0_0 *a1);
struct class_14659e650 *class_1461cab20__vf7(void);
uint64_t sub_142387d20(uint64_t a1, uint32_t a2);
int8_t class_1461cc580__vf0(uint64_t a1, void *a2);
void *class_1461cc580__vf1(uint64_t a1, void *a2);
void sub_142387dc0(void *a1);
struct class_14659e650 *class_1461cc520__vf7(void);
struct class_1461cc520 *sub_142387de0(void);
void sub_142387e20(uint64_t a1, struct class_1461cc520 *a2);
uint64_t sub_142387e50(uint64_t a1, struct class_1461cab80 *a2);
int8_t sub_142387e80(uint64_t a1, void *a2);
void *sub_142387eb0(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cab80__vf7(void);
uint64_t sub_142387f30(struct s_142387f30_0 *a1);
uint64_t sub_142387f50(uint64_t a1, uint32_t a2);
void sub_142387f70(void *a1);
uint64_t sub_142387f80(uint64_t a1, uint32_t a2);
int8_t class_1461cc520__vf0(uint64_t a1, void *a2);
void *class_1461cc520__vf1(uint64_t a1, void *a2);
void sub_142388020(void *a1);
uint64_t sub_142388030(uint64_t a1, uint32_t a2);
uint64_t sub_142388050(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461cc4c0__vf7(void);
struct class_1461cc4c0 *sub_142388080(void);
void sub_1423880d0(uint64_t a1, struct class_1461cc4c0 *a2);
void sub_142388100(uint64_t a1, struct class_1461caac0 *a2);
int8_t class_1461cde90__vf0(uint64_t a1, void *a2);
void *class_1461cde90__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cde90__vf7(void);
uint64_t sub_142388520(uint64_t a1, uint32_t a2);
uint64_t class_1461c4cf0__vf13(uint64_t a1, uint32_t a2);
void sub_142388560(void *a1);
struct class_1461caac0 *sub_142388570(struct class_1461caac0 *a1, uint32_t a2);
uint64_t sub_1423885d0(struct s_1423885d0_0 *a1);
struct class_14659e650 *class_1461caac0__vf7(void);
int8_t class_1461cc4c0__vf0(uint64_t a1, void *a2);
void *class_1461cc4c0__vf1(uint64_t a1, void *a2);
void sub_1423886b0(void *a1);

#ifdef __cplusplus
}
#endif
