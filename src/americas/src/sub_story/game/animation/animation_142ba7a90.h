#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_142ba7b80_32 s_140034e90_1
#define s_142ba7d30_32 s_140034e90_1
#define s_142ba80d0_32 s_140034e90_1
#define s_142ba80d0_33 s_140034e90_1
#define s_142ba7b80_35 s_140075a70_38
#define s_142ba7b80_34 s_14002eb40_36
#define s_142ba7b80_37 s_14000b810_32
#define s_142ba7e20_34 s_140003340_34
#define s_142ba7e20_35 s_140003340_34
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bbb0 FD_SLOTS_class_14633b830
struct class_14633bbb0_vtbl { FD_SLOTS_class_14633bbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bbb0_vtbl) == 32, "");
#define FD_FIELDS_class_14633bbb0 FD_FIELDS_class_14633b830 \
    uint8_t _pad_0x13[5]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[36]; \
    uint32_t f0x50_32; \
    uint8_t f0x54_8; \
    uint8_t f0x55_8;
struct class_14633bbb0 { union { struct class_14633bbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bbb0 
#ifdef __cplusplus
struct class_14633bbb0 * ctor(void *a2, struct class_14633c0b0 *a3); struct class_14633bbb0 * vf0(uint32_t a2); uint64_t vf3(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bbb0) == 86, "");
struct s_142ba7b80_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7b80_33) == 144, "");
struct s_142ba7b80_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7b80_36) == 176, "");
struct s_142ba7e20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7e20_32) == 32, "");
struct s_142ba7e20_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7e20_33) == 32, "");
struct s_142ba7f90_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[2];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7f90_32) == 74, "");
#define s_142ba7b80_0 class_14633bbb0
#define s_142ba7d30_0 class_14633bbb0
#define s_142ba7e20_0 class_14633bbb0
#define s_142ba80d0_0 class_14633bbb0
#define s_142ba7b10_2 class_14633c0b0

struct class_14633bbb0;
struct class_14633bbd0;
struct class_14633c0b0;
struct class_14659e650;
struct class_14667a2e0;
struct s_1406947a0_33;

extern const uint8_t g_14633bbb0[];
extern uint64_t g_1469c44e0;

struct class_14659e650 *class_14633c0b0__vf5(void);
uint64_t sub_142ba7ab0(struct s_144ffe2e0_0 *a1, struct class_14633c0b0 *a2);
uint64_t sub_142ba7b80(struct class_14633bbb0 *a1);
void sub_142ba7d30(struct class_14633bbb0 *a1);
void sub_142ba7e20(struct class_14633bbb0 *a1);
struct class_14667a2e0 *sub_142ba7ee0(struct class_14667a2e0 *a1, uint32_t a2);
int8_t sub_142ba7f80(uint64_t a1, uint32_t a2);
uint64_t class_14633bbd0__vf16(void);
int32_t class_14633bbb0__vf1(void);
uint64_t class_14633bbb0__vf2(void);
void sub_142ba80d0(struct class_14633bbb0 *a1);

#ifdef __cplusplus
}
#endif
