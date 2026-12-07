#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_1445966a0_32 s_1407d4d30_32

#define FD_SLOTS_class_1466350b0 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1466350b0_vtbl { FD_SLOTS_class_1466350b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466350b0_vtbl) == 80, "");
#define FD_FIELDS_class_1466350b0 FD_FIELDS_class_14674a860 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8;
struct class_1466350b0 { union { struct class_1466350b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466350b0 
#ifdef __cplusplus
struct class_1466350b0 * ctor(); struct class_1466350b0 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466350b0) == 89, "");
struct s_1445966a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445966a0_0) == 1056, "");
struct s_1445966a0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[144];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445966a0_33) == 209, "");

struct s_1445966a0_0;

void sub_1445966a0(struct s_1445966a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
