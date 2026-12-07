#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467206e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1467206e0_vtbl { FD_SLOTS_class_1467206e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467206e0_vtbl) == 40, "");
#define FD_FIELDS_class_1467206e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1467206e0 { union { struct class_1467206e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467206e0 
#ifdef __cplusplus
struct class_1467206e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467206e0) == 16, "");
struct s_1448c46c0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448c46c0_1) == 32, "");

struct class_1467206e0;
struct s_1448c46c0_1;

struct class_1467206e0 *sub_1448c4680(void);
void sub_1448c46b0(uint64_t a1, struct class_1467206e0 *a2);
void sub_1448c46c0(uint64_t a1, struct s_1448c46c0_1 *a2);

#ifdef __cplusplus
}
#endif
