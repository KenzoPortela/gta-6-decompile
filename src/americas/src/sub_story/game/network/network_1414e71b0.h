#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#define s_1414e7580_0 s_140787a70_0
#define s_1414e7960_0 s_140c75480_0
#define s_1414e7580_1 s_141290f10_34
#define s_1414e71d0_32 s_140003fc0_36
#define s_1414e7390_32 s_140001550_32
#define s_1414e7390_33 s_140003a10_33
#define s_1414e7390_34 s_140003a10_33
#define s_1414e74b0_1 s_140045f20_0
#define s_1414e74b0_2 s_140045f20_0
#define s_1414e74b0_32 s_140001550_32
#define s_1414e74b0_33 s_140003a10_33
#define s_1414e7580_2 s_140196350_32
#define s_1414e7580_3 s_14050c850_32
#define s_1414e7580_32 s_140001550_32
#define s_1414e7580_33 s_140196350_32
#define s_1414e7580_34 s_140003a10_33
#define s_1414e7580_35 s_140003a10_33
#define s_1414e7580_36 s_140003a10_33
#define s_1414e7b90_32 s_140001550_32
#define s_1414e7b90_33 s_140003a10_33
#define s_1414e7b90_34 s_140003fc0_33

#define FD_SLOTS_class_1461ab350 FD_SLOTS_class_1461981b8
struct class_1461ab350_vtbl { FD_SLOTS_class_1461ab350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab350_vtbl) == 8, "");
#define FD_SLOTS_class_1461b0230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461b0230_vtbl { FD_SLOTS_class_1461b0230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0230_vtbl) == 24, "");
#define FD_SLOTS_class_1461b0d70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461b0d70_vtbl { FD_SLOTS_class_1461b0d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d70_vtbl) == 72, "");
#define FD_FIELDS_class_1461ab350 FD_FIELDS_class_1461981b8 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[1184]; \
    uint32_t f0x4c8_32; \
    uint8_t _pad_0x4cc[4];
struct class_1461ab350 { union { struct class_1461ab350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab350 
#ifdef __cplusplus
struct class_1461ab350 * ctor(void *a2); struct class_1461ab350 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab350) == 1232, "");
#define FD_FIELDS_class_1461b0230 \
    uint64_t f0x8_64;
struct class_1461b0230 { union { struct class_1461b0230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0230 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0230) == 16, "");
#define FD_FIELDS_class_1461b0d70 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[200]; \
    uint32_t f0xf0_32; \
    uint8_t f0xf4_8; \
    uint8_t _pad_0xf5[3]; \
    uint64_t f0xf8_64;  \
    uint64_t f0x100_64;
struct class_1461b0d70 { union { struct class_1461b0d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0d70 
#ifdef __cplusplus
int8_t vf5(); int8_t vf7(); struct class_1461b0d70 * vf0(uint32_t a2); void sub_1414e71d0(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d70) == 264, "");
struct s_1414e7900_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7900_1) == 32, "");
struct s_1414e7960_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7960_32) == 24, "");
struct s_1414e7960_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7960_33) == 16, "");
struct s_1414e7960_34 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7960_34) == 488, "");
struct s_1414e7960_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7960_35) == 16, "");
struct s_1414e7960_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e7960_36) == 32, "");
#define s_1414e71d0_0 class_1461b0d70
#define s_1414e7390_0 class_1461b0d70

struct class_1461af360;
struct class_1461af590;
struct class_1461b0d70;
struct class_14659e650;
struct s_1405f0ff0_0;
#define s_1414e7390_0 class_1461b0d70
struct class_1461b0d70;
struct s_140045f20_0;
struct s_140045f20_0;
struct s_140787a70_0;
struct s_141290f10_34;
struct s_140196350_32;
struct s_14050c850_32;
struct s_1414e7900_1;
struct s_140c75480_0;

extern const uint8_t g_1461af360[];
extern const uint8_t g_1461af540[];
extern const uint8_t g_1461af590[];
extern const uint8_t g_1461b0230[];
extern const uint8_t g_1461b1fe4[];
extern uint64_t g_14685bdc0;

struct class_14659e650 *class_1461b0d00__vf8(void);
uint64_t sub_1414e7310(struct s_1405f0ff0_0 *a1, void *a2);
int32_t sub_1414e7390(struct s_1414e7390_0 *a1, uint64_t a2);
int32_t sub_1414e74b0(struct s_1414e7580_0 *a1, struct s_1414e74b0_1 *a2, struct s_1414e74b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7);
int32_t sub_1414e7580(struct s_1414e7580_0 *a1, struct s_1414e7580_1 *a2, struct s_1414e7580_2 *a3, struct s_1414e7580_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10);
int32_t sub_1414e78e0(void);
int32_t sub_1414e78f0(void);
int32_t sub_1414e7940(uint32_t a1);
void *sub_1414e7960(struct s_1414e7960_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
