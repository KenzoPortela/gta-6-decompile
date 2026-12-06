#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee7a60_1 s_14007cb10_16
#define s_140ee7a60_33 s_1400019e0_34

#define FD_SLOTS_class_1463ff310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ff310_vtbl { FD_SLOTS_class_1463ff310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff310_vtbl) == 72, "");
#define FD_FIELDS_class_1463ff310 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463ff310 { union { struct class_1463ff310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ff310 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463ff310 * ctor(struct class_1463ff310 *a2); struct class_1463ff310 * ctor_2(); struct class_1463ff310 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ff310) == 24, "");
#define s_140ee7a60_32 class_146628a10

struct class_1463ff310;
struct s_14007cb10_16;

extern uint64_t g_14875e3a8;


#ifdef __cplusplus
}
#endif
