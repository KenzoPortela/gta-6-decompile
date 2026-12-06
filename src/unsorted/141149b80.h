#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141149b80_1 s_14001cf20_0
#define s_141149b80_33 s_1400019e0_34
#define s_141149ca0_0 s_1407c2e40_1

#define FD_SLOTS_class_1463fe960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe960_vtbl { FD_SLOTS_class_1463fe960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe960_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe960 \
    uint64_t f0x8_64;
struct class_1463fe960 { union { struct class_1463fe960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe960 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe960 * ctor(struct class_1463fe960 *a2, uint8_t a3); struct class_1463fe960 * ctor_2(); struct class_1463fe960 * vf6(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe960) == 16, "");
#define s_141149b80_32 class_146628a10

struct class_1463fe960;
struct s_14001cf20_0;
struct s_1407c2e40_1;

extern uint64_t g_14875e2c8;

struct s_141149ca0_0 *sub_141149ca0(struct s_141149ca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
