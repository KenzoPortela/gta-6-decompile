#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7e870_0 s_1400056a0_0
#define s_140c7f870_0 s_140c7e870_0
#define s_140c7e870_1 s_1400155c0_1
#define s_140c7e9f0_32 s_14004a9e0_33
#define s_140c7ea40_32 s_14004a9e0_33
#define s_140c7ea90_32 s_14004a9e0_33
#define s_140c7eae0_32 s_14004a9e0_33
#define s_140c7eb30_33 s_140001440_34
#define s_140c7eb30_34 s_14041de50_32
#define s_140c7eb30_37 s_14041de50_32
#define s_140c7eb30_38 s_140c7eb30_35
#define s_140c7eb30_39 s_140c7eb30_36
#define s_140c7eb30_40 s_14041de50_32
#define s_140c7eb30_41 s_1401329f0_0
#define s_140c7eb30_44 s_140c7eb30_0
#define s_140c7f2b0_0 s_140003fc0_0
#define s_140c7fa20_0 s_140c7f2b0_0
#define s_140c7f440_33 s_1400535c0_34
#define s_140c7fa20_1 s_1400155c0_1

#define FD_SLOTS_class_14671e130 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671e130_vtbl { FD_SLOTS_class_14671e130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e130_vtbl) == 40, "");
#define FD_FIELDS_class_14671e130 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_14671e130 { union { struct class_14671e130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e130 
#ifdef __cplusplus
struct class_14671e130 * ctor(); struct class_14671e130 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e130) == 96, "");
struct s_140c7eb30_0 {
    uint8_t _pad_0x0[2460];
    uint32_t f0x99c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_0) == 2464, "");
struct s_140c7eb30_32 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_32) == 2472, "");
struct s_140c7eb30_35 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_35) == 520, "");
struct s_140c7eb30_36 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[72];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_36) == 520, "");
struct s_140c7eb30_42 {
    uint8_t _pad_0x0[2456];
    uint32_t f0x998_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_42) == 2460, "");
struct s_140c7eb30_43 {
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7eb30_43) == 2472, "");
struct s_140c7f440_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7f440_32) == 184, "");
#define s_140c7f440_0 class_1463cd830
#define s_140c7f7c0_1 class_1463cd830

struct class_1463cd830;
struct class_146536f90;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_140c7eb30_0;
struct s_140003fc0_0;
#define s_140c7f440_0 class_1463cd830
struct class_1463cd830;
struct s_1400056a0_0;
struct s_140003fc0_0;
struct s_1400155c0_1;

extern const uint8_t g_1463cdad0[];
extern const uint8_t g_146536f90[];
extern uint64_t g_14abbcc70;
extern uint64_t g_14abbcc78;
extern uint64_t g_14abbcd48;
extern uint64_t g_14abbcd50;

void sub_140c7e870(struct s_140c7e870_0 *a1, struct s_140c7e870_1 *a2, void *a3);
uint64_t class_14671f240__vf4(void);
uint64_t class_14671f730__vf4(void);
uint64_t class_14671f240__vf3(void);
uint64_t class_14671f730__vf3(void);
void sub_140c7eb30(struct s_140c7eb30_0 *a1, uint8_t a2);
void sub_140c7f2b0(struct s_140c7f2b0_0 *a1, uint32_t a2);
void sub_140c7f440(struct s_140c7f440_0 *a1, void *a2, uint32_t a3, uint8_t a4);
void sub_140c7f870(struct s_140c7f870_0 *a1, uint32_t a2);
void sub_140c7fa20(struct s_140c7fa20_0 *a1, struct s_140c7fa20_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
