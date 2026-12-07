#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e350.h"
#define s_142a4e560_0 s_140094bc0_1
#define s_142a4e970_0 s_140014c20_0
#define s_142a4ec10_0 s_140384c90_32

#define FD_SLOTS_class_146315800 FD_SLOTS_class_14630df00 \
    fn_t vf4; \
    fn_t vf5;
struct class_146315800_vtbl { FD_SLOTS_class_146315800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315800_vtbl) == 48, "");
#define FD_SLOTS_class_146315830 \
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
    fn_t vf11;
struct class_146315830_vtbl { FD_SLOTS_class_146315830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315830_vtbl) == 96, "");
#define FD_SLOTS_class_146315890 FD_SLOTS_class_14630df00 \
    fn_t vf4; \
    fn_t vf5;
struct class_146315890_vtbl { FD_SLOTS_class_146315890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315890_vtbl) == 48, "");
#define FD_FIELDS_class_146315800 FD_FIELDS_class_14630df00 \
    uint8_t _pad_0x198[8]; \
    uint64_t f0x1a0_64;  \
    uint32_t f0x1a8_32; \
    uint8_t _pad_0x1ac[4]; \
    uint64_t f0x1b0_64; \
    uint32_t f0x1b8_32; \
    uint8_t _pad_0x1bc[4];
struct class_146315800 { union { struct class_146315800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315800) == 448, "");
#define FD_FIELDS_class_146315830 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32;
struct class_146315830 { union { struct class_146315830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315830 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); uint64_t vf1(); void * vf0(uint32_t a2); void vf11(void *a2); void vf2(); void vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315830) == 28, "");
#define FD_FIELDS_class_146315890 FD_FIELDS_class_14630df00 \
    uint8_t _pad_0x198[8]; \
    uint64_t f0x1a0_64;  \
    uint8_t _pad_0x1a8[8]; \
    uint64_t f0x1b0_64; \
    uint32_t f0x1b8_32;
struct class_146315890 { union { struct class_146315890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315890) == 444, "");
struct s_142a4e540_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4e540_0) == 108, "");
struct s_142a4e5a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4e5a0_0) == 84, "");
struct s_142a4e9d0_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[8];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4e9d0_0) == 400, "");
struct s_142a4ea20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[368];
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[8];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint32_t f0x188_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint64_t f0x180_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ea20_0) == 396, "");
struct s_142a4eba0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[384];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4eba0_0) == 428, "");
struct s_142a4ec90_0 {
    uint8_t _pad_0x0[2632];
    uint32_t f0xa48_32;
    uint32_t f0xa4c_32;
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ec90_0) == 2648, "");
struct s_142a4ed90_0 {
    uint8_t _pad_0x0[2636];
    uint32_t f0xa4c_32;
    uint64_t f0xa50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a4ed90_0) == 2648, "");

struct class_14630df00;
struct class_146315800;
struct class_146315830;
struct class_146315890;
struct class_14659e650;
struct s_142a4e540_0;
struct s_140094bc0_1;
struct s_142a4e5a0_0;
struct s_140014c20_0;
struct s_142a4e9d0_0;
struct s_142a4ea20_0;
struct s_142a4eba0_0;
struct s_140384c90_32;
struct s_142a4ec90_0;
struct s_142a4ed90_0;

extern const uint8_t g_146315800[];
extern const uint8_t g_146315830[];
extern const uint8_t g_146315890[];
extern uint64_t g_146969f30;
extern uint64_t g_14696a1c8;
extern uint64_t g_14696a208;
extern uint8_t g_146978174[];
extern uint8_t g_146978180[];

struct class_14659e650 *class_146318da0__vf2(void);
int32_t sub_142a4e510(uint32_t a1, void *a2, uint32_t a3);
void sub_142a4e540(struct s_142a4e540_0 *a1);
void sub_142a4e560(struct s_142a4e560_0 *a1);
void sub_142a4e5a0(struct s_142a4e5a0_0 *a1);
struct class_14659e650 *class_14630df00__vf2(void);
uint64_t sub_142a4e6e0(uint64_t a1, uint32_t a2);
uint64_t sub_142a4e700(uint64_t a1, uint32_t a2);
struct class_146315800 *sub_142a4e720(void);
void sub_142a4e790(uint64_t a1, struct class_146315800 *a2);
int8_t sub_142a4e970(struct s_142a4e970_0 *a1, uint32_t a2);
void sub_142a4e9d0(struct s_142a4e9d0_0 *a1, void *a2);
void sub_142a4ea20(struct s_142a4ea20_0 *a1, float a2, uint128_t a3);
struct class_146315890 *sub_142a4eb00(struct class_146315890 *a1, uint32_t a2);
int32_t sub_142a4eba0(struct s_142a4eba0_0 *a1, void *a2);
struct class_14659e650 *class_146315890__vf2(void);
uint64_t sub_142a4ec10(struct s_142a4ec10_0 *a1);
uint64_t sub_142a4ec50(uint32_t a1, void *a2);
int32_t sub_142a4ec90(struct s_142a4ec90_0 *a1, void *a2);
void sub_142a4ed90(struct s_142a4ed90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
