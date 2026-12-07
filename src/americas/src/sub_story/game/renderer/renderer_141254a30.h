#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_141254a30_35 s_14031ff90_0
#define s_141254a30_39 s_1404a96f0_32
#define s_141254a30_33 s_140001440_32
#define s_141254a30_34 s_140210970_33
#define s_141254a30_38 s_140073030_34
#define s_141254df0_0 s_140a5dde0_33
#define s_141254df0_1 s_1401b6170_1
#define s_1412759d0_3 s_1402018a0_1
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

#define FD_SLOTS_class_1466a5ca0 FD_SLOTS_class_14647da00
struct class_1466a5ca0_vtbl { FD_SLOTS_class_1466a5ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5ca0_vtbl) == 104, "");
#define FD_FIELDS_class_1466a5ca0 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[56]; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32;
struct class_1466a5ca0 { union { struct class_1466a5ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5ca0 
#ifdef __cplusplus
struct class_1466a5ca0 * ctor(struct class_146543140 *a2, void *a3); struct class_1466a5ca0 * vf3(uint32_t a2); uint64_t vf12(); void ctor_2(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5ca0) == 124, "");
struct s_141254a30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254a30_32) == 40, "");
struct s_141254a30_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254a30_36) == 48, "");
struct s_141254a30_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141254a30_37) == 192, "");

struct class_1466a5ca0;
struct s_140a5dde0_33;
struct s_1401b6170_1;
struct s_1412759d0_0;
struct s_1402018a0_1;
struct s_140051d40_34;

extern uint32_t g_149feefb8;

int8_t sub_141254df0(struct s_141254df0_0 *a1, struct s_141254df0_1 *a2);
void sub_141254e20(struct s_144ecff10_0 *a1, struct s_1412759d0_0 *a2, struct s_1412759d0_3 *a3);

#ifdef __cplusplus
}
#endif
