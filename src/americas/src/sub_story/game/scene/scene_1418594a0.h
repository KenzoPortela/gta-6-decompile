#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418594a0_32 s_14003d350_38

#define FD_SLOTS_class_146476360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146476360_vtbl { FD_SLOTS_class_146476360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476360_vtbl) == 72, "");
#define FD_FIELDS_class_146476360 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8];
struct class_146476360 { union { struct class_146476360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476360 
#ifdef __cplusplus
struct class_146476360 * ctor(); uint64_t vf1(struct s_1418594a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476360) == 64, "");
struct s_1418594a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418594a0_1) == 24, "");
#define s_1418594a0_33 class_146628a10

struct class_146476360;
struct class_1464767b0;
struct s_1418594a0_1;

extern const uint8_t g_1464767b0[];


#ifdef __cplusplus
}
#endif
