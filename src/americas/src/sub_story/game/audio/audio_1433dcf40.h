#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fe7d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe7d0_vtbl { FD_SLOTS_class_1463fe7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe7d0_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe7d0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8];
struct class_1463fe7d0 { union { struct class_1463fe7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe7d0 
#ifdef __cplusplus
struct class_1463fe7d0 * ctor(); struct class_1463fe7d0 * ctor_2(struct class_1463fe7d0 *a2); struct class_1463fe7d0 * vf6(); uint128_t vf4(struct s_1433dcfe0_1 *a2); uint128_t vf5(struct s_14001cf20_0 *a2); void sub_1433e9ec0(struct s_14005bce0_47 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe7d0) == 48, "");

struct class_1463fe7d0;

struct class_1463fe7d0 *sub_1433dcf40(void);

#ifdef __cplusplus
}
#endif
