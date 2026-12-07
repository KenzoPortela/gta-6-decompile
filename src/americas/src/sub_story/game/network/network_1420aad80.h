#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420aad80_1 s_140080e00_33
#define s_1420aad80_2 s_140026960_0
#define s_1420aad80_32 s_140001550_32
#define s_1420aad80_33 s_140003a10_33
#define s_1420aad80_34 s_140a5dde0_33

#define FD_SLOTS_class_146504c60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504c60_vtbl { FD_SLOTS_class_146504c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504c60_vtbl) == 32, "");
#define FD_FIELDS_class_146504c60 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_146504c60 { union { struct class_146504c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504c60 
#ifdef __cplusplus
struct class_146504c60 * vf0(uint32_t a2); uint64_t vf3(struct s_140080e00_33 *a2, struct s_140026960_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504c60) == 40, "");

struct class_146504c60;
struct s_140080e00_33;
struct s_140026960_0;


#ifdef __cplusplus
}
#endif
