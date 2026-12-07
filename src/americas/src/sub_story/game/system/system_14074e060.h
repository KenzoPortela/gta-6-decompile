#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#define s_14074e120_0 s_14074e080_1

#define FD_SLOTS_class_14668c020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_14668c020_vtbl { FD_SLOTS_class_14668c020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c020_vtbl) == 24, "");
#define FD_SLOTS_class_1466755f0 FD_SLOTS_class_14668c020
struct class_1466755f0_vtbl { FD_SLOTS_class_1466755f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466755f0_vtbl) == 24, "");
#define FD_SLOTS_class_146676980 FD_SLOTS_class_146676800
struct class_146676980_vtbl { FD_SLOTS_class_146676980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676980_vtbl) == 184, "");
#define FD_FIELDS_class_14668c020 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32;
struct class_14668c020 { union { struct class_14668c020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c020 
#ifdef __cplusplus
struct class_14668c020 * ctor(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c020) == 36, "");
#define FD_FIELDS_class_1466755f0 FD_FIELDS_class_14668c020 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;
struct class_1466755f0 { union { struct class_1466755f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466755f0 
#ifdef __cplusplus
struct class_1466755f0 * ctor(void *a2, uint64_t a3, uint64_t a4); struct class_1466755f0 * deleting_dtor(uint32_t a2); struct class_146676980 * vf2(struct s_1401bc750_32 *a2, struct class_146676680 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466755f0) == 64, "");
#define FD_FIELDS_class_146676980 FD_FIELDS_class_146676800
struct class_146676980 { union { struct class_146676980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676980 
#ifdef __cplusplus
int8_t vf2(); struct class_146676980 * ctor(void *a2); struct class_146676980 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676980) == 248, "");
struct s_14074e080_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[1716];
            uint64_t f0x6e8_64;
            uint8_t _pad_0x6f0[24];
            uint32_t f0x708_32;
            uint8_t _pad_0x70c[4];
            uint64_t f0x710_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e080_0) == 1816, "");
struct s_14074e080_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e080_1) == 152, "");
struct s_14074e080_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074e080_32) == 80, "");
#define s_14074e060_0 class_1463d0f80
#define s_14074e120_16 class_146676680
#define s_14074e160_0 class_14668c020

struct class_14633aac0;
struct class_1466755f0;
struct class_146676980;
struct class_14668c020;
struct s_14074e080_0;
struct s_14074e080_1;
struct s_14074e080_1;

extern const uint8_t g_1466755f0[];
extern const uint8_t g_14668c020[];

void sub_14074e060(struct class_14633aac0 *a1);
void sub_14074e080(struct s_14074e080_0 *a1, struct s_14074e080_1 *a2, void *a3);
void sub_14074e120(struct s_14074e120_0 *a1, struct class_1466755f0 *a2);
struct class_146676980 *sub_14074e160(struct class_1466755f0 *a1);

#ifdef __cplusplus
}
#endif
