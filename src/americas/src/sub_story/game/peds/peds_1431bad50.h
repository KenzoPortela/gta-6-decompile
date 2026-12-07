#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d6330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6330_vtbl { FD_SLOTS_class_1463d6330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6330_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6330 \
    uint64_t f0x8_64;
struct class_1463d6330 { union { struct class_1463d6330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6330 
#ifdef __cplusplus
struct class_1463d6330 * ctor(); struct class_1463d6510 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6330) == 16, "");

struct class_1463d6330;

extern const uint8_t g_1463d6330[];

struct class_1463d6330 *sub_1431bad50(void);
void sub_1431bad80(uint64_t a1, struct class_1463d6330 *a2);

#ifdef __cplusplus
}
#endif
