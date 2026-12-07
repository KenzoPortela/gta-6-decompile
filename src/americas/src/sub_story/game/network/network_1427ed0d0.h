#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ed100_32 s_14001a900_38

#define FD_SLOTS_class_1462f3cf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3cf0_vtbl { FD_SLOTS_class_1462f3cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3cf0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3cf0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_146625660 *f0x20_p; };
struct class_1462f3cf0 { union { struct class_1462f3cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3cf0 
#ifdef __cplusplus
struct class_1462f3cf0 * ctor(void *a2); struct class_1462f3cf0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3cf0) == 40, "");
#define s_1427ed100_0 class_1462f3cf0
#define s_1427ed100_33 class_146625660

struct class_1462ec3c0;
struct class_1462ece30;
struct class_1462f3cf0;
#define s_1427ed100_0 class_1462f3cf0
struct class_1462f3cf0;

uint64_t sub_1427ed0d0(uint64_t a1, struct class_1462ece30 *a2);
uint64_t sub_1427ed0e0(struct class_1462ece30 *a1);
void sub_1427ed100(struct s_1427ed100_0 *a1);

#ifdef __cplusplus
}
#endif
