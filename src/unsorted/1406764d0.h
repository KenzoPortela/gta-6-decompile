#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406764e0_32 s_14001b020_1

#define FD_SLOTS_class_146564e30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146564e30_vtbl { FD_SLOTS_class_146564e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564e30_vtbl) == 48, "");
#define FD_FIELDS_class_146564e30
struct class_146564e30 { union { struct class_146564e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564e30 
#ifdef __cplusplus
int16_t vf2(); int32_t sub_1406764e0(); int32_t vf4(); struct class_146564e30 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564e30) == 8, "");
struct s_1406764e0_33 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[776];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406764e0_33) == 1096, "");
struct s_1406764e0_34 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406764e0_34) == 312, "");

struct class_146564e30;


#ifdef __cplusplus
}
#endif
